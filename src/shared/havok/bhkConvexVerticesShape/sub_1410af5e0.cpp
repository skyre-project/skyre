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
    void* firstItems;                        // 08  src: GUESS (medium)
    int firstCount;                          // 10  src: GUESS (medium)
    int firstCapacity;                          // 14  src: GUESS (medium)
    void* secondItems;                        // 18  src: GUESS (medium)
    int secondCount;                          // 20  src: GUESS (medium)
    int secondCapacity;                          // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410af5e0_owner) == 0x28, "Struct_1410af5e0_owner layout");
}

extern "C" char DAT_1420bce08[];

namespace {
// BufferReturn_1410af5e0: gives one buffer back to the container heap when its scope ends
struct BufferReturn_1410af5e0 {
    void* block;
    int count;

    BufferReturn_1410af5e0(void* a_block, int a_count) : block(a_block), count(a_count) {}
    ~BufferReturn_1410af5e0() {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(block, count * 16);
    }
};

// ItemArray_1410af5e0: one owned array of the owner, seen by reference; its destructor gives the buffer back
struct ItemArray_1410af5e0 {
    void*& items;
    int& count;
    int& capacityAndFlags;

    static constexpr int kDontFree = static_cast<int>(0x80000000u);
    static constexpr int kCapacityMask = 0x3fffffff;

    ~ItemArray_1410af5e0() {
        count = 0;
        if (capacityAndFlags >= 0) {
            BufferReturn_1410af5e0 give(items, GetCapacity());
        }
        items = nullptr;
        capacityAndFlags = kDontFree;
    }

    int GetCapacity() const { return capacityAndFlags & kCapacityMask; }
};
}

// body: MUDCRAB (bshavok/Item16Array_10af5e0.cpp)
extern "C" void sub_1410af5e0(Struct_1410af5e0_owner* owner /* src: GUESS (low) */) {
    // declared first, so the second array (+0x18) is given back first
    ItemArray_1410af5e0 first{owner->firstItems, owner->firstCount, owner->firstCapacity};
    ItemArray_1410af5e0 second{owner->secondItems, owner->secondCount, owner->secondCapacity};
}
