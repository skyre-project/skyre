// name: FreeGlobalMMAllocation  // src: GUESS (confidence: low) (nulls global pointer after MemoryManager::Deallocate, lazily runs OneTimeInit; no owner class visibl)
// Releases the global MM-allocated pointer (qword_143210EC0) via the MM singleton, initializing the once-flag if needed.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Opaque_141791770_v0;


extern "C" void* DAT_143210ec0;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141791770() {
    try {
        Opaque_141791770_v0* allocBuf = (Opaque_141791770_v0*)(g_FreeGlobalMMAllocation_data);
        if (allocBuf) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(allocBuf, false);
            g_FreeGlobalMMAllocation_data = 0;
        }
    } catch (...) {
        throw;
    }
}
