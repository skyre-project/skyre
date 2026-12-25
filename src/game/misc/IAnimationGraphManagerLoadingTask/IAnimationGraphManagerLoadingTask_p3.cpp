// IAnimationGraphManagerLoadingTask: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IAnimationGraphManagerLoadingTask.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with IAnimationGraphManagerLoadingTask.cpp.
#include "types/IOTask.h"
#include <intrin.h>
#include "types/IAnimationGraphManagerLoadingTask.h"
#include "global_names.h"  // global names
struct IOManager;
extern "C" IOManager* DAT_14331f570;
extern "C" void BSTaskManager_CancelTask(void* mgr, IOTask* task, unsigned long long p3);  // 140fc2e10

// sub_140554b40  name: IAnimationGraphManagerLoadingTask::CancelLoadingTask  // src: FO4_PDB (order: between 1405547e0 and 140554f00; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 68, here 67)
// sub_140554b40 -- try to queue the loading task: state (+0x2c8) 0 -> 4 queues it on the task manager
// (DAT_14331f570); state 1 -> 4 just flips the state.
void IAnimationGraphManagerLoadingTask::CancelLoadingTask() {
    SKD_FN(140554b40);
    volatile long* state = (volatile long*)&this->loadState;  // src: GUESS (high)
    if (*state == 0) {
        if (_InterlockedCompareExchange(state, 4, 0) == 0) {
            BSTaskManager_CancelTask(pIOManager, (IOTask*)this, 0);
            return;
        }
    }
    if (*state == 1)
        _InterlockedCompareExchange(state, 4, 1);
}
