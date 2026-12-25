// name: GASPrototype<GASMovieClipLoader,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 1)
// The garbage collector goes on to everything that the prototype refers to.
#include "gfx_gc.h"

extern "C" void sub_140d84cf0(void* self, gfx::Collector* collector) {
    constexpr size_t kBaseSize = 0x70;
    gfx::MarkPrototypeInCycle(self, kBaseSize, collector);
}
