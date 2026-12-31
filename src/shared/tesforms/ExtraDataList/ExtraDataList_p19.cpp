// ExtraDataList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraDataList.h
// Part 19: methods whose helper headers / declarations cannot share a translation unit with ExtraDataList.cpp.
#include "polymorphic_object.h"
#include "types/BaseExtraList.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "types/ExtraDataList.h"
#include "types/ExtraAction.h"
#include "types/TESObjectREFR.h"
#include "types/ExtraPromotedRef.h"
#include "types/TESForm.h"
#include "types/ExtraInteraction.h"
#include "types/BSExtraData.h"
#include "types/ExtraReferenceHandle.h"
#include "types/ExtraAliasInstanceArray.h"
#include "types/SkyrimVM__EventRelayFunctor.h"
#include "global_names.h"  // global names
#include "types/RefrInteraction.h"
extern "C" void ExtraDataList_RemoveExtra(void* list, void* e, bool b);
extern "C" void ExtraPromotedRef_RemoveOwner(ExtraPromotedRef* e, TESForm* a);
struct BSExtraData;
extern "C" BSExtraData* ExtraDataList_Add(void* list, BSExtraData* e);
extern "C" char vtbl_1417ea198[];
namespace {
struct ExtraSWC {
    void* vt;
    long long next;
    long long val;
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void operator delete(void* p) { MMFree(p); }
    ExtraSWC() {
        next = 0;
        vt = vtbl_1417ea198;
        val = 0;
    }
};
}
namespace {
// Struct_140172b80_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140172b80_ref {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_14[0x5C];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140172b80_ref) == 0x78, "Struct_140172b80_ref layout");
}
extern "C" BSExtraData* BaseExtraList_GetExtraByType(void* list, unsigned long long type);
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* id, void* out);
extern "C" unsigned DAT_14219e55c;

// sub_140170b50  name: ExtraDataList::SetActionAndRef  // src: FO4_PDB (?SetActionAndRef@ExtraDataList@@QEAAXW4OBJECT_ACTION@@PEAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.6, gap 3.3)
void ExtraDataList::SetActionAndRef(TESObjectREFR* value /* src: GUESS (high) */, long long, long long) {
    SKD_FN(140170b50);
    BaseExtraList* self = (BaseExtraList*)this;
    AutoMemContext tag(MC_GAME_EXTRADATA);
    LockG2 lock((char*)&((ExtraDataList*)self)->_lock);  // src: GUESS (high)
    ExtraAction* entry = (ExtraAction*)self->GetExtraByType(0xd);  // src: GUESS (high)
    if (entry == 0) {
        if (value == nullptr) return;
        entry = (ExtraAction*)self->GetOrCreateExtra();
    } else if ((char)entry->action == 1 && value == nullptr) {
        ExtraDataList_RemoveExtra(self, entry, true);
        return;
    }
    if (entry != 0) entry->actionRef = value;
}

// sub_1401730a0  name: ExtraDataList::RemovePromotedRefOwner  // src: LE_MAP (?RemovePromotedRefOwner@ExtraDataList@@QAE_NPAVTESForm@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
bool ExtraDataList::RemovePromotedRefOwner(TESForm* form /* src: GUESS (medium) */) {
    SKD_FN(1401730a0);
    BaseExtraList* self = (BaseExtraList*)this;
    AutoMemContext tag(MC_GAME_EXTRADATA);
    LockG2 guard((char*)&((ExtraDataList*)self)->_lock);  // src: GUESS (high) list lock at +0x18
    bool result = true;  // src: GUESS (medium) false when the extra is still referenced
    ExtraPromotedRef* promotedRef = (ExtraPromotedRef*)self->GetExtraByType(0x8c);  // src: GUESS (medium)
    if (promotedRef != nullptr) {
        ExtraPromotedRef_RemoveOwner(promotedRef, form);
        if (promotedRef->promotedRefOwners.size == 0)
            self->RemoveExtraByType(0x8c);
        else
            result = false;
    }
    return result;
}

