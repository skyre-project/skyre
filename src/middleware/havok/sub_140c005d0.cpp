// name: hkaQuantizedAnimationBuilder::align  // src: LE_MAP (?align@hkaQuantizedAnimationBuilder@@QAEXH@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c005d0: align array count up to a2 (power of two), zero-filling new bytes, growing via sub_140aa3780 when full
#include <stdint.h>
#include "global_names.h"  // global names

struct ArrData;
struct ArrObj {
    char* data;
    int size;
    unsigned cap;
};

extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

extern "C" unsigned __int64 sub_140c005d0(ArrObj** arrRef /* src: GUESS (medium) */, int size /* name src: FO4_PDB */) {
    ArrObj* arrObj;
    int reloadedSize = (*arrRef)->size;
    unsigned __int64 result = (unsigned)~(unsigned)(size - 1);
    int alignedCount = result & (unsigned)(reloadedSize + size - 1);
    if (reloadedSize < alignedCount) {
        unsigned remaining = alignedCount - reloadedSize;
        do {
            arrObj = *arrRef;
            if (arrObj->size == (int)(arrObj->cap & 0x3FFFFFFF))
                hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)arrObj, 1);
            result = (unsigned __int64)(arrObj->data + arrObj->size);
            *(char*)result = 0;
            ++arrObj->size;
            --remaining;
        } while (remaining);
    }
    return result;
}
