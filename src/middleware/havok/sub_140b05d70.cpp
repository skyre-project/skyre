// name: hkbAttributeModifier::hkbAttributeModifier  // src: LE_MAP (??0hkbAttributeModifier@@IAE@ABV0@@Z, matched by the vtables it references: hkbAttributeModifier,hkbModifier)
// hkbAttributeModifier copy constructor.
#include "types/hkbAttributeModifier.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct ArrData {
    uint64_t* data;
    int size;
    int capAndFlags;
};

extern "C" char vtbl_1419de6c8[];
extern "C" char vtbl_1419ded30[];
extern "C" void*** DAT_1420bce08;
extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

}  // namespace
extern "C" hkbAttributeModifier* sub_140b05d70(hkbAttributeModifier* self, hkbAttributeModifier* mod /* name src: FO4_PDB */) {
    hkbNode_ctor((void**)self, (char*)mod);
    *(void**)self = vtbl_1419de6c8;
    self->enable = (uint8_t)mod->enable;
    *(void**)self = vtbl_1419ded30;

    ArrData* dstArr = (ArrData*)&self->assignments;
    dstArr->data = nullptr;
    dstArr->size = 0;
    dstArr->capAndFlags = 0x80000000;

    int srcSize = mod->assignments.size;
    int curSize = srcSize;
    if (srcSize > 0) {
        curSize = 0;
    }

    int cap = dstArr->capAndFlags & 0x3FFFFFFF;
    if (cap < srcSize) {
        int dbl = cap * 2;
        int req = srcSize;
        if (srcSize < dbl) req = dbl;
        hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, dstArr, req, 8);
    }

    uint64_t* dstPtr = dstArr->data;
    intptr_t cSize = curSize;
    if (curSize > 0) {
        intptr_t diff = (char*)mod->assignments.data - (char*)dstPtr;
        intptr_t cnt = cSize;
        do {
            *dstPtr = *(uint64_t*)((char*)dstPtr + diff);
            ++dstPtr;
            --cnt;
        } while (cnt);
    }

    int rem = srcSize - curSize;
    intptr_t remCnt = rem;
    uint64_t* dstPtr2 = dstArr->data + cSize;
    if (rem > 0) {
        intptr_t diff2 = (char*)((uint64_t*)mod->assignments.data + cSize) - (char*)dstPtr2;
        do {
            if (dstPtr2) {
                *dstPtr2 = *(uint64_t*)((char*)dstPtr2 + diff2);
            }
            ++dstPtr2;
            --remCnt;
        } while (remCnt);
    }

    dstArr->size = srcSize;
    return self;
}
