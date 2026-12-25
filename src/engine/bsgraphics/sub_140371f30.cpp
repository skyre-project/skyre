// name: RunCompaction_Execute  // src: EXE (script command table entry 1420928b0 "RunCompaction": its execute function)
// sub_140371f30: calls sub_14104be40, lazy-inits the 0x14369a810 singleton (guarded by DAT_14369ac98 != 2), runs cleanup calls, returns true.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void MemoryManager_CleanPools(void* a);  // 140cdd6b0
extern "C" void MemoryManager_CleanCompactingStore(MemoryManager* self, unsigned char a);  // 140cdd6d0
extern "C" void bhkWorld_GarbageCollectHavokMemory();  // 14104be40
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" char sub_140371f30() {
    bhkWorld_GarbageCollectHavokMemory();
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_CleanCompactingStore(&MemoryManager_Instance_cbuffer, 0);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_CleanPools(&MemoryManager_Instance_cbuffer);
    return 1;
}
