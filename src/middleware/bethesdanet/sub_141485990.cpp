// name: bnet::SecureSocket::IsTerminated  // src: GUESS (confidence: medium) (Returns 1 if the object at **a1 is null, flagged at +0x1250, or fk11_IsNullOrFlagged1D0(+0x1a0) is true; else 0)
// locals: src: GUESS (confidence: medium) (named from their use)
// Returns 1 if the object at **a1 is null, flagged at +0x1250, or sub_14147b3c0(+0x1a0) is true; else 0.

namespace {
// Struct_141485990_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141485990_v1 {
    unsigned char _pad_0[0x1A0];
    unsigned char socket[0x8];  // 1A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141485990_v1) == 0x1A8, "Struct_141485990_v1 layout");
}
extern "C" char bnet_SocketHolder_IsClosed(void* p);  // 14147b3c0

extern "C" char sub_141485990(void* self /* src: GUESS (high) */) {
    char* p = *(char**)self;
    Struct_141485990_v1* channel = (Struct_141485990_v1*)*(char**)p;
    if (!channel)
        return 1;
    if (((char*)channel)[0x1250])
        return 1;
    char r = bnet_SocketHolder_IsClosed(&channel->socket);
    if (r)
        return 1;
    return r;
}
