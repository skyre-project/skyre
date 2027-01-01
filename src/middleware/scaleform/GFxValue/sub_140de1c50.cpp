// name: GASPrototype<GASBlurFilterObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 1)
// The garbage collector goes on to everything that the prototype refers to: it is all still in use.
#include "gfx_gc.h"

extern "C" void sub_140de1c50(void* self, gfx::Collector* collector) {
    constexpr size_t kBaseSize = 0x108;
    gfx::ScanPrototypeInUse(self, kBaseSize, collector);
}
