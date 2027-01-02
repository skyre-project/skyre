// name: bnet::SecureSocketHandle::Close  // src: GUESS (confidence: medium) (xchg-acquire byte flag at obj+0x1269; if it was clear, call bnet::SocketHolder::Close(obj+0x1a0); zero *slot; return result)
// sub_1414877c0: xchg-acquire byte flag at obj+0x1269; if it was clear, call sub_14147bfd0(obj+0x1a0); zero *slot; return result
#include <intrin.h>

namespace {
// Struct_1414877c0_rcx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414877c0_rcx {
    unsigned char _pad_0[0x1A0];
    unsigned char socket[0x10C9];       // 1A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char isClosed[0x7];         // 1269  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414877c0_rcx) == 0x1270, "Struct_1414877c0_rcx layout");
}

extern "C" char bnet_SocketHolder_Close(void* p);  // 14147bfd0

extern "C" char sub_1414877c0(char*** handle /* src: GUESS (medium) */) {
    char** rbx = *handle;
    Struct_1414877c0_rcx* rcx = (Struct_1414877c0_rcx*)**handle;
    char result = _InterlockedExchange8((char*)&rcx->isClosed, 1);
    if (!result)
        result = bnet_SocketHolder_Close(&rcx->socket);
    *rbx = 0;
    return result;
}
