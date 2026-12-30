// name: GASArrayObject::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: GUESS (confidence: medium) (the object's visit, then each element's; ExecuteForEachChild_GC calls it for operation 2)
// sub_140d69be0: call sub_140d10210 once, then sub_140d0b670 on each non-null entry of a1[0x70..0x78).
#include "types/GVClass_141a2c670.h"
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(long long owner, long long p2);  // 140d10210
extern "C" void GASValue_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(void* p, long long p2);  // 140d0b670

extern "C" void sub_140d69be0(GVClass_141a2c670* self /* src: GUESS (medium) */, long long collector /* src: GUESS (medium) */) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor((long long)self, collector);
    unsigned long long n = (unsigned long long)self->elementCount;
    for (unsigned long long i = 0; i < n; ++i) {
        void** arr = (void**)self->elements;
        void* e = arr[i];
        if (e)
            GASValue_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(e, collector);
    }
}
