// name: GSysAllocPaged::shutdownHeapEngine  // src: GUESS (confidence: high) (destroys all arenas and the global root of the heaps and clears both globals)
// Ends the use of the heaps: destroys the arenas and the root.
#include "gfx_heap.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a9a8b0[];  // the vtable of GSysAllocPaged
extern "C" void GLock_dtor(CRITICAL_SECTION* self);  // 140d6eb90: GLock::~GLock
extern "C" int GHeapRoot_DestroyArena(gheap::Root* self, size_t arena);  // 14117ce90: GHeapRoot::DestroyArena

namespace {
__forceinline void DestroyAllArenas(gheap::Root* self) {
    const gheap::Lock lock(&self->lock);
    if (!self->arenas)
        return;
    for (size_t arena = self->arenaCount; arena > 0; --arena) {
        if (self->arenas[arena - 1])
            GHeapRoot_DestroyArena(self, arena);
    }
    GHeapBookkeeper_Free(&self->bookkeeper, self->arenas, self->arenaCount * sizeof(self->arenas[0]));
    self->arenas = nullptr;
    self->arenaCount = 0;
}
}

extern "C" void sub_14117c620() {
    if (!Scaleform_HeapPT_GlobalPageTable || !Scaleform_HeapPT_GlobalRoot)
        return;
    DestroyAllArenas(Scaleform_HeapPT_GlobalRoot);
    Scaleform_HeapPT_GlobalPageTable = nullptr;
    gheap::Root* root = Scaleform_HeapPT_GlobalRoot;
    GLock_dtor(&root->lock);
    root->sysAlloc.granulator.vtbl = GSysAllocBase_vftable;
    root->sysAlloc.vtbl = GSysAllocBase_vftable;
    Scaleform_HeapPT_GlobalRoot = nullptr;
}
