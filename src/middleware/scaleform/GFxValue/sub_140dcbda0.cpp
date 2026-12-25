// name: GASSharedObjectCtorFunction::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>  // src: SCALEFORM_SDK (similar code, object vote 0.787; declared void GASSharedObjectCtorFunction::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>(GRefCountCollector<323> *)const)
// While the garbage collector looks for cycles: takes back the references of the class SharedObject, including those to all shared objects.
#include "gfx_gc.h"
#include "gfx_hash.h"

namespace {
struct Entry {  // of GASStringHash<GPtr<GASSharedObject>>
    long long next;                     // 00
    size_t place;                       // 08
    void* name;                         // 10
    gfx::CollectedObject* object;       // 18
};
static_assert(sizeof(Entry) == 0x20, "layout of an entry");
struct SharedObjectClass {  // GASSharedObjectCtorFunction
    char unk00[0x70];                   // 00
    void* sharedObjects;                // 70
};
}  // namespace

extern "C" void sub_140dcbda0(SharedObjectClass* self, gfx::Collector* collector) {
    GASObject_ForEachChild_GC(self, collector);
    for (gfx::HashIterator<Entry> it(&self->sharedObjects); !it.IsEnd(); it.Next())
        gfx::MarkInCycle(collector, it->object);
}
