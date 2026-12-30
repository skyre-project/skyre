// name: bnet::WinHttpFileTransport::Cancel  // src: GUESS (confidence: medium) (unless it is finished, sets the state 2 and closes the request handle)
#include <intrin.h>

namespace {
// Struct_141375190_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141375190_a1 {
    unsigned char _pad_0[0x210];
    int state;  // 210  src: GUESS (medium)
};
static_assert(sizeof(Struct_141375190_a1) == 0x214, "Struct_141375190_a1 layout");
}
// sub_141375190: if virtual(+0x30) is false, xchg state(+0x210)=2, call sub_141375120, return true; else false.
extern "C" void bnet_WinHttpFileTransport_CloseRequestHandle(void* self);  // 141375120

extern "C" char sub_141375190(Struct_141375190_a1* self /* src: GUESS (medium) */) {
    if ((*(unsigned char (**)(void*))(*(char**)self + 0x30))(self))
        return 0;
    _InterlockedExchange((volatile long*)&self->state, 2);
    bnet_WinHttpFileTransport_CloseRequestHandle(self);
    return 1;
}
