// name: GHeapRoot::DestroyArena  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.812, 2 matched callees agree; declared int GHeapRoot::DestroyArena(unsigned __int64))
// Destroys an arena, which must be empty. Returns 0.
#include "gfx_heap.h"

extern "C" bool GHeapRoot_ArenaIsEmpty(gheap::Root* self, size_t arena);  // 14117c590: ArenaIsEmpty

extern "C" int sub_14117ce90(gheap::Root* self, size_t arena) {
    const gheap::Lock lock(&self->lock);
    if (!GHeapRoot_ArenaIsEmpty(self, arena))
        return *(volatile int*)nullptr;  // the arena still has blocks in use: the library crashes here on purpose
    self->arenas[arena - 1]->Destroy(0);
    GHeapBookkeeper_Free(&self->bookkeeper, self->arenas[arena - 1], sizeof(gheap::SysAllocWrapper));
    self->arenas[arena - 1] = nullptr;
    return 0;
}
