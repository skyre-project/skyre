// name: GHeapRoot::CreateHeap  // src: GUESS (confidence: high) (makes a heap with its engine and its name in one block of the bookkeeper, from a HeapDesc)
// Makes a heap. The heap, its engine and its name are in one block. Returns null if there is no memory for it.
#include <string.h>
#include "gfx_heap_engine.h"

extern "C" char vtbl_141a9c510[];  // the vtable of GMemoryHeapPT
extern "C" void Scaleform_MemoryHeap_ctor(gheap::MemoryHeap* self);  // 140cf8e00: GMemoryHeap::GMemoryHeap
extern "C" gheap::AllocEngine* GHeapAllocEngine_ctor(gheap::AllocEngine* self, gheap::SysAllocPaged* sysAlloc, gheap::MemoryHeap* heap, unsigned flags,
                                                     size_t minAlignSize, size_t granularity, size_t reserve, size_t threshold, size_t limit);
extern "C" void* crt_memcpy(void* to, const void* from, size_t size);  // 1415a97ec: memcpy

namespace {
enum HeapFlags : unsigned {
    kThreadUnsafe = 0x01,
    kFastTinyBlocks = 0x02,
    kFixedGranularity = 0x04,
    kNoDebugInfo = 0x10,
};
enum EngineFlags : unsigned {
    kAllowTinyBlocks = 0x10,
    kAllowDynaSize = 0x20,
};

struct HeapBlock {
    gheap::MemoryHeap heap;             // 000
    gheap::AllocEngine engine;          // 0D8
    char name[1];                       // 828
};
static_assert(offsetof(HeapBlock, engine) == 0xD8 && offsetof(HeapBlock, name) == 0x828, "layout");

__forceinline gheap::SysAllocPaged* GetSysAlloc(gheap::Root* self, size_t arena) {
    const gheap::Lock lock(&self->lock);
    return arena ? self->arenas[arena - 1] : (gheap::SysAllocPaged*)&self->sysAlloc;
}
}

extern "C" gheap::MemoryHeap* sub_14117c980(gheap::Root* self, const char* name, gheap::MemoryHeap* parent, const gheap::HeapDesc* desc) {
    {
        const gheap::Lock lock(&self->lock);  // nothing to do here in the release build
    }
    const size_t size = gheap::AlignUp(offsetof(HeapBlock, name) + strlen(name) + 1, gheap::kMinSize);
    HeapBlock* block = (HeapBlock*)GHeapBookkeeper_Alloc(&self->bookkeeper, size);
    if (!block)
        return nullptr;

    unsigned engineFlags = 0;
    if (desc->flags & kFastTinyBlocks)
        engineFlags |= kAllowTinyBlocks;
    if (!(desc->flags & kFixedGranularity))
        engineFlags |= kAllowDynaSize;

    gheap::MemoryHeap* heap = &block->heap;
    Scaleform_MemoryHeap_ctor(heap);
    heap->vtbl = (const gheap::HeapVtbl*)vtbl_141a9c510;
    heap->engine = nullptr;
    heap->debugStorage = nullptr;
    gheap::AllocEngine* engine = GHeapAllocEngine_ctor(&block->engine, GetSysAlloc(self, desc->arena), heap, engineFlags, desc->minAlign, desc->granularity,
                                                       desc->reserve, desc->threshold, desc->limit);
    if (!engine->isValid) {
        GHeapBookkeeper_Free(&self->bookkeeper, block, size);
        return nullptr;
    }

    heap->selfSize = size;
    heap->refCount = 1;
    heap->autoRelease = nullptr;
    heap->desc = *desc;
    heap->parent = parent;
    heap->name = block->name;
    heap->usesLocks = !(desc->flags & kThreadUnsafe);
    heap->tracksDebugInfo = !(desc->flags & kNoDebugInfo);
    heap->engine = engine;
    crt_memcpy(block->name, name, strlen(name) + 1);
    return heap;
}
