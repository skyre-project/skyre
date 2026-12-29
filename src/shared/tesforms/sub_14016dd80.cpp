// name: TESForm::ProcessLockedComponent  // src: GUESS (confidence: low) (write-locks this+0x18, looks up type 0x6f, then processes the result under the lock)
// sub_14016dd80: acquires lock at this+0x18, calls sub_14017e840(this,0x6f) and, if non-null, sub_14017fa30(this,r,true), then releases the lock.
#include "types/ExtraPersistentCell.h"
#include "types/ExtraDataList.h"
#include <windows.h>
struct BSExtraData;

// ExtraDataList in sub_14016dd80: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

extern "C" BSExtraData* BaseExtraList_GetExtraByType(void* form /* src: GUESS (medium) */, unsigned long long typeId /* src: GUESS (medium) */);  // 14017e840
extern "C" void ExtraDataList_RemoveExtra(void* self, void* item /* src: GUESS (medium) */, bool flag /* src: GUESS (low) */);  // 14017fa30
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520

namespace {
struct LockGuard {
    char* lockPtr;  // src: GUESS (medium) BSReadWriteLock held by the guard
    ~LockGuard() {
        if (lockPtr)
            BSReadWriteLock_UnlockForWrite(lockPtr);
    }
};
}

extern "C" void sub_14016dd80(ExtraDataList* self /* src: GUESS (high) */) {
    char* lock = (char*)&self->_lock;  // src: GUESS (high) BSReadWriteLock at +0x18
    LockGuard guard = {lock};  // src: GUESS (medium) releases lock on scope exit
    BSReadWriteLock_LockForWrite(lock);  // BSReadWriteLock::LockForWrite
    ExtraPersistentCell* result = (ExtraPersistentCell*)BaseExtraList_GetExtraByType(self, 0x6f);  // src: GUESS (medium) lookup with id 0x6f [retyped result -> ExtraPersistentCell: GUESS (confidence: low), read off the code]
    if (result) {
        ExtraDataList_RemoveExtra(self, result, true);
    }
}
