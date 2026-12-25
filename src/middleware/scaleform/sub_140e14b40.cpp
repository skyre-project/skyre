// name: GThread::Resume  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.816; declared bool GThread::Resume(void))
// Lets a suspended thread run again. Returns false if it was not suspended.
#include <windows.h>
#include <stddef.h>

namespace {
struct Thread {
    char unk00[0x30];                   // 00
    unsigned flags;                     // 30
    volatile long suspendCount;         // 34
    char unk38[0x10];                   // 38
    HANDLE handle;                      // 48
};
static_assert(offsetof(Thread, suspendCount) == 0x34 && offsetof(Thread, handle) == 0x48, "GThread layout");
constexpr unsigned kThreadStarted = 1;
constexpr DWORD kResumeFailed = (DWORD)-1;
}  // namespace

extern "C" bool sub_140e14b40(Thread* self) {
    if (!(self->flags & kThreadStarted))
        return false;
    const long oldCount = _InterlockedExchangeAdd(&self->suspendCount, -1);
    if (oldCount < 1)
        return false;
    return oldCount > 1 || ResumeThread(self->handle) != kResumeFailed;
}
