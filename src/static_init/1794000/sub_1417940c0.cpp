// name: ReleaseStaticBuffer  // src: GUESS (confidence: medium) (frees global DAT_14322fee0 via MemoryManager::Deallocate after ensuring MM init, then nulls it)
// sub_1417940c0: if DAT_14322fee0 is set, ensure MM init (once==2) and release it via sub_140cde6a0, then clear it.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Opaque_1417940c0_v;


extern "C" void* DAT_14322fee0;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_1417940c0() {
    try {
        Opaque_1417940c0_v* v = (Opaque_1417940c0_v*)(g_ReleaseStaticBuffer_940c0_data);
        if (v) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(v, false);
            g_ReleaseStaticBuffer_940c0_data = 0;
        }
    } catch (...) {
        throw;
    }
}
