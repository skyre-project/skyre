// name: bnet::Connection::Start_Forward_141486e70  // src: GUESS (confidence: medium) (passes its arguments on to the connection's Start)
// locals: src: GUESS (confidence: medium) (named from their use)
// Forwards a 16-byte local copy of *a3 to sub_1414802f0 with *a1 as first arg; returns a2.
struct alignas(16) Blk16 {
    unsigned long long q[2];
};
extern "C" void* sub_1414802f0(void* a, void* b, void* c, void* d, void* e);
extern "C" void* sub_141486e70(void** a1, void* out /* src: GUESS (low) */, Blk16* a3, void* a4, void* a5) {
    void* connection = *a1;
    Blk16 blk = *a3;
    sub_1414802f0(connection, out, &blk, a4, a5);
    return out;
}
