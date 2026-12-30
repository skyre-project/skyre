// name: bnet::SecureSocket::IsClosing  // src: GUESS (confidence: medium) (true without a handler, with its flag at +0x1269 or with a closed socket)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_1414859d0_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414859d0_v1 {
    unsigned char _pad_0[0x1A0];
    unsigned char socket[0x10C9];       // 1A0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char isClosed;              // 1269  src: GUESS (low)
};
static_assert(sizeof(Struct_1414859d0_v1) == 0x126A, "Struct_1414859d0_v1 layout");
}
extern "C" char sub_14147b3e0(void* p);

extern "C" char sub_1414859d0(char*** self /* src: GUESS (high) */) {
    Struct_1414859d0_v1* channel = (Struct_1414859d0_v1*)**self;
    if (!channel)
        return 1;
    if (channel->isClosed)
        return 1;
    char result = sub_14147b3e0(&channel->socket);
    if (result)
        return 1;
    return result;
}