// sub_140173aa0  name: ExtraDataList::GetInteraction  // src: FO4_PDB (?GetInteraction@ExtraDataList@@QEBAXAEAV?$BSTSmartPointer@VRefrInteraction@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.6, gap 5.3)
void ExtraDataList::GetInteraction(void** dest /* src: GUESS (medium) */) {
    SKD_FN(140173aa0);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraInteraction* extra = (ExtraInteraction*)self->GetExtraByType(0xa9);  // src: GUESS (high)
    if (extra != 0) {
        void** newRef = (void**)extra->interaction;  // src: GUESS (medium)
        void** oldRef = (void**)*dest;  // src: GUESS (medium)
        if (newRef != oldRef) {
            // addref the new object before dropping the old one
            if (newRef != 0) _InterlockedIncrement((volatile long*)&((RefrInteraction*)newRef)->_refCount);
            *dest = newRef;
            if (oldRef != 0) {
                if (_InterlockedExchangeAdd((volatile long*)(oldRef + 1), -1) == 1)
                    ((PolymorphicObject*)oldRef)->DeletingDtor(1);
            }
        }
    }
}

// sub_140170720  name: ExtraDataList::SetStartingWorldOrCell  // src: LE_MAP (?SetStartingWorldOrCell@ExtraDataList@@QAEXPAVTESForm@@@Z, rv5 R2 re-pair (was ExtraStartingWorldOrCell::ExtraStartingWorldOrCell))
// sub_140170720 -- set/clear the ExtraStartingWorldOrCell entry (type 0x48) under the extra-list lock
void ExtraDataList::SetStartingWorldOrCell(TESForm* worldOrCell /* src: GUESS (high) */) {
    SKD_FN(140170720);
    BaseExtraList* self /* src: GUESS (high) */ = (BaseExtraList*)this;
    AutoMemContext tag(MC_GAME_EXTRADATA);
    LockG2 g((char*)&((ExtraDataList*)self)->_lock);
    // A null target clears the entry; otherwise reuse or create the 0x48 entry.
    if (worldOrCell == nullptr) {
        self->RemoveExtraByType(0x48);
    } else {
        ExtraSWC* e = (ExtraSWC*)self->GetExtraByType(0x48);
        if (e == 0) {
            e = new ExtraSWC();
            ExtraDataList_Add(self, (BSExtraData*)e);
        }
        e->val = (long long)worldOrCell;
    }
}

// sub_140172b80  name: ExtraDataList::ForEachAliasInExtraInstanceArray  // src: FO4_PDB (order: between 1401722f0 and 140172d30; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 195, here 191)
// sub_140172b80 -- find extra 0x1c id -> resolve ref; pick list (ref+0x70 if flag bit5); find 0x88 and init with arg
void ExtraDataList::ForEachAliasInExtraInstanceArray(SkyrimVM__EventRelayFunctor* a /* src: GUESS (low) */) {
    SKD_FN(140172b80);
    ExtraReferenceHandle* extra = (ExtraReferenceHandle*)BaseExtraList_GetExtraByType(this, 0x1c);  // src: GUESS (medium) extra found by type 0x1c (holds the ref id)
    unsigned formId = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (medium) default id when extra is absent
    if (extra != 0) formId = extra->containerRef;
    Struct_140172b80_ref* ref = 0;  // src: GUESS (medium) object resolved from the id
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&formId, &ref);
    ExtraDataList* list = this;  // src: GUESS (medium) list to search, may be the ref's own list
    if (ref != 0 && ((ref->formFlags >> 5) & 1) != 0) list = (ExtraDataList*)&ref->extraList;
    ExtraAliasInstanceArray* found88 = (ExtraAliasInstanceArray*)BaseExtraList_GetExtraByType(list, 0x88);  // src: GUESS (low) extra of type 0x88
    if (found88 != 0) found88->ForEachAlias((long long*)a);
    if (ref != 0) Rel28(ref);
}
