// name: PopulateScrapArray  // src: GUESS (confidence: low) (queries count via vfunc+0x20, grows BSScrapArray of 4-byte elements, fills each via vfunc+0x60)
// sub_1411eae60: query count via vfunc+0x20, grow scrap array if needed, then vfunc+0x60 per element.
#include "types/PathingStreamMasterFileRead.h"
#include "array_element.h"

namespace {
// Struct_1411eae60_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411eae60_data_el {
    unsigned char unk00[0x4];  // 00
};
}
struct ScrapArr {
    char pad0[8];
    char* data;
    unsigned cap;
    char pad1[4];
    unsigned size;
};
extern "C" bool BSScrapArrayAllocator_Allocate(void* a, int count, int elemSize);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(void* a, unsigned int minCap, unsigned int n1, unsigned int gap, unsigned int n2, unsigned int elemSize);  // 140ce10a0

extern "C" bool sub_1411eae60(PathingStreamMasterFileRead* self /* src: GUESS (medium) */, ScrapArr* scrap /* src: GUESS (medium) */) {
    volatile unsigned count;  // src: GUESS (medium) queried element count
    ((void (*)(void*, unsigned*))(*(PathingStreamMasterFileRead_vtbl**)(self))->DoRead_4)(self, (unsigned*)&count);
    unsigned savedCount = count;  // src: GUESS (medium) copy of queried count
    unsigned idx = 0;  // src: GUESS (high) loop index
    if (count && count != scrap->size && count > scrap->cap) {
        // grow the array only when the queried count exceeds capacity
        bool ok = scrap->cap ? BSScrapArrayAllocator_Reallocate(scrap, count, scrap->size, 0, 0, 4) : BSScrapArrayAllocator_Allocate(scrap, count, 4);
        if (!ok)
            goto check;
    }
    scrap->size = savedCount;
check:
    if (count) {
        do {
            ((void (*)(void*, void*))(*(PathingStreamMasterFileRead_vtbl**)(self))->DoReadNumericID_C)(self, (char*)ARRAY_ELEMENT(Struct_1411eae60_data_el, scrap->data, idx));
            idx = idx + 1;
        } while (idx < count);
    }
    return true;
}
