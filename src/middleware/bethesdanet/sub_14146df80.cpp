// name: std::_Destroy_range<bnet::SocketPeer>  // src: GUESS (confidence: high) (Iterates [a2, a3) in 0xC0-byte strides, calling bnet::SocketPeer::~SocketPeer on each non-null element)
// locals: src: GUESS (confidence: medium) (named from their use)
// Iterates [a2, a3) in 0xC0-byte strides, calling sub_1414619c0 on each non-null element.
extern "C" void bnet_SocketPeer_dtor(void*);  // 1414619c0

extern "C" void* sub_14146df80(void* unusedArg /* src: GUESS (low) */, char* a2, char* a3) {
    void* result;
    if (a2 != a3) {
        char* cursor = a2;
        do {
            if (cursor)
                bnet_SocketPeer_dtor(cursor);
            cursor += 0xc0;
        } while (cursor != a3);
    }
    return result;
}
