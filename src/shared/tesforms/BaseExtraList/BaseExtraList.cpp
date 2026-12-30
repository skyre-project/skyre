// BaseExtraList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BaseExtraList.h
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/BSHandleRefObject.h"
#include "types/TESObjectREFRDef__ILinkedReferenceFunctor.h"
#include "polymorphic_object.h"
#include "types/ExtraShouldWear.h"
#include "types/ExtraReferenceHandle.h"
#include "types/ExtraPackage.h"
#include "types/ExtraOpenCloseActivateRef.h"
#include "types/ExtraModelSwap.h"
#include "types/ExtraLeveledItem.h"
#include "types/ExtraDetachTime.h"
#include "types/ExtraCombatStyle.h"
#include "types/ExtraCellSkyRegion.h"
#include "types/ExtraCellMusicType.h"
#include "types/ExtraCellImageSpace.h"
#include "types/ExtraActivateRef.h"
#include "types/ExtraRegionList.h"
#include "types/ExtraPatrolRefData.h"
#include "types/ExtraEncounterZone.h"
#include "types/ExtraContainerChanges.h"
#include "types/ExtraActivateRefChildren.h"
#include "types/Struct_140168730.h"
#include "types/Struct_140164bd0.h"
#include "types/ExtraSpawnContainer.h"
#include "types/ExtraSceneData.h"
#include "types/ExtraActivateLoopSound.h"
#include "types/ExtraPresenceBits.h"
#include "types/ExtraNorthRotation.h"
#include "types/ExtraLevCreaModifier.h"
#include "types/ExtraSayToTopicInfo.h"
#include "types/ExtraDataList.h"
#include "types/BSExtraData.h"
#include "types/BaseExtraList.h"
#include <string.h>
#include <intrin.h>
#include "mem_tag_ref20_rwlock_guards.h"
#include "mem_ref_release_rwlock_read_spin.h"
#include "types/TESPackage.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include "types/TESForm.h"
#include "types/ExtraLeveledCreature.h"
#include "types/TESNPC.h"
#include "types/BGSScene.h"
#include <windows.h>
#include <stddef.h>
#include "types/Actor.h"
#include "types/ExtraPersistentCell.h"
#include "types/ExtraHavok.h"
#include "types/ExtraFactionChanges.h"
#include "types/TESFaction.h"
#include "types/ExtraPatrolRefInUseData.h"
#include "types/ExtraInteraction.h"
#include "types/ExtraRoomRefDataBlock.h"
#include "global_names.h"  // global names

namespace {
// Struct_p_p_17: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_p_p_17 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140169670_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140169670_record {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140169670_record) == 0x18, "Struct_140169670_record layout");
}

namespace {
// Struct_1401696a0_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401696a0_record {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_1401696a0_record) == 0x20, "Struct_1401696a0_record layout");
}

namespace {
// Struct_14016f7e0_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14016f7e0_record {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_14016f7e0_record) == 0x18, "Struct_14016f7e0_record layout");
}

// Opaque_140167c20_ref: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140167c20_ref;

namespace {
// Struct_140156dc0_pb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140156dc0_pb {
    unsigned char presenceBits;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140156dc0_pb) == 0x8, "Struct_140156dc0_pb layout");
}

namespace {
// Struct_140156960_tlsCtx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140156960_tlsCtx {
    unsigned char _pad_0[0x10];
    unsigned int changeCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* cachedList;                        // 18  src: GUESS (medium)
    unsigned char extraCache[0x1];           // 20 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_140156960_tlsCtx) == 0x28, "Struct_140156960_tlsCtx layout");
}

namespace {
// Struct_140167ae0_extra: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140167ae0_extra {
    unsigned char _pad_0[0x10];
    int capacity;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned char entries[0x10];          // 18  src: GUESS (medium)
    unsigned int count;                 // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140167ae0_extra) == 0x30, "Struct_140167ae0_extra layout");
}

namespace {
// Struct_140167c20_extraEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140167c20_extraEntry {
    unsigned char _pad_0[0x10];
    int capacityFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    long long entries;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned int count;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140167c20_extraEntry) == 0x30, "Struct_140167c20_extraEntry layout");
}

