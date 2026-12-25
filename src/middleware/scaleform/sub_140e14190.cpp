// name: GThread_Win32StartFn  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.694; declared unsigned int GThread_Win32StartFn(void *))
// What Windows runs as a new thread: sets the thread's processor and priority, suspends it if it was started like that, and runs it.
#include <windows.h>
#include <stddef.h>

namespace {
enum ThreadFlags : long {  // GThread
    kIsStarted = 1,  // src: GUESS (confidence: medium)
    kStartSuspended = 8,
};
struct Thread {  // GThread
    void** vtbl;                        // 00
    char unk08[0x28];                   // 08
    volatile long flags;                // 30
    volatile long suspendCount;         // 34
    char unk38[8];                      // 38
    int processor;                      // 40  -1: any
    int priority;                       // 44
    HANDLE handle;                      // 48
    unsigned exitCode;                  // 50

    __forceinline unsigned Run() { return ((unsigned (*)(Thread*))vtbl[3])(this); }
};
static_assert(offsetof(Thread, flags) == 0x30 && offsetof(Thread, processor) == 0x40 && offsetof(Thread, exitCode) == 0x50, "GThread layout");
}  // namespace

extern "C" void GThread_FinishAndRelease(Thread* thread);  // 140e14100: FinishAndRelease
extern "C" void GThreadList_RemoveRunningThread(Thread* thread);  // 140e149d0: takes the thread off the list of running ones

static __forceinline int WindowsPriority(int priority) {
    switch (priority) {
    case 0: return THREAD_PRIORITY_TIME_CRITICAL;
    case 1: return THREAD_PRIORITY_HIGHEST;
    case 2: return THREAD_PRIORITY_ABOVE_NORMAL;
    case 4: return THREAD_PRIORITY_BELOW_NORMAL;
    case 5: return THREAD_PRIORITY_LOWEST;
    case 6: return THREAD_PRIORITY_IDLE;
    default: return THREAD_PRIORITY_NORMAL;
    }
}

extern "C" unsigned sub_140e14190(Thread* self) {
    constexpr DWORD kSuspendFailed = ~0u;
    if (self->processor != -1)
        SetThreadAffinityMask(GetCurrentThread(), (unsigned)self->processor);
    SetThreadPriority(GetCurrentThread(), WindowsPriority(self->priority));

    if (self->flags & kStartSuspended) {
        if ((self->flags & kIsStarted) && SuspendThread(self->handle) != kSuspendFailed)
            _InterlockedIncrement(&self->suspendCount);
        _InterlockedAnd(&self->flags, ~kStartSuspended);
    }
    const unsigned exitCode = self->Run();
    self->exitCode = exitCode;
    GThread_FinishAndRelease(self);
    GThreadList_RemoveRunningThread(self);
    return exitCode;
}
