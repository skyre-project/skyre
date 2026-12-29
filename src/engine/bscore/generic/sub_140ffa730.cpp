// name: `anonymous namespace'::LogWriteThread::ThreadProc  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSThread; 5 of 5 other sourced functions in this slot have the name)
// sub_140ffa730: spin/owner lock acquire, iterate a1+0x60 callback array (count a1+0x70) under guard, release, repeat while a1+0x50.
#include "types/ScriptLogRingBuffer.h"
#include "types/_A0x75def1f1__LogWriteThread.h"
#include <windows.h>
#include <intrin.h>
struct ScriptLogRingBuffer;

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard /* src: GUESS (low) */, void* lock /* src: GUESS (low) */);  // 140199fa0
extern "C" bool BSLog_FlushBufferToFile(ScriptLogRingBuffer* p /* src: GUESS (low) */, unsigned int v /* src: GUESS (low) */, bool z /* src: GUESS (low) */);  // 140ffa5d0

namespace {
struct Lk {
    DWORD owner;
    volatile LONG count;
};

__forceinline void ReleaseLk(Lk* l /* src: GUESS (high) */) {
    _mm_lfence();
    if (l->owner == GetCurrentThreadId()) {
        if (l->count == 1) {
            l->owner = 0;
            _mm_mfence();
            _InterlockedCompareExchange(&l->count, 0, 1);
        } else {
            _InterlockedDecrement(&l->count);
        }
    }
}

struct Guard {
    Lk* p;
    ~Guard() {
        if (p) ReleaseLk(p);
    }
};
}

extern "C" __int64 sub_140ffa730(_A0x75def1f1__LogWriteThread* thread /* src: GUESS (low) */) {
    _A0x75def1f1__LogWriteThread* const self_ = thread;
    _A0x75def1f1__LogWriteThread* self = thread;
    if (self->isRunning) {
        do {
            DWORD threadId = GetCurrentThreadId();  // src: GUESS (medium)
            _mm_lfence();
            Lk* volatile lk = (Lk*)&self->logBuffersLock;  // src: GUESS (medium)
            if (lk->owner == threadId) {
                // re-entrant acquire by the owning thread
                _InterlockedIncrement(&lk->count);
            } else {
                unsigned spinCount = 0;  // src: GUESS (medium)
                DWORD sleepMs;  // src: GUESS (low)
                if (_InterlockedCompareExchange(&lk->count, 1, 0)) {
                    _mm_pause();
                    if (_InterlockedCompareExchange(&lk->count, 1, 0)) {
                    retrySpin:
                        ++spinCount;
                        for (sleepMs = 0;; sleepMs = 1) {
                            Sleep(sleepMs);
                            if (!_InterlockedCompareExchange(&lk->count, 1, 0))
                                break;
                            if (spinCount < 0x2710)
                                goto retrySpin;  // src: GUESS (low)
                        }
                    }
                    _mm_lfence();
                }
                lk->owner = threadId;
                _mm_sfence();
            }
            unsigned callbackIdx = 0;  // src: GUESS (medium)
            if (self_->logBuffers.size) {
                do {
                    void** callbacks = (void**)self_->logBuffers.data;  // src: GUESS (medium)
                    ScriptLogRingBuffer* entry = (ScriptLogRingBuffer*)callbacks[callbackIdx];  // src: GUESS (medium) [retyped entry -> ScriptLogRingBuffer: GUESS (confidence: medium), read off the code]
                    if (entry) {
                        DWORD entryKey = entry->capacity;  // src: GUESS (low)
                        Guard entryGuard;  // src: GUESS (medium)
                        BSAutoLock_BSSpinLock_ctor(&entryGuard.p, &entry->lock);
                        BSLog_FlushBufferToFile(entry, entryKey, 0);
                    }
                    ++callbackIdx;
                } while (callbackIdx < self_->logBuffers.size);
            }
            ReleaseLk((Lk*)&self->logBuffersLock);
            Sleep(1);
        } while ((char)self->isRunning);
        self->unk51 = 0;
    } else {
        self->unk51 = 0;
    }
    return 0;
}
