// name: TES_SetLoadingFreezeWorker  // src: GUESS (confidence: medium) (sole caller is TES::SetLoadingFreeze; signals ServingThread event, drains via Main::PumpMessages, re)
// sub_14060e9c0: signal/unsignal worker event; if a1==0, release owner-thread lock and drain event.
#include "types/JobListManager__ServingThread.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/UI.h"

namespace {
// Struct_14060e9c0_worker: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14060e9c0_worker {
    unsigned char _pad_0[0x58];
    unsigned char wakeEvent[0x10];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int command;                          // 68  src: GUESS (medium)
    int state;                          // 6C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14060e9c0_worker) == 0x70, "Struct_14060e9c0_worker layout");
}

// Opaque_14060e9c0_doneEvent: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14060e9c0_doneEvent;

namespace {
// Struct_14060e9c0_lockState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14060e9c0_lockState {
    unsigned char _pad_0[0x158];
    int ownerId;  // 158  src: GUESS (low)
    unsigned char _pad_15C[0x4];
};
static_assert(sizeof(Struct_14060e9c0_lockState) == 0x160, "Struct_14060e9c0_lockState layout");
}

extern "C" void Main_PumpMessages(void);  // 14065c3e0
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" char* DAT_143220a90;
extern "C" char* DAT_14219e5c0;

extern "C" void sub_14060e9c0(char signal /* src: GUESS (medium) */) {
    if (signal) {
        Struct_14060e9c0_worker* worker = (Struct_14060e9c0_worker*)g_pJobListManager_ServingThread;  // src: GUESS (medium) worker state block
        // Only post the event if the worker is idle (state at +0x6c is 0).
        if (worker->state == 0) {
            worker->command = 2;
            worker->state = 2;
            SetEvent(*(HANDLE*)worker->wakeEvent);
        }
        return;
    }
    Struct_14060e9c0_lockState* lockState = (Struct_14060e9c0_lockState*)UI_pInstance;  // src: GUESS (medium) owner-thread lock block
    _mm_lfence();
    DWORD curThread = GetCurrentThreadId();  // src: GUESS (high) current thread id
    int ownerId = lockState->ownerId;  // src: GUESS (medium) owner thread id
    bool ownedByMe = (ownerId == (int)curThread);  // src: GUESS (medium) caller owns the lock
    if (ownerId == (int)curThread) {
        UI* lockRelease = (UI*)UI_pInstance;  // src: GUESS (low) re-read of lock block
        _mm_lfence();
        if ((*(int32_t*)&lockRelease->processMessagesLock.owningThread) == (int)GetCurrentThreadId()) {
            if ((*(int32_t*)&lockRelease->processMessagesLock.lockCount) == 1) {  // src: GUESS (medium) recursion count
                (*(int32_t*)&lockRelease->processMessagesLock.owningThread) = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&(*(int32_t*)&lockRelease->processMessagesLock.lockCount), 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&(*(int32_t*)&lockRelease->processMessagesLock.lockCount));
            }
        }
    }
    JobListManager__ServingThread* worker = (JobListManager__ServingThread*)g_pJobListManager_ServingThread;  // src: GUESS (medium) worker object
    if (((Struct_14060e9c0_worker*)worker)->state == 2) {
        Opaque_14060e9c0_doneEvent* doneEvent = (Opaque_14060e9c0_doneEvent*)worker->workDone.event;  // src: GUESS (medium) work-done event handle
        ((Struct_14060e9c0_worker*)worker)->command = 0;
        // Drain pending work: keep pumping messages until the done event is no longer signalled.
        if (WaitForSingleObjectEx(doneEvent, 1, 0)) {
            do {
                Main_PumpMessages();
            } while (WaitForSingleObjectEx(worker->workDone.event, 1, 0));
        }
        ((Struct_14060e9c0_worker*)worker)->state = 0;
    }
    if (ownedByMe) {
        BSRecursiveLock_Lock((char*)&((UI*)UI_pInstance)->processMessagesLock.owningThread, 0);
    }
}
