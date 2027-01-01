// name: GASPrototype<GASObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: GUESS (confidence: medium) (the object's visit, then the constructor function and the interfaces; ExecuteForEachChild_GC calls it for operation 2)
// The garbage collector goes on to everything that the prototype refers to: it is all still in use.
#include "gfx_gc.h"

extern "C" void sub_140d10120(void* self, gfx::Collector* collector) {
    constexpr size_t kBaseSize = 0x68;
    gfx::ScanPrototypeInUse(self, kBaseSize, collector);
}
