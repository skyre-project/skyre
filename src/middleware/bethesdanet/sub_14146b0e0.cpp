// name: bnet::SharedState::Clear_Holder8  // src: GUESS (confidence: medium) (Enter/leave critical section at obj+0x10 (if set) around clearing obj+8)
// Enter/leave critical section at obj+0x10 (if set) around clearing obj+8.
#include <stdint.h>

namespace {
// Struct_14146b0e0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14146b0e0_v2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14146b0e0_v2) == 0x18, "Struct_14146b0e0_v2 layout");
}

namespace {
// Struct_14146b0e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14146b0e0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    char* unk10;                        // 10
};
static_assert(sizeof(Struct_14146b0e0_a1) == 0x18, "Struct_14146b0e0_a1 layout");
}
extern "C" void bnet_CriticalSection_Lock();  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0
typedef void (*CSFn)(void*);
extern "C" void sub_14146b0e0(Struct_14146b0e0_a1* self /* src: GUESS (medium) */) {
    try {
        Struct_14146b0e0_v2* unk10 = (Struct_14146b0e0_v2*)self->unk10;
        char* v3;
        if (unk10) {
            v3 = (char*)&unk10->unk10;
            ((CSFn)bnet_CriticalSection_Lock)(v3);
        } else {
            v3 = (char*)0x10;
        }
        *(uintptr_t*)&self->unk08 = 0;
        if (unk10)
            ((CSFn)bnet_CriticalSection_Unlock)(v3);
    } catch (...) {
        throw;
    }
}
