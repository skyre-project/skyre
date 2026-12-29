// name: Connection::Send  // src: GUESS (confidence: low) (touches the connection if it is open, then starts the operation and returns its result)
// Starts an operation of a connection.
struct Connection {
    char unk0000[0x1A0];                // 0000
    char state[0x10B0];                 // 01A0
    volatile bool isClosed;             // 1250
};

extern "C" void bnet_SocketHolder_IsClosed(void* state);  // 14147b3c0
extern "C" void bnet_SecureSocket_Connect(Connection* self, void* result, void* unk0, unsigned short unk1, void* unk2, void* unk3);  // 141484ec0

extern "C" void* sub_141484e40(Connection*** self, void* result, void* unk0, unsigned short unk1, void* unk2, void* unk3) {
    Connection** owner = *self;
    Connection* connection = *owner;
    if (connection && !connection->isClosed)
        bnet_SocketHolder_IsClosed(connection->state);
    bnet_SecureSocket_Connect(*owner, result, unk0, unk1, unk2, unk3);
    return result;
}
