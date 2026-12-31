// name: Thread::~Thread  // src: GUESS (confidence: high) (waits for the thread, then deletes the object that it ran)
// Waits until the thread has ended and deletes its task.
#include <windows.h>
#include "bnet_containers.h"

struct Task {
    struct Vtbl {
        void* (*Destroy)(Task* self, unsigned flags);  // 00  flag 1: also frees the memory
    };
    const Vtbl* vtbl;
};
struct Thread {
    Task* task;                         // 00
    HANDLE handle;                      // 08
};

extern "C" void sub_141385630(Thread* self) noexcept {
    if (self->handle) {
        WaitForSingleObject(self->handle, INFINITE);
        CloseHandle(self->handle);
        self->handle = nullptr;
    }
    if (self->task) {
        Task* task = self->task;
        task->vtbl->Destroy(task, 0);
        bnet::Free(task);
    }
}
