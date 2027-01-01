// name: Actor_ReleaseDispatchSlot  // src: GUESS (confidence: low) (branches on payload pointer or flag, calls two helpers on a slot, then clears a global)
// sub_1407dbdc0: conditional dispatch on a1+0x10 pointer/flag, then clear global DAT_143243338.
#include "global_names.h"  // global names

namespace {
// Struct_1407dbdc0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407dbdc0_self {
    unsigned char _pad_0[0x8];
    unsigned char smallArray[0xA8];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char size[0x8];           // B0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1407dbdc0_self) == 0xB8, "Struct_1407dbdc0_self layout");
}

namespace {
// Struct_1407dbdc0_payload: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407dbdc0_payload {
    int capacityFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long heapData;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x98];
    unsigned char size[0x8];  // A8  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1407dbdc0_payload) == 0xB0, "Struct_1407dbdc0_payload layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" void* DAT_143243338;

extern "C" void sub_1407dbdc0(Struct_1407dbdc0_self* self /* src: GUESS (medium) */) noexcept {
    try {
        Struct_1407dbdc0_payload* payload = (Struct_1407dbdc0_payload*)&self->smallArray;  // src: GUESS (low)
        char* slot;  // src: GUESS (low)
        long long target;  // src: GUESS (low)
        // Payload's first dword < 0 means the 8-byte value is inline, not a pointer.
        target = (payload->capacityFlags < 0) ? (long long)&payload->heapData : payload->heapData;
        if (target) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(payload);
            slot = (char*)&payload->size;
            *(int*)slot = 0;
        } else {
            slot = (char*)&self->size;
        }
        BSTArrayBase_dtor_e0ca0(slot);
        g_BGSAnimationSystemUtils_InitSDM_ptr = 0;
    } catch (...) {
        throw;
    }
}
