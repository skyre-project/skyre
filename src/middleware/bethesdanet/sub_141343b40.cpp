// name: bnet::WinHttpTransport::Send  // src: GUESS (confidence: medium) (Guarded state latch: if idle and a2->count nonzero, arm it, call vslot 6, on success set state=2 and call bnet::WinHttpTransport::CloseRequestHandle)
// Guarded state latch: if idle and a2->count nonzero, arm it, call vslot 6, on success set state=2 and call sub_1413437f0.
#include <intrin.h>

namespace {
// Struct_141343b40_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141343b40_a2 {
    unsigned char _pad_0[0x8];
    unsigned int errorCode;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141343b40_a2) == 0xC, "Struct_141343b40_a2 layout");
}

namespace {
// Struct_141343b40_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141343b40_p {
    unsigned char _pad_0[0x208];
    unsigned char state[0x2F94];       // 208  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int errorCode;                        // 319C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141343b40_p) == 0x31A0, "Struct_141343b40_p layout");
}

extern "C" void bnet_WinHttpTransport_CloseRequestHandle(void* self);  // 1413437f0

extern "C" void sub_141343b40(void* self, Struct_141343b40_a2* result /* src: GUESS (medium) */) {
    Struct_141343b40_p* p = (Struct_141343b40_p*)self;
    if (p->errorCode == 0) {
        unsigned v = result->errorCode;
        if (v) {
            p->errorCode = v;
            if (!(*(unsigned char (**)(void*))(*(char**)self + 0x30))(self)) {
                _InterlockedExchange((long volatile*)&p->state, 2);
                bnet_WinHttpTransport_CloseRequestHandle(self);
            }
        }
    }
}
