// name: GASPrototype<GASBooleanObject, GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.647; declared void GASPrototype<GASBooleanObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>(GRefCountCollector<323> *)const)
// The garbage collector goes on to everything that the prototype refers to.
#include "gfx_gc.h"

extern "C" void sub_140db5930(void* self, gfx::Collector* collector) {
    constexpr size_t kBaseSize = 0x70;
    gfx::MarkPrototypeInCycle(self, kBaseSize, collector);
}
