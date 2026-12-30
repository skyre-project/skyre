// IOManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IOManager.h
#include "types/IOManager.h"
#include "types/SynchronizedPriorityQueue.h"
#include "global_names.h"  // global names
namespace {
// Struct_140196ee0_subsys: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140196ee0_subsys {
    unsigned char _pad_0[0x68];
    int pendingCount;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
    void* childObj;  // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_140196ee0_subsys) == 0x78, "Struct_140196ee0_subsys layout");
}
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" IOManager* DAT_14331f570;

// sub_140196ee0  name: ModelLoader::IsProcessing  // src: FO4_PDB (order: between 140196cc0 and 1401971c0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 146, here 169)
// sub_140196ee0: lock a1+0x98, compare a1+0x14/0x18 counters, poll three virtual checks; returns nonzero if any fails.
char IOManager::IsBusy() {
    SKD_FN(140196ee0);
    BSReadWriteLock_LockForRead(&this->workerThreads);
    int counterDiff = (this->unk14) - *(int*)&this->unk18;  // src: GUESS (low)
    if ((&this->workerThreads))
        BSReadWriteLock_UnlockForRead(&this->workerThreads);
    if (counterDiff)
        return 1;
    Struct_140196ee0_subsys* subsys = (Struct_140196ee0_subsys*)this->bucketTaskCounts;  // src: GUESS (medium)
    void* childObj = subsys->childObj;  // src: GUESS (low)
    int busyResult = (*(int (**)(void*))(*(char**)childObj + 0x18))(childObj);  // src: GUESS (low) virtual check result
    busyResult += subsys->pendingCount;
    if (busyResult)
        return 1;
    IOManager* g = pIOManager;  // src: GUESS (low)
    if (((int (*)(void*))(*(IOManager_vtbl**)(g))->vf10)(g))
        return 1;
    IOManager* mgr = pIOManager;  // src: GUESS (medium)
    SynchronizedPriorityQueue* unkE0Obj = mgr->postProcessQueue;  // src: GUESS (low)
    busyResult = ((int (*)(void*))(*(const SynchronizedPriorityQueue_vtbl**)unkE0Obj)->GetInterfaceCount)(unkE0Obj);  // class: GUESS (confidence: medium) (read, not recorded)
    if (busyResult)
        return 1;
    return busyResult;
}
