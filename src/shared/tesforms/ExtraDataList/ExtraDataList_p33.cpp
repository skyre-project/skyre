// ExtraDataList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraDataList.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with ExtraDataList.cpp.
#include "types/TESObjectREFR.h"
#include "types/BaseExtraList.h"
#include "mem_tag_rwlock_extra_list.h"
#include "types/ExtraDataList.h"
extern "C" char vtbl_1417ea058[];
namespace {
struct ExtraMBRef {
    void* vptr;
    void* next;
    long long v;
    ExtraMBRef() {
        next = 0;
        vptr = vtbl_1417ea058;
        v = 0;
    }
    static void* operator new(unsigned long long) { return MMAlloc(0x18); }
};
}

// sub_14016a640  name: ExtraDataList::SetMultiBoundRef  // src: LE_MAP (?SetMultiBoundRef@ExtraDataList@@QAEXPAVTESObjectREFR@@@Z, rv5 R2 re-pair (was ExtraMultiBoundRef::ExtraMultiBoundRef))
// sub_14016a640 -- set (or create) the pointer extra type 0x60 (ExtraMultiBoundRef, qword at +0x10) under tag 0x61 and the
// list lock; a null value removes the extra.
void ExtraDataList::SetMultiBoundRef(TESObjectREFR* value /* src: GUESS (medium) */) {
    SKD_FN(14016a640);
    AutoMemContext tag(MC_GAME_EXTRADATA);
    ListLock lk((char*)&this->_lock);
    if (value == nullptr) {
        BaseExtraList_RemoveExtraByType(this, 0x60);
    } else {
        ExtraMBRef* extra = (ExtraMBRef*)BaseExtraList_GetExtraByType(this, 0x60);  // existing extra of type 0x60, or null (src: GUESS (low))
        if (extra == 0) {
            ExtraMBRef* mbRef = new ExtraMBRef();  // src: GUESS (low)
            mbRef->v = (long long)value;
            this->Add((BSExtraData*)mbRef);  // src: GUESS (low)
        } else {
            extra->v = (long long)value;  // v is the qword at +0x10
        }
    }
}
