// ExtraDataList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraDataList.h
// Part 15: methods whose helper headers / declarations cannot share a translation unit with ExtraDataList.cpp.
#include "types/ExtraDataList.h"
#include "types/BSExtraData.h"
#include "types/ExtraReferenceHandle.h"
#include "types/BaseExtraList.h"
#include "types/ExtraTextDisplayData.h"
#include "field_vcall_ref_extra_handle.h"
#include "types/ExtraCharge.h"
#include "types/ExtraAshPileRef.h"
#include "types/ExtraAction.h"
#include "types/ExtraObjectHealth.h"
#include "types/ExtraFlags.h"
#include "types/ExtraAliasInstanceArray.h"
#include "global_names.h"  // global names
#include "types/Struct_1402e6e50.h"

namespace {
// Struct_140172810_extraData_presence: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140172810_extraData_presence {
    unsigned char _pad_0[0x14];
    unsigned char presenceBits;  // 14  src: GUESS (medium)
};
}
namespace {
// Struct_140162e90_refObj_v: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140162e90_refObj_v {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_14[0x5C];
    unsigned char extraList[0x8];  // 70  src: GUESS (low) (field of TESObjectREFR)
};
}
namespace {
// Struct_140162e90_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140162e90_refObj {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_14[0x4];
};
}
extern "C" unsigned DAT_14219e55c;
extern "C" void BSReadWriteLock_LockForRead(void* lk);
extern "C" void BSReadWriteLock_UnlockForRead(void* lk);
// 140ce3510
namespace {
struct Lk {
    void* lk;
    explicit Lk(void* p) : lk(p) { BSReadWriteLock_LockForRead(p); }
    ~Lk() {
        if (lk) BSReadWriteLock_UnlockForRead(lk);
    }
};
}
namespace {
// Struct_140172d30_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140172d30_obj {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // +10  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_14[0x5C];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140172d30_obj) == 0x78, "Struct_140172d30_obj layout");
}
namespace {
// Struct_140172d30_handleObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140172d30_handleObj {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140172d30_handleObj) == 0x18, "Struct_140172d30_handleObj layout");
}
namespace {
// Struct_1401692e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401692e0_self {
    unsigned char _pad_0[0x18];
    unsigned char _lock[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of ExtraDataList)
};
static_assert(sizeof(Struct_1401692e0_self) == 0x20, "Struct_1401692e0_self layout");
}
extern "C" void BSReadWriteLock_LockForWrite(void* lk);
extern "C" void BSReadWriteLock_UnlockForWrite(void* lk);
// 140ce3520
namespace {
struct Lk_1401692e0 {
    void* lk;  // src: GUESS (high)
    explicit Lk_1401692e0(void* p /* src: GUESS (high) */) : lk(p) { BSReadWriteLock_LockForWrite(p); }
    ~Lk_1401692e0() {
        if (lk) BSReadWriteLock_UnlockForWrite(lk);
    }
};
}

// sub_140162e90  name: ExtraDataList::GetTextData  // src: LE_MAP (?GetTextData@ExtraDataList@@QBEPAVExtraTextDisplayData@@XZ, matched within its source file (tools: small pool), confidence: medium: score 13.5, gap 8.0)
ExtraTextDisplayData* ExtraDataList::GetTextData() {
    SKD_FN(140162e90);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraReferenceHandle* handleExtra = (ExtraReferenceHandle*)self->GetExtraByType(0x1c);  // src: GUESS (medium) (record 0x1c lookup result)
    unsigned handleId = handleExtra ? handleExtra->containerRef : BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (medium) (handle id from payload or default)
    Struct_140162e90_refObj* smartPtrObj = 0;  // src: GUESS (medium) (out-param of GetSmartPointer)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handleId, &smartPtrObj);
    RefGuard guard;  // src: GUESS (low) (ref-count guard for smartPtrObj)
    guard.p = smartPtrObj;
    Struct_140162e90_refObj_v* refObj = (Struct_140162e90_refObj_v*)smartPtrObj;  // src: GUESS (medium) (ref-counted object)
    BSExtraData* record;  // src: GUESS (medium) (record 0x99 result)
    if (refObj && Bit_(refObj->formFlags, 5)) {
        record = (BSExtraData*)BaseExtraList_GetExtraByType(refObj->extraList, 0x99);
        if (!record) record = self->GetExtraByType(0x99);
    } else {
        record = self->GetExtraByType(0x99);
    }
    return (ExtraTextDisplayData*)record;
}

// sub_140164950  name: ExtraDataList::GetCurrentCharge  // src: LE_MAP (?GetCurrentCharge@ExtraDataList@@QBEMXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
float ExtraDataList::GetCurrentCharge() {
    SKD_FN(140164950);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraCharge* record = (ExtraCharge*)self->GetExtraByType(0x28);  // src: GUESS (medium) record found by type 0x28
    if (record) return record->charge;
    return -1.0f;
}

