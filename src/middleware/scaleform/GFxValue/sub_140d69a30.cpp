// name: GASArrayObject::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: GUESS (confidence: medium) (the object's visit, then each element's; ExecuteForEachChild_GC calls it for operation 0)
// sub_140d69a30: call sub_140d0fee0, then invoke sub_140d0b5b0 on each non-null entry of the table at +0x70 (count +0x78).
#include "types/GVClass_141a2c670.h"
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long owner, long long prcc);  // 140d0fee0
extern "C" char GASValue_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long self, long long prcc);  // 140d0b5b0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d69a30(GVClass_141a2c670* self, long long prcc /* src: GUESS (medium) */) {
    unsigned long long i;
    unsigned long long n;
    long long childElement;
    char r;
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)self, prcc);
    n = (unsigned long long)self->elementCount;
    r = 0;
    for (i = 0; i < n; ++i) {
        childElement = ((long long*)self->elements)[i];
        if (childElement)
            r = GASValue_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(childElement, prcc);
    }
    return r;
}
