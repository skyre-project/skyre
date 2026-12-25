// name: GASPrototype<GASExternalInterface,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 1)
// The garbage collector goes on to everything that the prototype refers to.
#include "gfx_gc.h"

extern "C" void sub_140dc22c0(void* self, gfx::Collector* collector) {
    constexpr size_t kBaseSize = 0x68;
    gfx::MarkPrototypeInCycle(self, kBaseSize, collector);
}
