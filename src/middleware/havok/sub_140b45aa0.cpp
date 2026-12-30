// name: hkpConvexListShape::setShapesAndRadius  // src: HAVOK_SDK (between matched neighbours of the same object 0.681, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpConvexListShape::setShapesAndRadius(hkpConvexShape const * const *,int))
// Grows ArrData at self+0x68 if needed, copies src[] into data[], calls sub_140aa26b0 on each element.
#include "types/hkpConvexListShape.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b45aa0_src: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b45aa0_src {
    unsigned char _pad_0[0x20];
    int radius;  // 20  src: GUESS (low)
};
}

struct ArrData {
    char* data;
    int size;
    int cap;
};

extern "C" char DAT_1420bce08[];
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

extern "C" void sub_140b45aa0(hkpConvexListShape* self, char** src, int count) {
    ArrData* d = (ArrData*)&self->childShapes.data;
    int cap = self->childShapes.capacityAndFlags & 0x3FFFFFFF;
    int n = count;
    if (cap < count) {
        int c2 = 2 * cap;
        if (count < c2)
            count = c2;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, d, count, 8);
    }
    self->childShapes.size = n;
    *(int32_t*)&self->radius = ((Struct_140b45aa0_src*)src[0])->radius;
    if (n > 0) {
        long long neg = -(long long)src;
        int i = n;
        do {
            *(char**)((long long)src + neg + (long long)d->data) = *src;
            hkReferencedObject_AddReference(*src);
            src++;
            i--;
        } while (i != 0);
    }
}
