// name: bnet::TaskList::CancelAll_Locked_1412fc300  // src: GUESS (confidence: high) (under the lock at +0xE0 cancels all tasks)
// Takes over the jobs that wait, under the lock.
#include "bnet_service.h"

extern "C" void bnet_SharedMutex_lock(void* self) throw(...);    // 1413821f0
extern "C" void bnet_SharedMutex_unlock(void* self) throw(...);  // 141382250
extern "C" void bnet_TaskList_TakeNewTasks_Thunk(bnet::CompositeJob* self) throw(...);  // 141382d40

namespace {
struct LockScope {
    void* lock;
    explicit LockScope(void* sharedMutex) : lock(sharedMutex) {
        if (lock)
            bnet_SharedMutex_lock(lock);
    }
    ~LockScope() {
        if (lock)
            bnet_SharedMutex_unlock(lock);
    }
};
}  // namespace

extern "C" void sub_1412fc300(bnet::CompositeJob* self) throw(...) {
    LockScope scope(&self->sharedMutex);
    bnet_TaskList_TakeNewTasks_Thunk(self);
}
