// name: ReleaseArrayEntriesToDeferredList  // src: GUESS (confidence: low) (decrements refcounts over owner[0x21] array, relinks zero-count entries into ctx+0x58 list, sets bit)
// The garbage collector goes on to everything that the prototype refers to.
#include "gfx_gc.h"

extern "C" void sub_140dc7aa0(void* self, gfx::Collector* collector) {
    constexpr size_t kBaseSize = 0xd0;
    gfx::MarkPrototypeInCycle(self, kBaseSize, collector);
}
