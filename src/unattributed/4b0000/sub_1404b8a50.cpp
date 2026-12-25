// name: BSTEventSource<PositionPlayerEvent>::RegisterSink  // src: FO4_PDB (?RegisterSink@?$BSTEventSource@UPositionPlayerEvent@@@@QEAAXPEAV?$BSTEventSink@UPositionPlayerEvent@@@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 10.3, 6.7 above the next one)
// Lock-guarded pointer-list removal: scans arrays at +0x18/+0x28 or +0 and +0x10, erases key from list at +0x30/+0x40, releases lock at +0x48.
#include "types/BSTEventSink.h"
#include "types/BSTEventSource.h"
#include "types/MovementAvoidBoxEventAdapter.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSTArray_AddItemGetIndex(char* self, void** key);  // 1404b8760

namespace {
struct LockGuard {
    void* p;
    __forceinline LockGuard(char* lk) { BSAutoLock_BSSpinLock_ctor(&p, lk); }
    __forceinline ~LockGuard() {
        volatile long* l = (volatile long*)p;
        if (l) {
            _mm_lfence();
            if (l[0] == (long)GetCurrentThreadId()) {
                if (l[1] == 1) {
                    l[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&l[1], 0, 1);
                } else {
                    _InterlockedDecrement(&l[1]);
                }
            }
        }
    }
};
}

extern "C" void sub_1404b8a50(BSTEventSource* self /* src: GUESS (high) */, MovementAvoidBoxEventAdapter* key /* src: GUESS (high) */) {
    if (!key) return;
    BSTEventSink* keyCopy = (BSTEventSink*)key;  // address taken for sub_1404b8760 (src: GUESS (low))
    LockGuard listLock((char*)&self->lock);  // src: GUESS (low)
    BSTEventSource* list = (BSTEventSource*)(self->notifying ? (char*)&self->pendingRegisters : (char*)self);  // src: GUESS (medium)
    unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
    unsigned count1 = list->sinks.size;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (medium)
    if (count1) {
        do {
            if (foundIdx != 0xFFFFFFFF) break;
            if (((void**)*(void***)list)[i] == (void*)key) foundIdx = i;
            i++;
        } while (i < count1);
    }
    if (foundIdx == 0xFFFFFFFF) BSTArray_AddItemGetIndex((char*)list, (void**)&keyCopy);  // src: GUESS (low)

    unsigned removeIdx = 0xFFFFFFFF;  // src: GUESS (medium)
    unsigned count2 = self->pendingUnregisters.size;  // src: GUESS (medium)
    unsigned j = 0;  // src: GUESS (medium)
    if (count2) {
        do {
            if (removeIdx != 0xFFFFFFFF) break;
            if (((void**)self->pendingUnregisters.data)[j] == (void*)key) removeIdx = j;
            j++;
        } while (j < count2);
        if (removeIdx != 0xFFFFFFFF) {
            unsigned remaining = count2 - removeIdx - 1;  // src: GUESS (medium)
            unsigned moveCount = remaining < 1 ? remaining : 1;  // src: GUESS (medium)
            // ArrayBase::MoveElements: shift tail down over the removed slot
            BSTArrayBase_MoveItems(&self->pendingUnregisters.size, self->pendingUnregisters.data, removeIdx, count2 - moveCount, moveCount, 8);
            --self->pendingUnregisters.size;
        }
    }
}