namespace {
// Struct_140156dc0_bm: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140156dc0_bm {
    long long unk00;                    // 00
    long long unk08;                    // 08
    int unk10;                          // 10
    short unk14;                        // 14
    char unk16;                         // 16
    unsigned char _pad_17[0x1];
};
static_assert(sizeof(Struct_140156dc0_bm) == 0x18, "Struct_140156dc0_bm layout");
}
extern "C" void* vtbl_1417e99a8[];
extern "C" unsigned int DAT_14219e528;
extern "C" unsigned int _tls_index;
namespace {
struct TagScope_140156960 {
    unsigned int old;
    __forceinline TagScope_140156960(unsigned int tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_140156960() {
        core1_tlsAllocTag = old;
    }
};
}
struct BSExtraData;
struct MemoryManager;
extern "C" void BSReadWriteLock_ctor(void* lk /* src: GUESS (medium) */);  // 140ce3230
extern "C" void ExtraAnimGraphManager_QAnimationGraphManager(void* self, long long* arReturnedAnimGraphMgr);  // 140180460
namespace {
struct RefHold {
    long long p;
    RefHold() : p(0) {}
    ~RefHold() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
extern "C" unsigned DAT_14219e55c;
extern "C" void BaseExtraList_AddChildPair(void* self /* src: GUESS (medium) (child-pair owner, target + 0x70) */, unsigned* param_2 /* src: GUESS (medium) (hash result) */, long long param_3 /* src: GUESS (medium) (entry key) */);  // 140167cf0
namespace {
struct Entry {
    long long key;  // src: GUESS (medium) (passed as child key)
    char* target;  // src: GUESS (high) (entry target object)
};
}
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, char** out);  // 14017ed00
namespace {
struct RefPtr {
    char* p;
    RefPtr() : p(0) {}
    ~RefPtr() {
        if (p) {
            long* rc = (long*)&((TESObjectREFR*)p)->_refCount;
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3ff) == 0)
                ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p)))->DeleteThis)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p));  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};
}
extern "C" char* ExtraActivateRef_GetData_82fb0(BSExtraData*, TESObjectREFR*);  // 140182fb0
extern "C" float ExtraLevCreaModifier_GetMultiplier(void* n);  // 140184a80
extern "C" int ExtraLevCreaModifier_GetAllBelowForce(void* n);  // 140184ab0
// BSReadWriteLock::UnlockForRead  // src: GUESS (high)
extern "C" void ExtraDataList_Add(void* self, void* node);  // 14017e0e0
extern "C" void BaseExtraList_RemoveExtraByType(BaseExtraList* self, int type);  // 14017f8b0
extern "C" char DAT_1417ea578[];
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

}
extern "C" char vtbl_1417ea598[];
extern "C" void ExtraDataList_RemoveExtra(BaseExtraList* self, void* a, bool b);  // 14017fa30
extern "C" void* ExtraPoison_QPoison(void*);  // 140184b80
extern "C" void ExtraDataList_RemoveExtraDataIfPresent(BaseExtraList* self);  // 14016df10
extern "C" void ExtraSayToTopicInfo_SetTopic(void* node, void* v);  // 140186f50
extern "C" void* ExtraSayToTopicInfo_GetTopic(void*);  // 140186f90
extern "C" void* ExtraPatrolRefInUseData_ctor(void* self, Actor* arg);  // 1401861c0
extern "C" char ExtraPatrolRefInUseData_GetCanBeUsedBy(ExtraPatrolRefInUseData* self, TESForm* param_2);  // 1401861f0
extern "C" char* ExtraFollowerSwimBreadcrumbs_ctor(void* mem);  // 140186fd0
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1417ea8d8[];
namespace {
struct SP {
    char* p;
    SP(char* q) : p(q) {
        if (p) _InterlockedIncrement((volatile long*)&((Struct_p_p_17*)p)->unk08[0]);
    }
    ~SP() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((Struct_p_p_17*)p)->unk08[0], -1) == 1) ((void (*)(void*))(*(const NiRefObject_vtbl**)p)->DeleteThis)(p);  // class: GUESS (confidence: high) (read, not recorded)
        }
    }
};
}
extern "C" char DAT_1417ea298[];
extern "C" void* ExtraFactionChanges_ctor_7b1f0(void* p);  // 14017b1f0
extern "C" void* ExtraInteraction_ctor(ExtraInteraction*, void*);  // 14018c280
extern "C" char vtbl_1417ea458[];

