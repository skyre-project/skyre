// BaseExtraList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BaseExtraList.h
// Part 12: methods whose helper headers / declarations cannot share a translation unit with BaseExtraList.cpp.
#include "types/ExtraDataList.h"
#include "types/BSExtraData.h"
#include "types/ExtraPersistentCell.h"
#include "types/BaseExtraList.h"
#include "mem_tag_ref_rwlock_spin_guards.h"
extern "C" void ExtraDataList_RemoveExtra(void* self, void* e, bool f);  // 14017fa30

// sub_14016edb0  name: ExtraDataList::RemoveSayToInfoExtra  // src: LE_MAP (matched by reading the code, confidence: high: removes extra 0x71, the say-to topic info; the LE map function has the same body)
// sub_14016edb0 -- under scoped lock (self+0x18): e = sub_14017e840(self, 0x71); if e: sub_14017fa30(self, e, 1).
void BaseExtraList::RemoveSayToInfoExtra() {
    SKD_FN(14016edb0);
    ScopedLock lk((char*)&((ExtraDataList*)this)->_lock);
    ExtraPersistentCell* found = (ExtraPersistentCell*)this->GetExtraByType(0x71);  // src: GUESS (low)
    if (found != nullptr) ExtraDataList_RemoveExtra(this, found, 1);
}