// sub_1401672a0  name: ExtraDataList::GetAshPileRef  // src: FO4_PDB (order: between 140166fc0 and 1401672e0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 41, here 44)
unsigned* ExtraDataList::GetAshPileRef(unsigned* out /* src: GUESS (high) */) {
    SKD_FN(1401672a0);
    BaseExtraList* self = (BaseExtraList*)this;
    *out = 0;
    ExtraAshPileRef* extraRec = (ExtraAshPileRef*)self->GetExtraByType(0x85);  // src: GUESS (medium) record found for type 0x85
    if (extraRec) *out = extraRec->ashPileRef;
    return out;
}

// sub_140170940  name: ExtraDataList::GetAction  // src: FO4_PDB (order: between 140170720 and 140171550; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 51, here 54)
bool ExtraDataList::GetAction(unsigned mask /* src: GUESS (medium) */) {
    SKD_FN(140170940);
    BaseExtraList* self = (BaseExtraList*)this;
    // BaseExtraList::GetExtraByType (sub_14017e840); record type 0xd, flag byte at +0x10
    ExtraAction* record = (ExtraAction*)self->GetExtraByType(0xd);  // src: GUESS (medium)
    if (record) return (mask & (unsigned char)record->action) != 0;
    return (mask & 1) != 0;  // record absent: default flag is 1
}

// sub_140170dc0  name: ExtraDataList::GetObjectHealth  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ExtraDataList::GetObjectHealth: gives the health of ExtraObjectHealth (0x55), -1 without it)
float ExtraDataList::GetObjectHealth() {
    SKD_FN(140170dc0);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraObjectHealth* rec = (ExtraObjectHealth*)self->GetExtraByType(0x55);  // src: GUESS (medium) record 0x55 lookup result
    if (rec) return rec->health;
    return -1.0f;
}

// sub_140172810  name: ExtraDataList::GetExtraFlag  // src: FO4_PDB (order: between 1401722f0 and 140172d30; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 136, here 159)
// sub_140172810 -- bool: under the (recursively taken) lock at this+0x18, if the owner (+0x10) has flag bit 0
// at +0x14, return whether rec 0xa0 payload (+0x10) has any bit of mask set.
bool ExtraDataList::GetExtraFlag(unsigned mask /* src: GUESS (medium) */) {
    SKD_FN(140172810);
    Lk outer((char*)&this->_lock);  // src: GUESS (low) -- scope guard for the read lock
    unsigned char hasFlag = 0;  // src: GUESS (medium) -- bit 0 of presence+0x14
    {
        Lk inner((char*)&this->_lock);  // src: GUESS (low) -- nested re-entrant lock guard
        if (this->_extraData.presence) hasFlag = ((Struct_140172810_extraData_presence*)this->_extraData.presence)->presenceBits & 1;
    }
    bool result = false;  // src: GUESS (medium)
    if (hasFlag) {
        ExtraFlags* rec = (ExtraFlags*)BaseExtraList_GetExtraByType(this, 0xa0);  // src: GUESS (medium) -- record 0xa0
        result = (rec->flags & mask) != 0;
    }
    return result;
}

// sub_140172d30  name: ExtraDataList::HasQuestObjectAlias  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140172d30 -- bool: rec 0x88 (looked up on the handle object +0x70 list when flag bit5 set, else self)
// exists and sub_140188780(rec) is true.
bool ExtraDataList::HasQuestObjectAlias() {
    SKD_FN(140172d30);
    ExtraReferenceHandle* extra = (ExtraReferenceHandle*)BaseExtraList_GetExtraByType(this, 0x1c);  // src: GUESS (medium)
    unsigned id = extra ? extra->containerRef : BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (medium)
    Struct_140172d30_handleObj* handleObj = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&id, &handleObj);
    RefGuard guard;  // src: GUESS (medium)
    guard.p = handleObj;
    Struct_140172d30_obj* obj = (Struct_140172d30_obj*)handleObj;  // src: GUESS (medium)
    BaseExtraList* base = (BaseExtraList*)this;  // src: GUESS (medium) [retyped base -> BaseExtraList: GUESS (confidence: medium), read off the code]
    // bit 5 of the handle object's flags redirects the lookup to its +0x70 list
    if (obj && Bit_(obj->formFlags, 5)) base = (BaseExtraList*)&obj->extraList;
    ExtraAliasInstanceArray* rec = (ExtraAliasInstanceArray*)base->GetExtraByType(0x88);
    bool found = false;  // src: GUESS (high)
    if (rec && rec->HasQuestObject()) found = true;  // src: GUESS (low)
    return found;  // src: GUESS (low)
}

// sub_1401692e0  name: ExtraDataList::GetExtraDataByType  // src: GUESS (confidence: medium) (locks self+0x18 around a single type-0x71 lookup; dialogue/exclusive-branch callers suggest extra da)
// sub_1401692e0 -- lock (self+0x18) around a rec-0x71 lookup on self.
Struct_1402e6e50* ExtraDataList::GetExtraDataByType() {
    SKD_FN(1401692e0);
    Struct_1401692e0_self* self = (Struct_1401692e0_self*)this;
    // Hold the lock at self+0x18 until the record lookup returns.
    Lk_1401692e0 g((char*)&self->_lock);  // src: GUESS (medium)
    BSExtraData* rec = (BSExtraData*)BaseExtraList_GetExtraByType(self, 0x71);  // src: GUESS (medium)
    return (Struct_1402e6e50*)rec;  // src: GUESS (low)
}
