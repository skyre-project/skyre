// CombatCoverSearchResult: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatCoverSearchResult.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatCoverSearchResult.cpp.
#include "types/CombatCoverSearchResult.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiRefObject.h"

namespace {
// Struct_140814710_coverSearch: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140814710_coverSearch {
    unsigned char _pad_0[0x80];
    unsigned char lock[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140814710_coverSearch) == 0x88, "Struct_140814710_coverSearch layout");
}
namespace {
// Struct_140814710_lockObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140814710_lockObj {
    int ownerThread;                          // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140814710_lockObj) == 0x8, "Struct_140814710_lockObj layout");
}
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0

// sub_140814710  name: CombatCoverSearchResult::GetResult  // src: FO4_PDB (order: between 1408145f0 and 140814810; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 204, here 248)
// Releases *refSlot ref, swaps in self->unk18 ref under lock guard, then unlocks owned spin lock; returns 1.
char CombatCoverSearchResult::GetResult(volatile long** refSlot /* src: GUESS (medium) */) {
    SKD_FN(140814710);
    NiRefObject* oldRef = (NiRefObject*)*refSlot;  // src: GUESS (medium)
    if (oldRef) {
        *refSlot = nullptr;
        // Last reference released: call the object's vtable slot 1.
        if (_InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
            oldRef->DeleteThis();
    }
    if (this->coverLocation) {
        Struct_140814710_lockObj* lockGuard;  // src: GUESS (medium)
        // BSAutoLock<BSSpinLock> guard over the spin lock at unk10 + 0x80.
        BSAutoLock_BSSpinLock_ctor(&lockGuard, ((Struct_140814710_coverSearch*)this->coverSearch)->lock);
        NiRefObject* curRef = (NiRefObject*)*refSlot;  // src: GUESS (medium)
        volatile long* newRef = (volatile long*)this->coverLocation;  // src: GUESS (medium)
        if ((volatile long*)curRef != newRef) {
            if (newRef)
                _InterlockedIncrement(newRef + 2);
            *refSlot = newRef;
            if (curRef && _InterlockedExchangeAdd((volatile long*)&curRef->_refCount, -1) == 1)
                curRef->DeleteThis();
        }
        NiRefObject* heldRef = (NiRefObject*)this->coverLocation;  // src: GUESS (medium)
        if (heldRef) {
            this->coverLocation = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&heldRef->_refCount, -1) == 1)
                heldRef->DeleteThis();
        }
        Struct_140814710_lockObj* lockObj = lockGuard;  // src: GUESS (medium)
        if (lockObj) {
            // Spin lock release: owner must be the current thread; recursion count at +4.
            _mm_lfence();
            if (*(volatile long*)&lockObj->ownerThread == (long)GetCurrentThreadId()) {
                if (*(volatile long*)&lockObj->lockCount == 1) {
                    lockObj->ownerThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lockObj->lockCount, 0, 1);
                    return 1;
                }
                _InterlockedDecrement((volatile long*)&lockObj->lockCount);
            }
        }
    }
    return 1;
}
