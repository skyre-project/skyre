// name: MemoryManager_Free_1412ebd30  // src: GUESS (confidence: high) (once-initialise the MM singleton if needed, then forward p with aligned=false)
// sub_1412ebd30: once-initialise the MM singleton if needed, then forward p with aligned=false.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

extern "C" void sub_1412ebd30(void* a1, void* buffer /* src: GUESS (medium) */) {
    (void)a1;
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(buffer, false);
    } catch (...) {
        throw;
    }
}
