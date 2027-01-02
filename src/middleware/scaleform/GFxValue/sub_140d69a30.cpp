// name: GASArrayObject::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: GUESS (confidence: medium) (the object's visit, then each element's; ExecuteForEachChild_GC calls it for operation 0)
// sub_140d69a30: call sub_140d0fee0, then invoke sub_140d0b5b0 on each non-null entry of the table at +0x70 (count +0x78).
#include "types/GASArrayObject.h"

struct GRefCountCollector;

extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(GASArrayObject* object, GRefCountCollector* collector);  // 140d0fee0: the same for GASObject
extern "C" void GASValue_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(void* value, GRefCountCollector* collector);  // 140d0b5b0: and for a GASValue

extern "C" void sub_140d69a30(GASArrayObject* self, GRefCountCollector* collector) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(self, collector);
    const size_t count = (size_t)self->elementCount;
    for (size_t i = 0; i < count; ++i) {
        if (void* element = ((void**)self->elements)[i])
            GASValue_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(element, collector);
    }
}
