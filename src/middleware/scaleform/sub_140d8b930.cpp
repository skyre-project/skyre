// name: GASPrototype<GASTextFieldObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 1)
// The garbage collector goes on to everything that the prototype refers to.
#include "gfx_gc.h"

extern "C" void sub_140d8b930(void* self, gfx::Collector* collector) {
    constexpr size_t kBaseSize = 0x78;
    gfx::MarkPrototypeInCycle(self, kBaseSize, collector);
}
