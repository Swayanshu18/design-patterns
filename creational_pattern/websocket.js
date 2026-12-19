
const WebSocket = require('ws');

const wss = new WebSocket.Server({ port: 8080 });

const rooms = new Map();

//pata hain bhai yeh rooms map kyon hain -
//  room1 → User A, User B
//room2 → User C, User D
//Map mein:
//  Key = roomId
//  Value = Set of sockets

wss.on('connection', (socket, req) => {

    // 1. URL se roomId nikalo
    const url=new URL(req.url,'http://localhost:8080');
    const roomId=url.searchParams.get('roomId');
    



    // 2. Room exist nahi karta toh create karo

    if (!rooms.has(roomId)) {
        rooms.set(roomId, new Set());
    }





    // 3. Room ka Set nikalo
    const roomSockets=rooms.get(roomId);
     // 4. Socket ko room mein add karo
    roomSockets.add(socket);
    
    // 5. Message listener lagao
    socket.on('message',(data)=>{
        for(const client of roomSockets){
            if(client!=socket){
                client.send(data);
            }
        }
             // 6. Room ke clients par loop lagao

        // 7. Sender ko chhodkar baaki clients ko message bhejo

    })
    socket.on('close', () => {
        rooms.get(roomId).delete(socket);
        if(rooms.get(roomId).size === 0){
            rooms.delete(roomId);
        }

});
  




    

});
