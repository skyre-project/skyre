// name: hkGeomHull::initializeWithVertex  // src: HAVOK_SDK (similar code, object vote 0.889, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkGeomHull::initializeWithVertex(int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141117c70: push a zero-extended u16 onto the array at a1+8 (grow via sub_140aa3780 when full), return data ptr or value
#include "types/hkGeomHull.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

namespace {
union Slot {
    unsigned long long q;
    struct {
        unsigned short w0;
        unsigned short w1;
        unsigned int d;
    } s;
};
struct Arr {
    long long* data;
    volatile int count;
    unsigned int cap;
};
}

extern "C" long long sub_141117c70(hkGeomHull* self, unsigned short vertexIndex) {
    Slot slot;
    slot.s.w0 = vertexIndex;
    slot.s.d = 0;
    slot.s.w1 = 0;
    Arr* arr = (Arr*)&self->unk08;
    arr->count = 0;
    if (arr->count == (int)(self->unk14 & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)arr, 8);
    long long result = (long long)arr->data;
    long long* newElement = arr->data + arr->count;
    if (newElement) {
        result = slot.q;
        *newElement = slot.q;
    }
    ++arr->count;
    return result;
}
