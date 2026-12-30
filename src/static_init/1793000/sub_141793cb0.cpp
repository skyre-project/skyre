// name: ReleaseGlobalMMBuffer  // src: GUESS (confidence: medium) (frees global DAT_14322ff70 via MemoryManager::Deallocate, runs OneTimeInit first, then nulls pointer)
// Releases the global MM-allocated pointer (DAT_14322ff70) via the MM singleton, then nulls it.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Opaque_141793cb0_v0;


extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_14322ff70;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141793cb0() {
    try {
        Opaque_141793cb0_v0* mmBuf = (Opaque_141793cb0_v0*)(g_ReleaseGlobalMMBuffer_93cb0_data);
        if (mmBuf) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(mmBuf, false);
            g_ReleaseGlobalMMBuffer_93cb0_data = 0;
        }
    } catch (...) {
        throw;
    }
}
