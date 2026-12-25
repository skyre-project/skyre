// name: GASPrototype::ForEachChild_GC_140de00c0  // src: GUESS (confidence: high) (the same function as GASPrototype<GASIme>::ForEachChild_GC for a base class of 0x108 bytes)
// The garbage collector goes on to everything that the prototype refers to.
#include "gfx_gc.h"

extern "C" void sub_140de00c0(void* self, gfx::Collector* collector) {
    constexpr size_t kBaseSize = 0x108;
    gfx::MarkPrototypeInCycle(self, kBaseSize, collector);
}
