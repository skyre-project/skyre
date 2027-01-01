// name: bnet::SharedState::Clear_Holder8  // src: GUESS (confidence: medium) (Enter/leave critical section at obj+0x10 (if set) around clearing obj+8)
// Enter/leave critical section at obj+0x10 (if set) around clearing obj+8.
#include <stdint.h>

namespace {
// Struct_14146b0e0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14146b0e0_v2 {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14146b0e0_v2) == 0x18, "Struct_14146b0e0_v2 layout");
}

namespace {
// Struct_14146b0e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14146b0e0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    char* sharedState;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14146b0e0_a1) == 0x18, "Struct_14146b0e0_a1 layout");
}
extern "C" void bnet_CriticalSection_Lock();  // 1412ed490
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0
typedef void (*CSFn)(void*);
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14146b0e0(Struct_14146b0e0_a1* self /* src: GUESS (medium) */) throw(...) {
    try {
        Struct_14146b0e0_v2* unk10 = (Struct_14146b0e0_v2*)self->sharedState;
        char* guardAddr;
        if (unk10) {
            guardAddr = (char*)&unk10->lock;
            ((CSFn)bnet_CriticalSection_Lock)(guardAddr);
        } else {
            guardAddr = (char*)0x10;
        }
        *(uintptr_t*)&self->unk08 = 0;
        if (unk10)
            ((CSFn)bnet_CriticalSection_Unlock)(guardAddr);
    } catch (...) {
        throw;
    }
}
