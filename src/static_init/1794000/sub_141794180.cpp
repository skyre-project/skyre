// name: ReleaseStaticGlobalPtr  // src: GUESS (confidence: low) (frees qword_14322FEF0 via MemoryManager::Deallocate, then nulls it; the global's purpose is unknown)
// Releases the global pointer qword_14322FEF0 through the MM singleton (once-guarded), then nulls it.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Opaque_141794180_v0;


extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" void* DAT_14322fef0;

extern "C" void sub_141794180() {
    try {
        Opaque_141794180_v0* v0 = (Opaque_141794180_v0*)(g_BGSSaveLoadManager_data_3);
        if (v0) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(v0, false);
            g_BGSSaveLoadManager_data_3 = 0;
        }
    } catch (...) {
        throw;
    }
}
