// name: TESForm::RefreshCachedFormType  // src: GUESS (confidence: low) (write-locks self+0x18, looks up by constant 0x6b, conditionally processes the found entry, then unlo)
// sub_14016d9b0: lock a1+0x18, call sub_14017e840(a1,0x6b); if non-null call sub_14017fa30(a1,r,true); unlock a1+0x18.
#include "types/ExtraPersistentCell.h"
struct BSExtraData;

namespace {
// Struct_14016d9b0_self: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of ExtraDataList, field names from there)
struct Struct_14016d9b0_self {
    unsigned char _pad_0[0x18];
    unsigned char _lock[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14016d9b0_self) == 0x20, "Struct_14016d9b0_self layout");
}
extern "C" BSExtraData* BaseExtraList_GetExtraByType(void* param_1, unsigned long long param_2);  // 14017e840
extern "C" void ExtraDataList_RemoveExtra(void* self, void* a, bool b);  // 14017fa30
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520

extern "C" void sub_14016d9b0(Struct_14016d9b0_self* self /* src: GUESS (high) */) {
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
