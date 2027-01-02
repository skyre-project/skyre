// name: bnet::Thread::Close  // src: GUESS (confidence: high) (Waits on and closes the HANDLE stored at +8, then clears the slot; returns CloseHandle's result)
// Waits on and closes the HANDLE stored at +8, then clears the slot; returns CloseHandle's result.
#include <windows.h>

struct Thread {
    void* unk00;                        // 00
    HANDLE handle;                      // 08
};

extern "C" void sub_141385d70(Thread* self) {
    if (!self->handle)
        return;
    WaitForSingleObject(self->handle, INFINITE);
    CloseHandle(self->handle);
    self->handle = nullptr;
}
