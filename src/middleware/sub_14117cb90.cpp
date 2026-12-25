// name: GMemoryHeapPT::CreateHeap  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.907; declared GMemoryHeap * GMemoryHeapPT::CreateHeap(char const *,GMemoryHeap::HeapDesc const &))
// Makes a child heap.
#include "gfx_heap.h"
#include "global_names.h"  // global names

extern "C" gheap::MemoryHeap* GHeapRoot_CreateHeap(gheap::Root* self, const char* name, gheap::MemoryHeap* parent, const gheap::HeapDesc* desc);  // 14117c980

extern "C" gheap::MemoryHeap* sub_14117cb90(gheap::MemoryHeap* self, const char* name, const gheap::HeapDesc* desc) {
    gheap::MemoryHeap* heap;
    {
        const gheap::Lock lock(&Scaleform_HeapPT_GlobalRoot->lock);
        heap = GHeapRoot_CreateHeap(Scaleform_HeapPT_GlobalRoot, name, self, desc);
        if (heap)
            ++self->refCount;
    }
    if (heap) {
        const gheap::Lock lock(&self->lock);
        self->AddChild(heap);
    }
    return heap;
}
