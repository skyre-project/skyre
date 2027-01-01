// name: GASPrototype<GASSharedObject, GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.739; declared void GASPrototype<GASSharedObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>(GRefCountCollector<323> *)const)
// The garbage collector goes on to everything that the prototype refers to: it is all still in use.
#include "gfx_gc.h"

extern "C" void sub_140dcc1c0(void* self, gfx::Collector* collector) {
    constexpr size_t kBaseSize = 0x78;
    gfx::ScanPrototypeInUse(self, kBaseSize, collector);
}
