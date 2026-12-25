// name: MemoryManager_FreeBlock  // src: GUESS (confidence: medium) (lazy-inits the MM singleton, then calls MemoryManager::Deallocateptr, 0; thin free wrapper)
// sub_14010ba70 - free a block through the game memory manager singleton
// (lazy-init guard, then MM->Free(ptr, 0)). Written as a class-scope
// operator delete so the terminate-only EH state of the retail frame appears.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
extern "C" {
struct MemoryManager;
extern MemoryManager DAT_14369a810;
extern int DAT_14369ac98;
}

namespace {
struct Blk {
    static void operator delete(void *p) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(p, 0);
    }
};
}

extern "C" void sub_14010ba70(Blk *p)
{
    delete p;
}
