// name: BSTEventSource::UnregisterSink  // src: GUESS (confidence: high) (takes a sink out of the array and adds it to the pending list while the source notifies; the destructors of the movie player and the menu controls pass their own sink)
// Removes a0 entry from two per-object pointer arrays under a recursive lock (a1+0x48), then compacts the second array.
#include "types/Struct_140644f40.h"
#include "types/HelpMessageManager.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard /* src: GUESS (medium) */, void* lock /* src: GUESS (medium) */);  // 140199fa0
extern "C" void BSTArrayBase_MoveItems(void* self /* src: GUESS (medium) */, void* base /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, int srcIdx /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */);  // 140ce0980
extern "C" unsigned int BSTArray_push_back_44bb0(void* arr /* src: GUESS (medium) */, void* key /* src: GUESS (medium) */);  // 140644bb0
extern "C" void BSTArray_RemoveRange_450c0(void* arr /* src: GUESS (medium) */, int start /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */);  // 1406450c0

namespace {
__forceinline unsigned FindPtr(void* base /* src: GUESS (medium) */, unsigned n /* src: GUESS (medium) */, void* v /* src: GUESS (medium) */) {
    unsigned idx = 0xFFFFFFFFu;  // src: GUESS (medium) found index, or -1
    unsigned i = 0;  // src: GUESS (medium) loop index
    if (n) {
        do {
            if (idx != 0xFFFFFFFFu) break;
            if ((*(void***)base)[i] == v) idx = i;
            ++i;
        } while (i < n);
    }
    return idx;
}

struct LockGuard {
    void* p;
    __forceinline ~LockGuard() {
        volatile unsigned long* o = (volatile unsigned long*)p;  // src: GUESS (medium) lock words: [0]=owner thread, [1]=recursion count
        if (o) {
            _mm_lfence();
            if (o[0] == GetCurrentThreadId()) {
                if (o[1] == 1) {
                    o[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&o[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&o[1]);
                }
            }
        }
    }
};
}

extern "C" void sub_140645140(Struct_140644f40* self /* src: GUESS (high) */, HelpMessageManager* entry /* src: GUESS (high) */) {
    if (entry) {
        LockGuard g;  // src: GUESS (medium) RAII release of the recursive lock at self+0x48
        BSAutoLock_BSSpinLock_ctor(&g.p, &self->unk48[0]);
        if (self->unk50) {
            if (FindPtr(&self->pendingUnregisters, self->pendingUnregisterCount, entry) == 0xFFFFFFFFu)
                BSTArray_push_back_44bb0((char*)&self->pendingUnregisters, &((void*)entry));
        } else {
            unsigned idx = FindPtr(self, self->sinkCount, entry);  // src: GUESS (medium) index of entry in first array
            if (idx != 0xFFFFFFFFu)
                BSTArray_RemoveRange_450c0(self, idx, 1u);
        }
        unsigned count = self->pendingRegisterCount;  // src: GUESS (medium) element count of second array
        unsigned slot = FindPtr(&self->pendingRegisters, count, entry);  // src: GUESS (medium) index of entry in second array
        if (slot != 0xFFFFFFFFu) {
            unsigned moveCount = count - slot - 1;  // src: GUESS (medium) number of entries after slot
            if (moveCount > 1) moveCount = 1;
            BSTArrayBase_MoveItems(&self->pendingRegisterCount, (char*)self->pendingRegisters, slot, count - moveCount, moveCount, 8);
            --*(int*)&self->pendingRegisterCount;
        }
    }
}
