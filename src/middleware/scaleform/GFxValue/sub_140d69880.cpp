// name: GASArrayObject::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 1)
// The garbage collector goes on to everything that the array refers to.
#include "types/GVClass_141a2c670.h"

struct GRefCountCollector;

extern "C" void GASObject_ForEachChild_GC(GVClass_141a2c670* object, GRefCountCollector* collector);  // 140d0fbb0: the same for GASObject
extern "C" void GASValue_ForEachChild_GC_GRefCountBaseGC_323_MarkInCycleFunctor(void* value, GRefCountCollector* collector);  // 140d0b530: and for a GASValue

extern "C" void sub_140d69880(GVClass_141a2c670* self, GRefCountCollector* collector) {
    GASObject_ForEachChild_GC(self, collector);
    const size_t count = (size_t)self->elementCount;
    for (size_t i = 0; i < count; ++i) {
        if (void* element = ((void**)self->elements)[i])
            GASValue_ForEachChild_GC_GRefCountBaseGC_323_MarkInCycleFunctor(element, collector);
    }
}
