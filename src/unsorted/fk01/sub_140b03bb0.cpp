// name: hkbModifierGenerator::getChildren  // src: LE_MAP (?getChildren@hkbModifierGenerator@@UAEXHAAUChildrenInfo@hkbNode@@@Z, matched by vtable slot 0x9 of hkbModifierGenerator)
// sub_140b03bb0: populates 1 or 2 16-byte entries in an hkArray-like buffer and sets byte flags.
#include "types/hkbModifierGenerator.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct ArrElem {
    uint64_t ptr;
    uint8_t pad[2];
    uint8_t flagA;
    uint8_t pad2[5];
};

struct ArrData {
    ArrElem* data;
    int32_t size;
    int32_t capAndFlags;
};

struct OutStruct {
    ArrData* arr;
    uint8_t pad[2];
    uint8_t flagA;
};
}

extern "C" void** DAT_1420bce08;
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

namespace {
__forceinline void SetArraySize(ArrData* arr, int newSize) {
    int cap = arr->capAndFlags & 0x3FFFFFFF;
    if (cap < newSize) {
        int req = cap * 2;
        int allocCount = newSize;
        if (req > allocCount)
            allocCount = req;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, arr, allocCount, 0x10);
    }
    arr->size = newSize;
}
}

extern "C" void sub_140b03bb0(hkbModifierGenerator* self, uint8_t flags, OutStruct* childrenInfo) {
    SetArraySize(childrenInfo->arr, 1);
    childrenInfo->arr->data[0].ptr = (uint64_t)self->generator;

    if ((flags & 2) == 0 && (uint64_t)self->modifier != 0) {
        SetArraySize(childrenInfo->arr, 2);
        childrenInfo->arr->data[1].ptr = (uint64_t)self->modifier;
        if (flags & 1) {
            childrenInfo->arr->data[1].flagA = 0;
        }
    }

    if (flags & 1) {
        childrenInfo->arr->data[0].flagA = 1;
        childrenInfo->flagA = 1;
    }
}
