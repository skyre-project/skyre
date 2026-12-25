// name: GASPrototype<GASIme, GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.647; declared void GASPrototype<GASIme,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>(GRefCountCollector<323> *)const)
// The garbage collector goes on to everything that the prototype refers to.
#include "gfx_gc.h"

extern "C" void sub_140dd13e0(void* self, gfx::Collector* collector) {
    constexpr size_t kBaseSize = 0x68;
    gfx::MarkPrototypeInCycle(self, kBaseSize, collector);
}
