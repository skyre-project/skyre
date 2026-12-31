// BaseExtraList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BaseExtraList.h
// Part 11: methods whose helper headers / declarations cannot share a translation unit with BaseExtraList.cpp.
#include "types/ExtraDataList.h"
#include "types/BSExtraData.h"
#include "types/ExtraAction.h"
#include "types/BaseExtraList.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include "types/ExtraPersistentCell.h"
#include "types/ExtraAttachRef.h"
struct BSExtraData;
struct ExtraLockList;
extern "C" ExtraAction* ExtraAction_ctor(ExtraAction*);  // 1401811f0
extern "C" BSExtraData* ExtraDataList_Add(void*, BSExtraData*);  // 14017e0e0
// Opaque_140163740_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140163740_mem;
extern "C" ExtraLockList* ExtraLockList_ctor(void*, void*);  // 140181430
extern "C" void ExtraDataList_RemoveExtra(void*, void*, bool);  // 14017fa30
extern "C" char vtbl_1417e9dd8[];

// sub_14015fcb0  name: BaseExtraList::GetOrCreateExtra  // src: GUESS (confidence: medium) (get-or-create of type 0xd, registers via Add)
// sub_14015fcb0 -- get-or-create extra-data of type 0xd (0x20 bytes via MemoryManager, ctor sub_1401811f0) on `self`,
// under allocation-tag scope 0x61 and the object's lock at +0x18; registers a new one with sub_14017e0e0(self, extra). (src: GUESS (low))
BSExtraData* BaseExtraList::GetOrCreateExtra() {
    SKD_FN(14015fcb0);
    AutoMemContext tag(MC_GAME_EXTRADATA);
    LockN lk((char*)&((ExtraDataList*)this)->_lock);
    BSExtraData* extra = this->GetExtraByType(0xd);  // src: GUESS (medium)
    if (extra == 0) {
        ExtraAction* mem = (ExtraAction*)MMAlloc(0x20);  // src: GUESS (medium)
        if (mem)
            extra = ExtraAction_ctor(mem);  // src: GUESS (low)
        else
            extra = 0;  // src: GUESS (low)
        ExtraDataList_Add(this, extra);  // src: GUESS (low)
    }
    return extra;  // src: GUESS (low)
}

// sub_140163740  name: BaseExtraList::SetExtraType0xA3  // src: GUESS (confidence: medium) (finds extra by type 0xa3; updates in place, removes if null, else creates via sub_14017e0e0 under li)
// sub_140163740 -- ExtraDataList: set/clear the extra of type 0xa3: update the existing one in place, remove it when `v`
// is null, or create a new one (0x18 bytes, ctor sub_140181430) when absent; under tag scope 0x61 and the list lock.
void BaseExtraList::SetExtraType0xA3(TESObjectCELL* cell /* src: GUESS (medium) */) {
    SKD_FN(140163740);
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (medium)
    LockN lk((char*)&((ExtraDataList*)this)->_lock);  // src: GUESS (medium)
    ExtraPersistentCell* found = (ExtraPersistentCell*)this->GetExtraByType(0xa3);  // src: GUESS (medium)
    if (found == 0) {
        if (cell != 0) {
            Opaque_140163740_mem* mem = (Opaque_140163740_mem*)MMAlloc(0x18);  // src: GUESS (medium)
            BSExtraData* created = 0;  // src: GUESS (medium)
            if (mem) created = (BSExtraData*)ExtraLockList_ctor(mem, cell);
            GUARD(ExtraDataList_Add((char*)this, created));
        }
    } else if (cell == 0) {
        GUARD(ExtraDataList_RemoveExtra(this, found, true));
    } else {
        found->persistentCell = cell;
    }
}

// sub_140165cf0  name: ExtraDataList::SetAttachRef  // src: FO4_PDB (?SetAttachRef@ExtraDataList@@QEAAXV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.4, gap 4.3)
// sub_140165cf0 -- ExtraDataList: set the ExtraAttachRef-style extra (type 0xac, vtable 0x1417e9dd8, 0x18 bytes) to *p, or
// remove the extra (sub_14017f8b0(self, 0xac)) when *p is zero; under tag scope 0x61 and the list lock (+0x18).
void BaseExtraList::SetAttachRef(int* value /* src: GUESS (medium) */) {
    SKD_FN(140165cf0);
    AutoMemContext tag(MC_GAME_EXTRADATA);
    LockN lk((char*)&((ExtraDataList*)this)->_lock);
    if (*value != 0) {
        ExtraAttachRef* attachExtra = (ExtraAttachRef*)this->GetExtraByType(0xac);  // src: GUESS (medium)
        if (attachExtra) {
            attachExtra->attachRef = *value;
        } else {
            ExtraAttachRef* newExtra = (ExtraAttachRef*)MMAlloc(0x18);  // src: GUESS (medium)
            if (newExtra) {
                newExtra->next = 0;
                *(void**)newExtra = vtbl_1417e9dd8;
                newExtra->attachRef = 0;
            }
            newExtra->attachRef = *value;
            ExtraDataList_Add(this, newExtra);
        }
    } else {
        this->RemoveExtraByType(0xac);
    }
}
