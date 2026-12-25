// name: BSTEventSource<BSAnimationGraphEvent>::AddEventSink  // src: GUESS (confidence: high) (header comment describes add-under-lock of sink)
// sub_1402fe580 -- BSTEventSource<BSAnimationGraphEvent>::AddEventSink: under the source lock (+0x48), append param_2 to
//   the sinks (+0x00, or the pending-register list +0x18 while notifying, flag +0x50) unless already present, then drop
//   it from the pending-unregister list (+0x30); releases the lock (thread-id guarded) on exit.
#include "types/BSTEventSource.h"
#include "skd_ints.h"
#include <windows.h>
#include <intrin.h>

extern "C" unsigned long long BSAutoLock_BSSpinLock_ctor(DWORD**, void*);  // 140199fa0
extern "C" void BSTArray_PushBackPtr_fe350(void*, void*);  // 1402fe350
extern "C" unsigned long long BSTArrayBase_MoveItems(void*, long long, int, unsigned int, unsigned int, int);  // 140ce0980

extern "C" unsigned long long sub_1402fe580(BSTEventSource* self /* src: GUESS (high) */, long long sink /* src: GUESS (high) */) {
    if (sink == 0) return 0;

    long long sinkSlot = sink;  // src: GUESS (medium) address passed to the append helper
    DWORD* srcLock;  // src: GUESS (high) lock taken from the source at +0x48
    unsigned long long ret = BSAutoLock_BSSpinLock_ctor(&srcLock, &self->lock);  // src: GUESS (low)

    int found = -1;  // src: GUESS (high) index of sink in the list, -1 if absent
    long long* arr;  // src: GUESS (medium) sink array in use
    u64 index = 0;  // src: GUESS (high) loop index
    if ((char)*(long long*)&self->notifying == 0) {
        arr = (long long*)self;
        if (self->sinks.size != 0) {
            do {
                if (found != -1) goto afterSearch;
                if (((long long*)self->sinks.data)[index] == sink) found = index;
                unsigned int next = (int)index + 1;  // src: GUESS (high) loop increment
                ret = index;
                index = next;
            } while ((unsigned int)index < self->sinks.size);
            if (found != -1) goto afterSearch;
            BSTArray_PushBackPtr_fe350(arr, &sinkSlot);
        } else {
            BSTArray_PushBackPtr_fe350(arr, &sinkSlot);  // empty sink array: the sink becomes the first entry
        }
    } else {
        arr = (long long*)&self->pendingRegisters;
        if (self->pendingRegisters.size != 0) {
            do {
                if (found != -1) goto afterSearch;
                if (((long long*)(*arr))[index] == sink) found = index;
                unsigned int next = (int)index + 1;  // src: GUESS (high) loop increment
                ret = index;
                index = next;
            } while ((unsigned int)index < self->pendingRegisters.size);
            if (found != -1) goto afterSearch;
            BSTArray_PushBackPtr_fe350(arr, &sinkSlot);
        } else {
            BSTArray_PushBackPtr_fe350(arr, &sinkSlot);
        }
    }

afterSearch:
    found = -1;
    unsigned int sinkCount = self->pendingUnregisters.size;  // src: GUESS (medium) element count of the pending-unregister list
    index = 0;
    if (sinkCount != 0) {
        do {
            ret = index;
            if (found != -1) goto doRemove;
            if (((long long*)self->pendingUnregisters.data)[index] == sink) found = index;
            unsigned int next = (int)index + 1;  // src: GUESS (high) loop increment
            index = next;
        } while ((unsigned int)index < sinkCount);
        if (found != -1) {
        doRemove:
            unsigned int tailFlag = sinkCount - found != 1;  // src: GUESS (low) selects tail-shift size
            ret = BSTArrayBase_MoveItems((long long*)self + 8, (long long)self->pendingUnregisters.data, found, sinkCount - tailFlag, tailFlag, 8);  // src: GUESS (low)
            self->pendingUnregisters.size = (int)*(long long*)&self->pendingUnregisters.size + -1;
        }
    }

    if (srcLock != 0) {
        DWORD threadId = GetCurrentThreadId();  // src: GUESS (high) owner check for the lock
        ret = threadId;
        if (*srcLock == threadId) {
            if (srcLock[1] == 1) {
                *srcLock = 0;
                ret = 1;
                unsigned int prev = _InterlockedCompareExchange((long*)&srcLock[1], 0, 1);  // src: GUESS (low) previous recursion count
                if (prev != 1) ret = prev;
                return ret;  // src: GUESS (low)
            }
            _InterlockedExchangeAdd((long*)&srcLock[1], -1);
        }
    }
    return ret;  // src: GUESS (low)
}
