// CombatTargetLocationSearchResult: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatTargetLocationSearchResult.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatTargetLocationSearchResult.cpp.
#include "types/_nested.h"
#include "types/NiRefObject.h"
#include "types/CombatTargetLocationSearchResult.h"
#include <windows.h>
#include <intrin.h>
#include "types/CombatProjectileAimController.h"

namespace {
// Struct_14085a890_targetLocationSearch: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14085a890_targetLocationSearch {
    unsigned char _pad_0[0x70];
    unsigned char resultLock[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of CombatTargetLocationSearch)
};
static_assert(sizeof(Struct_14085a890_targetLocationSearch) == 0x78, "Struct_14085a890_targetLocationSearch layout");
}

// Opaque_14085a890_heldObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14085a890_heldObj;
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
namespace {

// Drops one reference on a refcounted object; destroys it when the count hits zero.
__forceinline void rel_obj(char* obj /* src: GUESS (medium) */) {
    if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)obj)->_refCount, -1) == 1)
        ((NiRefObject*)obj)->DeleteThis();
}

struct LockGuard {
    void* p;  // src: GUESS (medium)
    LockGuard(volatile unsigned long* ownerLock /* src: GUESS (medium) */) { BSAutoLock_BSSpinLock_ctor(&p, (void*)ownerLock); }
    ~LockGuard() {
        char* lockOwner = (char*)p;  // src: GUESS (medium)
        if (lockOwner) {
            _mm_lfence();
            if (((volatile clib::BSSpinLock*)lockOwner)->owningThread == GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)lockOwner)->lockCount == 1) {
                    ((volatile clib::BSSpinLock*)lockOwner)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)lockOwner)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)lockOwner)->lockCount);
                }
            }
        }
    }
};

}

// sub_14085a890  name: CombatTargetLocationSearchResult::GetResult  // src: FO4_PDB (order: between 14085a770 and 14085a990; position, no other candidate close, 2 direct neighbours paired; FO4 size 208, here 248)
// Release held refcount slot, then recursive-lock guard scope (owner-thread check); returns 1.
char CombatTargetLocationSearchResult::GetResult(void** outRef /* src: GUESS (medium) */) {
    SKD_FN(14085a890);
    Opaque_14085a890_heldObj* heldObj = (Opaque_14085a890_heldObj*)*outRef;  // src: GUESS (medium)
    if (heldObj) {
        *outRef = 0;
        rel_obj((char*)heldObj);
    }
    if (this->targetLocation) {
        // Guard the swap below with the lock owned by unk10 + 0x70.
        LockGuard g((volatile unsigned long*)((Struct_14085a890_targetLocationSearch*)this->targetLocationSearch)->resultLock);
        char* prevObj = (char*)*outRef;  // src: GUESS (medium)
        CombatProjectileAimController* newObj = this->targetLocation;  // src: GUESS (medium)
        if (prevObj != (char*)newObj) {
            if (newObj)
                _InterlockedIncrement((volatile long*)&newObj->_refCount);
            *outRef = newObj;
            if (prevObj)
                rel_obj(prevObj);
        }
        CombatProjectileAimController* oldObj = this->targetLocation;  // src: GUESS (medium)
        if (oldObj) {
            this->targetLocation = nullptr;
            rel_obj((char*)oldObj);
        }
    }
    return 1;
}
