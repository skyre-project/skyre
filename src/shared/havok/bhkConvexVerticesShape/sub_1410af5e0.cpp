// name: bhkConvexVerticesShape::ClearArrays  // src: GUESS (confidence: medium) (frees two hkArray-style buffers via allocator vtable, sets capacity to 0x80000000, zeroes counts)
// Resets two owned arrays (ptr at +0x18/+0x8, cap at +0x24/+0x14) via the allocator vtable at DAT_1420bce08 slot +0x20.
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410af5e0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410af5e0_owner {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    int unk10;                          // 10
    int unk14;                          // 14
    void* unk18;                        // 18
    int unk20;                          // 20
    int unk24;                          // 24
};
static_assert(sizeof(Struct_1410af5e0_owner) == 0x28, "Struct_1410af5e0_owner layout");
}

extern "C" char DAT_1420bce08[];

extern "C" void sub_1410af5e0(Struct_1410af5e0_owner* owner /* src: GUESS (low) */) {
    try {
        owner->unk20 = 0;
        int capacity = owner->unk24;  // src: GUESS (medium) capacity of array at +0x18
        if (capacity >= 0) {
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(owner->unk18, (unsigned int)((capacity & 0x3fffffff) << 4));
        }
        owner->unk18 = 0;
        owner->unk24 = 0x80000000u;
        owner->unk10 = 0;
        int capacity2 = owner->unk14;  // src: GUESS (medium) capacity of array at +0x8
        if (capacity2 >= 0) {
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(owner->unk08, (unsigned int)((capacity2 & 0x3fffffff) << 4));
        }
        owner->unk08 = 0;
        owner->unk14 = 0x80000000u;
    } catch (...) {
        throw;
    }
}
