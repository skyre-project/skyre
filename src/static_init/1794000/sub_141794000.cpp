// name: ShutdownGlobalObject  // src: GUESS (confidence: medium) (frees global DAT_14322fe90 via MemoryManager::Deallocate, then nulls it; static-init folder suggests)
// frees global object via MemoryManager lazily-initialised singleton, then nulls the global
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
struct Opaque_141794000_p;
extern "C" void* DAT_14322fe90;
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_141794000() {
    Opaque_141794000_p* p = (Opaque_141794000_p*)(g_ShutdownGlobalObject_94000_data);
    if (p) {
        try {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
        } catch (...) {
            throw;
        }
        g_ShutdownGlobalObject_94000_data = 0;
    }
}