// sub_140156960  name: BaseExtraList::~BaseExtraList  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140156960: BaseExtraList destructor body
void BaseExtraList::Destruct() {
    SKD_FN(140156960);
    *((void**)this) = vtbl_1417e99a8;
    Struct_140156960_tlsCtx* tlsCtx = (Struct_140156960_tlsCtx*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (low)
    TagScope_140156960 scope(0x61);

    ++GlobalStateCounter;
    ++tlsCtx->changeCount;
    // Clear the per-thread cache if this object is the one it currently holds.
    if ((void*)this == tlsCtx->cachedList) {
        memset(&tlsCtx->extraCache, 0, 0x5b0);
        _ReadWriteBarrier();
        tlsCtx->cachedList = 0;
    }

    // Walk and release the extra-data entry list.
    BSExtraData* entry = this->data;  // src: GUESS (medium)
    while (entry) {
        BSExtraData* nextEntry = entry->next;  // src: GUESS (medium)
        this->data = nextEntry;
        entry->__vecDelDtor(1);
        entry = nextEntry;
    }

    ExtraPresenceBits* pending = this->presence;  // src: GUESS (low)
    if (pending) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        }
        MemoryManager_Instance_cbuffer.Deallocate(pending, false);
        this->presence = 0;
    }
}

// sub_140156dc0  name: BaseExtraList::AddExtraData  // src: GUESS (confidence: medium) (appends node to the self+8 list tail, sets a kind bit in a lazily allocated presence bitmap; ExtraDa)
// sub_140156dc0 -- append node to the singly linked list at self+8 (link at +8), and mark its
// kind (vfn[1]() >> 3, if < 0x17) in the lazily allocated 0x17-byte bitmap at self+0x10.
BSExtraData* BaseExtraList::AddExtraData(BSExtraData* node /* src: GUESS (high) */) {
    SKD_FN(140156dc0);
    unsigned k = ((unsigned (*)(BSExtraData*))(*(BSExtraData_vtbl**)(node))->GetType)(node);  // src: GUESS (medium) kind id from GetType
    BSExtraData* head = this->data;
    if (head == 0) {
        this->data = node;
    } else {
        BSExtraData* n = head->next;  // src: GUESS (medium) walk cursor
        while (n != 0) {
            head = n;
            n = n->next;
        }
        head->next = node;
    }
    unsigned byteIdx = k >> 3;  // src: GUESS (medium) bitmap byte index
    if (byteIdx < 0x17) {
        if (this->presence == 0) {
            Struct_140156dc0_bm* bm = (Struct_140156dc0_bm*)MMAlloc17(0x17);  // src: GUESS (medium) lazily allocated presence bitmap
            *(void**)&this->presence = bm;
            bm->unk00 = 0;
            bm->unk08 = 0;
            bm->unk10 = 0;
            bm->unk14 = 0;
            bm->unk16 = 0;
        }
        Struct_140156dc0_pb* pb = (Struct_140156dc0_pb*)((unsigned long long)byteIdx + (char*)this->presence);  // src: GUESS (medium) bitmap byte pointer
        pb->presenceBits = pb->presenceBits | (unsigned char)(1 << (k & 7));
    }
    return node;
}

// sub_140157170  name: BaseExtraList::TransferExtraData  // src: GUESS (confidence: medium) (unlinks node from list with destroy=false, clears next, then re-adds it to owner via sub_140156dc0)
void* BaseExtraList::TransferExtraData(BSExtraData* extra /* src: GUESS (medium) */, BaseExtraList* owner /* src: GUESS (low) */) {
    SKD_FN(140157170);
    if (!extra)
        return 0;
    if (!owner)
        return 0;
    // unlink the node from the list before handing it to the owner
    this->Remove(extra, false);
    extra->next = 0;
    return owner->AddExtraData(extra);
}

