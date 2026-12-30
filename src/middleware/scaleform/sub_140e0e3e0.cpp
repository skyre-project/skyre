// name: GArray_ReleaseAndFree_28_140e0e3e0  // src: GUESS (confidence: medium) (release-and-clear loop over a 0x28-stride entry array, then virtual release via DAT_143275ae0, zero *a1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e0e3e0: release-and-clear loop over a 0x28-stride entry array, then virtual release via DAT_143275ae0, zero *a1.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e0e3e0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e0e3e0_result {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e0e3e0_result) == 0x10, "Struct_140e0e3e0_result layout");
}

namespace {
// Struct_140e0e3e0_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e0e3e0_v5 {
    unsigned char _pad_0[0x10];
    long long nextIndex;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    int resourceKind;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    void* resource;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e0e3e0_v5) == 0x38, "Struct_140e0e3e0_v5 layout");
}
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e0e3e0(long long* tableSlot /* src: GUESS (medium) */) {
    Struct_140e0e3e0_result* result = (Struct_140e0e3e0_result*)(*tableSlot);
    if (*tableSlot) {
        unsigned long long offset = 0;
        unsigned long long remaining = result->sizeMask + 1;
        do {
            Struct_140e0e3e0_v5* hashEntry = (Struct_140e0e3e0_v5*)((char*)(*tableSlot) + offset);
            if (hashEntry->nextIndex != -2) {
                if (!hashEntry->resourceKind) {
                    void** unk30 = (void**)hashEntry->resource;
                    if (unk30)
                        GFxResource_Release_07fb0(unk30);
                }
                hashEntry->nextIndex = -2;
            }
            offset += 0x28;
            --remaining;
        } while (remaining);
        result = (Struct_140e0e3e0_result*)(((long long (*)(void*, long long))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, *tableSlot));
        *tableSlot = 0;
    }
    return (long long)result;
}
