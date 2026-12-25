// name: bnet::WinHttpTransport::Cancel  // src: GUESS (confidence: medium) (unless it is finished, sets the state 2 and closes the request handle)
#include <intrin.h>

namespace {
// Struct_141343730_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141343730_a1 {
    unsigned char _pad_0[0x208];
    int unk208;  // 208
};
static_assert(sizeof(Struct_141343730_a1) == 0x20C, "Struct_141343730_a1 layout");
}
// sub_141343730: if vfunc+0x30 returns false, exchange dword at +0x208 with 2, call sub_1413437f0, return true; else false.
extern "C" void bnet_WinHttpTransport_CloseRequestHandle(void* a1);  // 1413437f0

extern "C" char sub_141343730(Struct_141343730_a1* a1) {
    if ((*(unsigned char (**)(void*))(*(char**)a1 + 0x30))(a1))
        return 0;
    _InterlockedExchange((volatile long*)&a1->unk208, 2);
    bnet_WinHttpTransport_CloseRequestHandle(a1);
    return 1;
}
