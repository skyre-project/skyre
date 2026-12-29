#include "types/ExtraDataList.h"
// name: Actor::ProcessLockedSubobject  // src: GUESS (confidence: low) (takes write lock at a1+0x18, looks up subobject by ID 0x8e, calls handler if found, then unlocks)
// sub_14016ed10: lock a1+0x18, call sub_14017e840(a1,0x8e); if non-null call sub_14017fa30, then release the lock.

// ExtraDataList in sub_14016ed10: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
extern "C" long long* BaseExtraList_GetExtraByType(long long param_1, unsigned long long param_2);  // 14017e840
extern "C" void ExtraDataList_RemoveExtra(char* self, void* a, bool b);  // 14017fa30
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520

extern "C" void sub_14016ed10(ExtraDataList* self /* src: GUESS (high) */) {
    char* lock = (char*)&self->_lock;  // src: GUESS (high) (lock embedded at +0x18)
    try {
        BSReadWriteLock_LockForWrite((volatile unsigned long*)lock);
        long long* subobject = BaseExtraList_GetExtraByType((long long)self, 0x8e);  // src: GUESS (medium) (BaseExtraList::GetExtraByType, ID 0x8e)
        if (subobject) {
            ExtraDataList_RemoveExtra((char*)self, subobject, true);
        }
        if (lock) {
            BSReadWriteLock_UnlockForWrite(lock);
        }
    } catch (...) {
        throw;
    }
}
