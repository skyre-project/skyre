// name: TESForm::RefreshCachedFormType  // src: GUESS (confidence: low) (write-locks self+0x18, looks up by constant 0x6b, conditionally processes the found entry, then unlo)
// sub_14016d9b0: lock a1+0x18, call sub_14017e840(a1,0x6b); if non-null call sub_14017fa30(a1,r,true); unlock a1+0x18.
#include "types/ExtraPersistentCell.h"
#include "types/ExtraDataList.h"
struct BSExtraData;

// ExtraDataList in sub_14016d9b0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
extern "C" BSExtraData* BaseExtraList_GetExtraByType(void* param_1, unsigned long long param_2);  // 14017e840
extern "C" void ExtraDataList_RemoveExtra(void* self, void* a, bool b);  // 14017fa30
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520

extern "C" void sub_14016d9b0(ExtraDataList* self /* src: GUESS (high) */) {
    char* lock = (char*)&self->_lock;  // src: GUESS (medium) lock field at +0x18
    try {
        BSReadWriteLock_LockForWrite(lock);
        ExtraPersistentCell* found = (ExtraPersistentCell*)BaseExtraList_GetExtraByType(self, 0x6b);  // src: GUESS (low) lookup result [retyped found -> ExtraPersistentCell: GUESS (confidence: low), read off the code]
        if (found) ExtraDataList_RemoveExtra(self, found, true);
        if (lock) BSReadWriteLock_UnlockForWrite(lock);
    } catch (...) {
        throw;
    }
}
