// name: BSPathManager::Resume  // src: LE_MAP (matched by reading the code, confidence: high: lowers the pause count and at zero waits until running; called after saving; LE map)
#include "types/Struct_1411f3000.h"
#include "types/Struct_1411f2e50.h"
#include "types/Struct_140ec3aa0.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411f3b30_lock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f3b30_lock {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f3b30_lock) == 0x8, "Struct_1411f3b30_lock layout");
}
// Opaque_140659a50_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140659a50_arg;

extern "C" unsigned DAT_14369a278;
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void PathManagerImpl_Update(void* obj, void*);  // 1411f59b0

namespace {
struct TagScope {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    explicit TagScope(unsigned* s /* src: GUESS (medium) */, unsigned v /* src: GUESS (medium) */) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" bool sub_1411f3b30(Struct_1411f2e50* objHandle /* src: GUESS (medium) */) {
    unsigned tlsIdx = g_tls_index;  // src: GUESS (medium)
    unsigned* tagp = (unsigned*)((char*)((void**)__readgsqword(0x58))[tlsIdx] + 0x768);  // src: GUESS (medium)
    TagScope tag(tagp, 0x4E);  // src: GUESS (medium)

    Struct_1411f3000* obj = objHandle->impl;  // src: GUESS (medium)
    Struct_1411f3b30_lock* lock = (Struct_1411f3b30_lock*)&(*(uint32_t*)&obj->lock);  // src: GUESS (medium)
    BSRecursiveLock_Lock(lock, 0);

    int refCount = (*(int32_t*)&obj->lock[8]);  // src: GUESS (medium)
    bool wasLast = (refCount == 1);  // src: GUESS (medium)
    int newCount = refCount - 1;  // src: GUESS (medium)
    (*(int32_t*)&obj->lock[8]) = newCount;
    if (!newCount) {
        // Last reference dropped: settle the state field at 0x28 before waiting on it.
        int state = obj->pauseState;  // src: GUESS (low)
        if (state == 1) {
            obj->pauseState = 0;
            state = 0;
        } else if ((int32_t)obj->pauseState == 2) {
            state = 3;
            obj->pauseState = 3;
        }
        unsigned spinCount = 0;  // src: GUESS (medium)
        if (state) {
            do {
                PathManagerImpl_Update(obj, 0);
                DWORD sleepMs;  // src: GUESS (medium)
                if (spinCount >= 0x2710) {
                    sleepMs = 1;
                } else {
                    ++spinCount;
                    sleepMs = 0;
                }
                Sleep(sleepMs);
            } while ((int32_t)obj->pauseState);
        }
    }
    // Release the lock; only the owning thread clears it.
    if (lock) {
        _mm_lfence();
        if ((DWORD)lock->ownerThread == GetCurrentThreadId()) {
            if (lock->lockCount == 1) {
                lock->ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lock->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lock->lockCount);
            }
        }
    }
    return wasLast;  // src: GUESS (low)
}
