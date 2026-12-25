// name: GMemoryHeapPT::FreeSysDirect  // src: GUESS (confidence: high) (a virtual function of the heap that does GHeapRoot::FreeSysDirect with the global root)
// Gives back a block that came from the system directly.
#include "gfx_heap.h"
#include "global_names.h"  // global names

extern "C" void sub_14117d130(gheap::MemoryHeap* /*self*/, void* memory, size_t size) {
    gheap::FreeSysDirect(Scaleform_HeapPT_GlobalRoot, memory, size);
}
