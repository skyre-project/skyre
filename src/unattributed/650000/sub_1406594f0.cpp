// name: Main_UpdateSubsystems  // src: GUESS (confidence: low) (one-time memory init, scratch copy, then IOManager::UpdateQueue and config calls; no caller names to p)
// sub_1406594f0: 64-aligned 128-byte scratch init/config sequence with EH frame, returns sub_140ce72b0 result
#include "types/IOManager.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct QueuedAnimationObject;

extern "C" void* CompactingStore_BatchDeallocateOperation_ctor(void* p);  // 140ce7260
extern "C" void CompactingStore_BatchDeallocateOperation_dtor(void* p);  // 140ce72b0
extern "C" void sub_140cdd4d0(void* a, void* b);
extern "C" void bhkWorld_IncRefCount(void* a);  // 14104df50
struct IOManager;
extern "C" void sub_14104e020(void* a);
extern "C" void bhkWorld_StopBatchingAdds(char* a, char b);  // 14104df60
extern "C" void bhkWorld_EndDeferredOperation(char* a, char b);  // 14104e030
extern "C" void sub_1407d85a0(void* a, QueuedAnimationObject* b);

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char* DAT_1421a0598;
extern "C" IOManager* DAT_14331f570;
extern "C" char* DAT_14219e5c8;

namespace {
struct ScratchGuard {
    char* p;
    __forceinline ScratchGuard(char* q) : p(q) {}
    ~ScratchGuard() {}
};
}

extern "C" void sub_1406594f0() {
    __declspec(align(64)) char scratch[128];  // src: GUESS (medium) 128-byte aligned scratch buffer
    ScratchGuard g(scratch);
    CompactingStore_BatchDeallocateOperation_ctor(scratch);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    sub_140cdd4d0(&MemoryManager_Instance_cbuffer, scratch);
    bhkWorld_IncRefCount(*(char**)ExteriorCellSingleton_pInstance);
    sub_14104e020(*(char**)ExteriorCellSingleton_pInstance);
    pIOManager->UpdateQueue();  // IOManager::UpdateQueue
    bhkWorld_StopBatchingAdds(*(char**)ExteriorCellSingleton_pInstance, 0);
    bhkWorld_EndDeferredOperation(*(char**)ExteriorCellSingleton_pInstance, 1);
    sub_1407d85a0(AnimationObjects_pInstance, (QueuedAnimationObject*)1);
    CompactingStore_BatchDeallocateOperation_dtor(scratch);
}
