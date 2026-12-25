// name: Static_ReleaseGlobalMMBuffer  // src: GUESS (confidence: medium) (Frees global pointer via MemoryManager::Deallocate after one-time MM init, then nulls it; static_ini)
// sub_141793b30: if g_ptr (0x14322ffb0) is non-null, ensure MM once-init, release g_ptr via MM, then null it.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Opaque_141793b30_v0;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" void* DAT_14322ffb0;

extern "C" void sub_141793b30() {
    try {
        Opaque_141793b30_v0* v0 = (Opaque_141793b30_v0*)(g_BGSSaveLoadManager_data_8);
        if (v0) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(v0, false);
            g_BGSSaveLoadManager_data_8 = 0;
        }
    } catch (...) {
        throw;
    }
}
