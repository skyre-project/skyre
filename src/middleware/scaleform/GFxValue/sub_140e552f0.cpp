// name: GASPrototype<GASStyleSheetObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 1)
// Shows the collector of cycles everything that this prototype has a reference to.
#include "gfx_gc.h"

extern "C" void sub_140e552f0(void* self, gfx::Collector* collector) {
    constexpr size_t kPrototypePart = 0x88;
    gfx::MarkPrototypeInCycle(self, kPrototypePart, collector);
}
