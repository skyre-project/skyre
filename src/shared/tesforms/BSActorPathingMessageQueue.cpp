// BSActorPathingMessageQueue: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSActorPathingMessageQueue.h
#include "types/BSActorPathingMessageQueue.h"
#include <intrin.h>
#include "types/Struct_1411f2ab0.h"
#include "mem_tag_ref20_spin_guards.h"
namespace {
}
// Opaque_1411f2ab0_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411f2ab0_entry;
extern "C" void BSRecursiveLock_Lock(void*, unsigned int);
extern "C" void PathingTaskData_AppendEntry(void*, void*);
namespace {
struct Guard {
    unsigned* lock;  // src: GUESS (medium) (recursive lock words: owner thread id, recursion count)
    __forceinline Guard(void* p) {
        lock = (unsigned*)p;
        BSRecursiveLock_Lock(p, 0);
    }
    __forceinline ~Guard() {
        if (lock) {
            _mm_lfence();
            if (lock[0] == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lock[1]);
                }
            }
        }
    }
};
}
// Opaque_1411f2cc0_sink: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411f2cc0_sink;
extern "C" void PathingTaskEntry_assign(void*, void*);
extern "C" void BSTSmallArray_RemoveRange_f81d0(void*, int, int);

// sub_1411f2ab0  name: BSActorPathingMessageQueue::Push  // src: LE_MAP (?Push@BSActorPathingMessageQueue@@QAE_NABVBSActorPathingMessage@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411f2ab0 -- take the recursive lock at this+0x28, call sub_1411f7990(this+8, p), release the lock; return 1.
char BSActorPathingMessageQueue::Push(void* entry__p) {
    SKD_FN(1411f2ab0);
    BSActorPathingMessageQueue* self = this;
    Opaque_1411f2ab0_entry* entry /* src: GUESS (medium) (passed through to PathingTaskData::AppendEntry) */ = (Opaque_1411f2ab0_entry*)entry__p;
    Guard g((char*)&self->messagesALock);
    PathingTaskData_AppendEntry(&self->messages, entry);
    return 1;
}

// sub_1411f2cc0  name: BSActorPathingMessageQueue::TryPop  // src: LE_MAP (?TryPop@BSActorPathingMessageQueue@@QAE_NAAVBSActorPathingMessage@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411f2cc0 -- under the recursive lock at this+0x28/+0x2c (owner tid / count): if the list at
// +8 (count +0x20, data inline at +0x10 when +8 < 0 else pointed to) is non-empty, hand its data
// to sub_1411f2a40(arg, data) and clear it with sub_1411f81d0(list, 0, 1). Returns whether it
// held items; false if the lock could not be taken.
bool BSActorPathingMessageQueue::TryPop(void* sink__p) {
    SKD_FN(1411f2cc0);
    Struct_1411f2ab0* self = (Struct_1411f2ab0*)this;
    Opaque_1411f2cc0_sink* sink /* src: GUESS (low) */ = (Opaque_1411f2cc0_sink*)sink__p;
    unsigned threadId = GetCurrentThreadId();  // src: GUESS (high)
    _mm_lfence();
    // Re-entry by the owning thread bumps the recursion count; otherwise try to take the lock.
    if (self->lockOwningThread == threadId) {
        _InterlockedIncrement((long*)&self->lockCount);
    } else {
        if (_InterlockedCompareExchange((long*)&self->lockCount, 1, 0) != 0) return false;
        self->lockOwningThread = threadId;
        _mm_sfence();
    }
    unsigned itemCount = self->unk20;  // src: GUESS (high)
    bool hadItems = itemCount != 0;  // src: GUESS (medium)
    if (itemCount != 0) {
        char* data = (char*)&self->unk10;  // src: GUESS (medium)
        if (*(int*)&self->unk08 >= 0) data = *(char**)data;
        PathingTaskEntry_assign(sink, data);
        BSTSmallArray_RemoveRange_f81d0(&self->unk08, 0, 1);
    }
    LockRelease18(&self->lockOwningThread);
    return hadItems;  // src: GUESS (low)
}
