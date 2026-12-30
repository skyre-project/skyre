// name: HavokMemory_AlignedFree  // src: GUESS (confidence: medium) (gives an aligned block back to the game's MemoryManager)
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void MemoryManager_Deallocate_de6a0(char* mm, void* p, bool aligned);  // 140cde6a0
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

// Lazy-init MM singleton guard, then aligned allocate/register call.
extern "C" void sub_141050b30(void* memBlock /* src: GUESS (high) */) {
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(memBlock, true);
}