// sub_140164740  name: BaseExtraList::GetExtraFlag  // src: GUESS (confidence: low) (looks up extra type 0x96 via helper, outputs its flag byte, returns presence)
// sub_140164740 -- look up extra-data type 0x96; *outFlag = (flag byte at +0x10 != 0), false if absent; returns found.
bool BaseExtraList::GetExtraFlag(bool* outFlag /* src: GUESS (medium) */) {
    SKD_FN(140164740);
    ExtraShouldWear* extraData = (ExtraShouldWear*)this->GetExtraByType(0x96);  // src: GUESS (medium)
    if (extraData != 0 && *(char*)&extraData->unk10 != 0) {
        *outFlag = true;
        return extraData != 0;
    }
    *outFlag = false;
    return extraData != 0;
}

// sub_140164c20  name: ExtraDataList::GetInventoryChanges  // src: GUESS (confidence: medium) (returns the data of extra type 0x15; every caller uses it as InventoryChanges)
// sub_140164c20 (SkyrimSE.exe 1.7.104.0): form-id field getter: lookup(id=0x15) -> ptr @+0x10, else 0
void* BaseExtraList::GetInventoryChanges() {
    SKD_FN(140164c20);
    // Lookup of record id 0x15; the result's +0x10 field is returned.
    ExtraContainerChanges* entry = (ExtraContainerChanges*)this->GetExtraByType(0x15);  // src: GUESS (medium)
    if (entry) return entry->changes;
    return 0;
}

// sub_140164c80  name: ExtraDataList::GetContainerReferenceHandle  // src: FO4_PDB (matched by hand, confidence: medium: object order, body, callers; ExtraDataList::GetContainerReferenceHandle: gives the handle of the container that ExtraReferenceHandle (0x1c) keeps, the null handle without it)
// sub_140164c80 -- out = (sub_14017e840(a, 0x1c) ? that->+0x10 : DAT_14219e55c); returns out.
unsigned* BaseExtraList::GetCount(unsigned* out /* src: GUESS (medium) caller-supplied result slot */) {
    SKD_FN(140164c80);
    ExtraReferenceHandle* found = (ExtraReferenceHandle*)this->GetExtraByType(0x1c);  // src: GUESS (medium) lookup result, null when absent
    if (found) {
        *out = found->containerRef;
        return out;
    }
    *out = BSUntypedPointerHandle_16_10_hNull;  // fallback global when the lookup fails
    return out;
}

// sub_140164cf0  name: ExtraDataList::GetPackageExtraComplete  // src: FO4_PDB (ExtraDataList::GetPackageExtraComplete, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.1; callees same 0, other 0)
// sub_140164cf0 (SkyrimSE.exe 1.7.104.0): form-id getter: lookup(id=0x19) -> bit0 of u8 @+0x20, else 0
unsigned char BaseExtraList::GetLookupFlagBit0() {
    SKD_FN(140164cf0);
    ExtraPackage* entry = (ExtraPackage*)this->GetExtraByType(0x19);  // src: GUESS (medium)
    // flag byte at +0x20 holds the result in bit 0
    if (entry) return (unsigned char)entry->actionComplete & 1;
    return 0;
}

// sub_140164d20  name: Actor::IsGhost  // src: GUESS (confidence: low) (looks up a fixed id record in self and returns one flag bit; the id meaning is unknown)
// sub_140164d20 (SkyrimSE.exe 1.7.104.0): form-id getter: lookup(id=0x19) -> bit1 of u8 @+0x20, else 0
unsigned char BaseExtraList::IsGhost() {
    SKD_FN(140164d20);
    ExtraPackage* record = (ExtraPackage*)this->GetExtraByType(0x19);  // src: GUESS (medium) lookup result record; BaseExtraList::GetExtraByType
    if (record) return ((unsigned char)record->actionComplete >> 1) & 1;
    return 0;
}

// sub_140164e20  name: ExtraDataList::GetExtraLevelItemFormID  // src: FO4_PDB (order: between 140164df0 and 140164e50; position, no other candidate close, 2 direct neighbours paired; FO4 size 29, here 38)
// sub_140164e20 (SkyrimSE.exe 1.7.104.0): form-id getter: lookup(id=0x2e) -> s16 @+0x10, else -1
int BaseExtraList::GetExtraLevel() {
    SKD_FN(140164e20);
    ExtraLeveledItem* lookup = (ExtraLeveledItem*)this->GetExtraByType(0x2e);  // src: GUESS (medium)
    if (lookup) return *(short*)&lookup->levItem;
    return -1;
}

