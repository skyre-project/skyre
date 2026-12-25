// name: GASSharedObjectCtorFunction::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: SCALEFORM_SDK (similar code, object vote 0.850; declared void GASSharedObjectCtorFunction::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>(GRefCountCollector<323> *)const)
// The class SharedObject is in use: what it refers to, including all shared objects, gets its references back from the garbage collector.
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

extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(void* object, gfx::Collector* collector);  // 140d10210: the same for the members of a GASObject

extern "C" void sub_140dcc2c0(SharedObjectClass* self, gfx::Collector* collector) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(self, collector);
    for (gfx::HashIterator<Entry> it(&self->sharedObjects); !it.IsEnd(); it.Next())
        gfx::MarkInUse(collector, it->object);
}
