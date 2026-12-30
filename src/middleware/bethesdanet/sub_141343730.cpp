// name: bnet::WinHttpTransport::Cancel  // src: GUESS (confidence: medium) (unless it is finished, sets the state 2 and closes the request handle)
#include <intrin.h>

namespace {
// Struct_141343730_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141343730_a1 {
    unsigned char _pad_0[0x208];
    int state;  // 208  src: GUESS (medium)
};
static_assert(sizeof(Struct_141343730_a1) == 0x20C, "Struct_141343730_a1 layout");
}
// sub_141343730: if vfunc+0x30 returns false, exchange dword at +0x208 with 2, call sub_1413437f0, return true; else false.
extern "C" void bnet_WinHttpTransport_CloseRequestHandle(void* a1);  // 1413437f0

extern "C" char sub_141343730(Struct_141343730_a1* self /* src: GUESS (medium) */) {
    if ((*(unsigned char (**)(void*))(*(char**)self + 0x30))(self))
        return 0;
    _InterlockedExchange((volatile long*)&self->state, 2);
    bnet_WinHttpTransport_CloseRequestHandle(self);
    return 1;
}
