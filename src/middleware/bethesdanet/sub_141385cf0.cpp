// name: Thread::Join  // src: GUESS (confidence: high) (waits for the thread handle and closes it)
// Waits until the thread has ended.
#include <windows.h>

struct Thread {
    void* unk00;                        // 00
    HANDLE handle;                      // 08
};

extern "C" void sub_141385cf0(Thread* self) {
    if (!self->handle)
        return;
    WaitForSingleObject(self->handle, INFINITE);
    CloseHandle(self->handle);
    self->handle = nullptr;
}