// sub_140167ae0  name: BaseExtraList::PropagateLinkedRefChild  // src: GUESS (confidence: low) (looks up extra type 0x50, loops entries, hashes src, calls AddChildPair per target)
// sub_140167ae0: broadcast sub_140167cf0 across extra-data 0x50 entries
void BaseExtraList::PropagateLinkedRefChild(TESObjectREFR* src /* src: GUESS (low) (hashed key source passed to sub_1402f60c0) */) {
    SKD_FN(140167ae0);
    Struct_140167ae0_extra* extra = (Struct_140167ae0_extra*)this->GetExtraByType(0x50);  // src: GUESS (medium) (extra-data lookup for type 0x50)
    if (extra) {
        unsigned int count = extra->count;  // src: GUESS (medium) (entry count)
        if (count) {
            int cap = extra->capacity;  // src: GUESS (medium) (capacity; negative means inline storage)
            Entry* base = (Entry*)&extra->entries;  // src: GUESS (medium) (entry array start)
            Entry* cur = base;  // src: GUESS (high) (iterator)
            if (cap >= 0) {
                cur = *(Entry**)base;  // heap storage: entries live behind a pointer
                base = cur;
            }
            for (Entry* end = base + count; cur != end; ++cur) {  // src: GUESS (medium) (one-past-end)
                char* target = cur->target;  // src: GUESS (high) (entry target object)
                if (target) {
                    unsigned int tmp;  // src: GUESS (medium) (scratch output for sub_1402f60c0)
                    unsigned int* h = src->GetHandle(&tmp);  // src: GUESS (medium) (hash result)
                    BaseExtraList_AddChildPair(target + 0x70, h, cur->key);
                }
            }
        }
    }
}

// sub_140167c20  name: TESObjectREFR::VisitExtraHandleRefs  // src: GUESS (confidence: low) (looks up extra entry type 0x51, resolves each {key, handle} pair via GetSmartPointer, calls visitor )
// sub_140167c20 -- visit the entries of extra-data type 0x51 (16-byte {key, handle} pairs in a small array,
// inline when the flag dword's sign bit is set): resolve each handle and call visitor->vtbl[1](visitor, key, ref).
void BaseExtraList::VisitExtraHandleRefs(void** visitor /* src: GUESS (medium) visitor object called per pair */) {
    SKD_FN(140167c20);
    Struct_140167c20_extraEntry* extraEntry = (Struct_140167c20_extraEntry*)this->GetExtraByType(0x51);  // src: GUESS (medium) extra-data entry of type 0x51
    if (extraEntry != 0 && extraEntry->count != 0) {
        // Flag sign bit selects inline storage vs. a heap pointer to the pair array.
        long long* pair = &extraEntry->entries;  // src: GUESS (medium) current {key, handle} pair
        if (-1 < extraEntry->capacityFlags) pair = (long long*)*pair;
        long long* pairEnd = pair + (unsigned long long)extraEntry->count * 2;  // src: GUESS (medium) one past last pair
        for (; pair != pairEnd; pair = pair + 2) {
            RefPtr handleRef;  // src: GUESS (medium) holds the resolved smart pointer
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(pair + 1, &handleRef.p);
            Opaque_140167c20_ref* ref = (Opaque_140167c20_ref*)handleRef.p;  // src: GUESS (medium) resolved ref passed to visitor
            ((void (*)(void*, long long, char*))(*(const TESObjectREFRDef__ILinkedReferenceFunctor_vtbl**)visitor)->operator__)(visitor, *pair, (char*)ref);
        }
    }
}

// sub_140169bf0  name: TESObjectREFR::HasExtraData93  // src: GUESS (confidence: medium) (wraps one extra-data lookup by type 0x93, returns whether non-null; caller is Actor::MoveToHigh)
// sub_140169bf0: check presence of extra data 0x93
bool BaseExtraList::HasExtraData93() {
    SKD_FN(140169bf0);
    bool has_extra_data = false;  // src: GUESS (medium) result of extra-data lookup
    if (this->GetExtraByType(0x93) != 0)
        has_extra_data = true;
    return has_extra_data;  // src: GUESS (low)
}

