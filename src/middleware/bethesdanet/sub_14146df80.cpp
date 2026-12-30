// name: std::_Destroy_range<bnet::SocketPeer>  // src: GUESS (confidence: high) (Iterates [a2, a3) in 0xC0-byte strides, calling bnet::SocketPeer::~SocketPeer on each non-null element)
// locals: src: GUESS (confidence: medium) (named from their use)
// Iterates [a2, a3) in 0xC0-byte strides, calling sub_1414619c0 on each non-null element.
extern "C" void bnet_SocketPeer_dtor(void*);  // 1414619c0

extern "C" void* sub_14146df80(void* unusedArg /* src: GUESS (low) */, char* begin /* src: GUESS (medium) */, char* end /* src: GUESS (medium) */) {
    void* result;
    if (begin != end) {
        char* cursor = begin;
        do {
            if (cursor)
                bnet_SocketPeer_dtor(cursor);
            cursor += 0xc0;
        } while (cursor != end);
    }
    return result;
}
