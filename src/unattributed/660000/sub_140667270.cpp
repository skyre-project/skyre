// name: ProcessDoubleBufferedMessageQueues  // src: GUESS (confidence: low) (drains two queues under global spinlock, swaps queue index at queues[2], called from Main::Update)
// sub_140667270: drains both double-buffered message queues under global spinlock
#include "types/BSTMessageQueue.h"
#include "types/Struct_140667100.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140667270_q1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140667270_q1 {
    unsigned char _pad_0[0x38];
    unsigned char handler[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140667270_q1) == 0x40, "Struct_140667270_q1 layout");
}

typedef void (*Handler)(void*);
extern "C" bool* TaskQueueInterface_SaveAndSetThreadBit(void* a);  // 1406e4b60
extern "C" void sub_1406e4c00(void* a);

extern "C" volatile unsigned int DAT_143242688;
extern "C" volatile long DAT_14324268c;

namespace {

struct ScopeGuard {
    char pad;  // src: GUESS (low)
    __forceinline ScopeGuard() { TaskQueueInterface_SaveAndSetThreadBit(&pad); }
    __forceinline ~ScopeGuard() { sub_1406e4c00(&pad); }
};

__forceinline bool TryLock() {
    bool ok = _InterlockedCompareExchange(&g_TaskQueueInterface_RunQueuedTasks_int, 1, 0) == 0;  // src: GUESS (medium)
    _ReadWriteBarrier();
    return ok;
}

__forceinline void LockGlobal() {
    DWORD tid = GetCurrentThreadId();  // src: GUESS (high)
    _mm_lfence();
    if (g_TaskQueueInterface_RunQueuedTasks_data == tid) {
        _InterlockedIncrement(&g_TaskQueueInterface_RunQueuedTasks_int);
    } else {
        unsigned int spins = 0;  // src: GUESS (medium)
        if (!TryLock()) {
            _mm_pause();
            if (!TryLock()) {
                do {
                    ++spins;
                    Sleep(spins >= 10000 ? 1 : 0);
                } while (!TryLock());
            }
            _mm_lfence();
        }
        g_TaskQueueInterface_RunQueuedTasks_data = tid;
        _mm_sfence();
    }
}

__forceinline void UnlockGlobal() {
    _mm_lfence();
    if (g_TaskQueueInterface_RunQueuedTasks_data == GetCurrentThreadId()) {
        if (g_TaskQueueInterface_RunQueuedTasks_int == 1) {
            g_TaskQueueInterface_RunQueuedTasks_data = 0;
            _mm_mfence();
            _InterlockedCompareExchange(&g_TaskQueueInterface_RunQueuedTasks_int, 0, 1);
        } else {
            _InterlockedDecrement(&g_TaskQueueInterface_RunQueuedTasks_int);
        }
    }
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140667270(Struct_140667100* queues /* src: GUESS (medium) */) {
    ScopeGuard guard;  // src: GUESS (medium)
    char buf1[128];  // src: GUESS (low)
    char buf2[128];  // src: GUESS (low)

    // queues[2] holds the queue index currently being drained
    LockGlobal();
    queues->currentQueue = queues->primaryQueue;
    UnlockGlobal();

    Struct_140667270_q1* secondQueue = (Struct_140667270_q1*)queues->secondaryQueue;  // src: GUESS (medium)
    while (((BSTMessageQueue*)secondQueue)->TryPop(buf1)) {
        Handler handle = *(Handler*)secondQueue->handler;  // the function the queue was made with
        handle(buf1);
    }

    LockGlobal();
    queues->currentQueue = queues->secondaryQueue;
    UnlockGlobal();

    Struct_140667270_q1* firstQueue = (Struct_140667270_q1*)queues->primaryQueue;  // src: GUESS (medium)
    while (((BSTMessageQueue*)firstQueue)->TryPop(buf2)) {
        Handler handle = *(Handler*)firstQueue->handler;
        handle(buf2);
    }

    LockGlobal();
    queues->currentQueue = queues->primaryQueue;
    UnlockGlobal();
}
