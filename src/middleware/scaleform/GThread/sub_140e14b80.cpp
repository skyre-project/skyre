// name: GThread::Run  // src: SCALEFORM_SDK (GThread::Run of the GFx 3.3.94 headers: runs ThreadFunction(this, UserHandle) when set; slot 3 of GThread 141a3dc80, between GThread::`scalar deleting destructor' and GThread::Start)
// sub_140e14b80: the default body of a Scaleform thread: calls the thread function given at creation with the
// thread and its user handle and returns its exit code; a thread without a function exits with 0.
// Virtual (slot 3 of GThread, vtable 141a3dc80 = slot 11 counted from 141a3dc40); runs on a GThread started without an
// overridden Run (GFx's threaded loading); Skyrim loads movies through its own task (BSScaleformMovieLoadTask), so it is
// probably not reached.
#include <stddef.h>
#include "types/GThread.h"
#include "types/GWaitable.h"

namespace {
typedef int (*ThreadFn)(GThread* thread, void* userHandle);

// ThreadView: GThread past its GWaitable base (0x00) and GAcquireInterface base (0x18); src: SHAPE (member names SCALEFORM_SDK)
struct ThreadView {
    unsigned char waitable[0x18];        // 00  GWaitable
    const void* acquireInterfaceVtable;  // 18  GAcquireInterface
    ThreadFn threadFunction;             // 20
    void* userHandle;                    // 28
};
static_assert(sizeof(GWaitable) == offsetof(ThreadView, acquireInterfaceVtable), "ThreadView layout");
static_assert(offsetof(ThreadView, threadFunction) == 0x20, "ThreadView layout");
}  // namespace

extern "C" int sub_140e14b80(GThread* self) {
    const ThreadView* thread = reinterpret_cast<const ThreadView*>(self);
    if (thread->threadFunction != nullptr)
        return thread->threadFunction(self, thread->userHandle);
    return 0;
}
