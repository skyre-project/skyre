// name: GASPrototype::ForEachChild_GC<MarkInCycle>_140de1a80  // src: GUESS (confidence: medium) (the same code as the named functions of other prototypes)
// Shows the collector of cycles everything that this prototype has a reference to.
#include "gfx_gc.h"

extern "C" void sub_140de1a80(void* self, gfx::Collector* collector) {
    constexpr size_t kPrototypePart = 0x108;
    gfx::MarkPrototypeInCycle(self, kPrototypePart, collector);
}