// sub_140169c30  name: ExtraDataList::GetPoison  // src: FO4_PDB (order: between 140169a60 and 140169c60; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 33, here 36)
// sub_140169c30 -- r = sub_14017e840((BaseExtraList*)a, 0x3e); if (r) sub_140184b80(r) (tail call).
void* BaseExtraList::GetPoison() {
    SKD_FN(140169c30);
    // 0x3e is the extra-data type looked up here (assumed poison entry)
    BSExtraData* r = this->GetExtraByType(0x3e);  // src: GUESS (medium)
    if (r) return ExtraPoison_QPoison(r);
    return r;
}

// sub_14016e0c0  name: ExtraDataList::GetExtraSayToTopicDialogueItem  // src: LE_MAP (matched by reading the code, confidence: high: returns the DialogueItem of extra 0x71 or null; the LE map function has the same body)
// sub_14016e0c0: l = sub_14017e840(p1, 0x71); if non-null, sub_140186f90(l) (tail).
void* BaseExtraList::sub_14016e0c0() {
    SKD_FN(14016e0c0);
    // 0x71 is the extra-data type key looked up by BaseExtraList::GetExtraByType
    BSExtraData* found = this->GetExtraByType(0x71);  // src: GUESS (medium)
    if (found != 0) {
        return ExtraSayToTopicInfo_GetTopic(found);  // src: GUESS (low)
    }
    return found;  // src: GUESS (low)
}

// sub_14016f330  name: ExtraDataList::GetCellHfCollision  // src: FO4_PDB (order: between 14016f140 and 14016f3f0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 161, here 180)
// sub_14016f330 -- returns the raw pointer of a temporary smart pointer: e = sub_14017e840(self, 1); (e ? SP(e->+0x18) : SP(nullptr)).p;
// each ternary arm has its own conditionally destroyed temp (acquire rc at +8, release via vfn[1]).
CellMopp* BaseExtraList::GetAttachedNodePtr() {
    SKD_FN(14016f330);
    ExtraHavok* extra = (ExtraHavok*)this->GetExtraByType(1);  // src: GUESS (medium) (result of GetExtraByType, read as an object with +0x18 payload)
    return (CellMopp*)((extra != nullptr ? SP((char*)extra->cellMopp) : SP(nullptr)).p);
}

// sub_14016f930  name: ExtraDataList::GetSkyRegion  // src: FO4_PDB (order: between 14016f810 and 14016f960; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 30, here 33)
// sub_14016f930 -- keyed record getter: sub_14017e840(self, id=0x8) then read field at +0x10.
unsigned long long BaseExtraList::GetKeyedRecordValue_14016f930() {
    SKD_FN(14016f930);
    ExtraCellSkyRegion* record = (ExtraCellSkyRegion*)this->GetExtraByType(0x8);  // src: GUESS (medium) keyed lookup result
    if (record != nullptr) {
        return (unsigned long long)record->skyRegion;
    }
    return 0;
}

// sub_14016bfa0  name: BaseExtraList::SetExtraRoomRefData  // src: GUESS (confidence: medium) (removes existing type 0x77 extra under lock, then allocates 0x18-byte entry storing v at +0x10 and a)
// sub_14016bfa0 -- under alloc-tag 0x61 and the +0x18 lock: remove existing key 0x77, and if v is set
// add an ExtraRoomRefData-style entry (0x18 bytes) holding v at +0x10.
void BaseExtraList::SetExtraRoomRefData(ExtraRoomRefDataBlock* roomData /* src: GUESS (medium) */) {
    SKD_FN(14016bfa0);
    TagScope allocTag(0x61);  // alloc tag for the extra-data allocation (src: GUESS (low))
    Guard guard((char*)&((ExtraDataList*)this)->_lock);  // the +0x18 lock guards the extra list (src: GUESS (low))
    ExtraPersistentCell* extra = (ExtraPersistentCell*)this->GetExtraByType(0x77);  // src: GUESS (medium)
    if (extra != 0) ExtraDataList_RemoveExtra(this, extra, true);
    if (roomData != 0) {
        char** entry = (char**)MMAlloc17(0x18);  // src: GUESS (medium)
        if (entry != 0) {
            entry[1] = 0;
            entry[0] = vtbl_1417ea458;
            entry[2] = 0;
        }
        entry[2] = (char*)roomData;
        ExtraDataList_Add(this, entry);
    }
}
