// name: GMutexImpl::Unlock  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.651, 1 matched callees agree; declared void GMutexImpl::Unlock(GMutex *))
// Gives the mutex back. When its owner has given it back as often as he took it, those who wait for it together with other things are told.
#include <intrin.h>

namespace {
struct MutexImpl {  // GMutexImpl
    void* handle;                       // 00
    bool isRecursive;                   // 08
    char pad09[3];                      // 09
    volatile int lockCount;             // 0C
};
static_assert(sizeof(MutexImpl) == 0x10, "GMutexImpl layout");

struct HandlerArray {  // GWaitable::HandlerArray
    volatile long refCount;  // 00
};
struct Waitable {  // GMutex
    char unk00[0x10];                   // 00
    HandlerArray* waitHandlers;         // 10
};
}  // namespace

extern "C" __declspec(dllimport) int __stdcall ReleaseMutex(void* mutex);
extern "C" __declspec(dllimport) int __stdcall ReleaseSemaphore(void* semaphore, long count, long* previousCount);
extern "C" void GWaitable_HandlerArray_CallWaitHandlers(HandlerArray* handlers);  // 140d759b0: GWaitable::HandlerArray::CallWaitHandlers
extern "C" void GWaitable_HandlerArray_Release(HandlerArray* handlers);  // 140d762c0: GWaitable::HandlerArray::Release

extern "C" void sub_140e14e50(MutexImpl* self, Waitable* mutex) {
    const int lockCount = --self->lockCount;
    // The mutex may be gone as soon as somebody else has it, so the list of handlers is kept alive.
    HandlerArray* handlers = mutex->waitHandlers;
    if (handlers)
        _InterlockedIncrement(&handlers->refCount);

    const int released = self->isRecursive ? ReleaseMutex(self->handle) : ReleaseSemaphore(self->handle, 1, nullptr);
    if (released && lockCount == 0 && handlers)
        GWaitable_HandlerArray_CallWaitHandlers(handlers);
    if (handlers)
        GWaitable_HandlerArray_Release(handlers);
}
