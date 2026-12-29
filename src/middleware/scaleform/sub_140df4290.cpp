// name: GFxLoaderImpl::CancelLoading  // src: SCALEFORM_SDK (GFxLoader.h declares it for GFxLoader; sub_140df27a0 passes the call on)
// Tells the task manager to give up all files that are being loaded, and forgets them.
#include <windows.h>
#include <stddef.h>
#include "gfx_object.h"

namespace {
struct TaskManager {  // GFxTaskManager
    virtual void Destroy(int flags);
    virtual bool AddTask(void* task);
    virtual bool AbandonTask(void* task);  // 10
};
struct StateBag {  // GFxStateBag
    virtual void Destroy(int flags);
    virtual void unk08();
    virtual void unk10();
    virtual void* GetStateAddRef(int type);  // 18
};
struct Process {  // a file that is being loaded  src: GUESS (medium)
    Process* previous;                  // 00
    Process* next;                      // 08
    void* task;                         // 10
};
struct SharedStates {  // src: SHAPE
    unsigned char unk00[0x10];
    StateBag states;  // 10
};
// field names: those of GFxLoaderImpl at the same offsets
struct LoaderImpl {  // GFxLoaderImpl
    unsigned char unk00[0x28];          // 00
    SharedStates* sharedStates;         // 28
    unsigned char pWeakResourceLib[8];             // 30
    Process processes;                  // 38  its next is the first one; only the two pointers are there
};
static_assert(offsetof(LoaderImpl, processes) == 0x38, "GFxLoaderImpl layout");
constexpr int kTaskManagerState = 23;  // GFxState::State_TaskManager

__forceinline CRITICAL_SECTION* LockOf(LoaderImpl* self) { return (CRITICAL_SECTION*)&self->processes.task; }
}

extern "C" void sub_140df4290(LoaderImpl* self) {
    auto* const manager = (TaskManager*)self->sharedStates->states.GetStateAddRef(kTaskManagerState);
    if (!manager)
        return;
    EnterCriticalSection(LockOf(self));
    while (self->processes.next != &self->processes) {
        Process* const process = self->processes.next;
        process->previous->next = process->next;
        process->next->previous = process->previous;
        manager->AbandonTask(process->task);
        gfx::Free(process);
    }
    LeaveCriticalSection(LockOf(self));
    RefCountImpl_Release(manager);
}
