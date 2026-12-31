// name: RunCompaction_Execute  // src: EXE (script command table entry 1420928b0 "RunCompaction": its execute function)
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void MemoryManager_CleanPools(void* a);  // 140cdd6b0
extern "C" void MemoryManager_CleanCompactingStore(MemoryManager* self, unsigned char a);  // 140cdd6d0
extern "C" void bhkWorld_GarbageCollectHavokMemory();  // 14104be40

extern "C" char sub_140371f30() {
    bhkWorld_GarbageCollectHavokMemory();
    MemoryManager_CleanCompactingStore(&MemoryManager::Instance(), 0);
    MemoryManager_CleanPools(&MemoryManager::Instance());
    return 1;
}
