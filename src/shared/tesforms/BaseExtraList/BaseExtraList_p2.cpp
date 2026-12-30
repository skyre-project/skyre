// BaseExtraList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BaseExtraList.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BaseExtraList.cpp.
#include "types/MemoryManager.h"
#include "ref_release.h"
#include "types/ExtraPresenceBits.h"
#include "types/BaseExtraList.h"
#include "extra_list_rwlock_guard_helpers.h"
#include "field_vcall_fixed_strings_ref.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/BGSWaterCollisionManager__bhkWaterfall.h"
#include "types/TESObjectREFR.h"
#include "types/_enums.h"
#include "types/TESForm.h"
#include "types/Struct_1402edbb0.h"
#include "types/ExtraDataList.h"
#include "types/Character.h"
#include "types/TESQuest.h"
#include "types/BGSMessage.h"
#include "types/ExtraTextDisplayData.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401665f0_base: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1401665f0_base {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
    unsigned char _pad_1B[0x182];
    unsigned char weaponType;               // 19D  src: GUESS (low)
    unsigned char weaponFlags;               // 19E  src: GUESS (low)
};
static_assert(sizeof(Struct_1401665f0_base) == 0x19F, "Struct_1401665f0_base layout");
}

namespace {
// Struct_1401667d0_baseObj: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1401667d0_baseObj {
    unsigned char _pad_0[0x1A];
    unsigned char baseType;  // 1A  src: GUESS (low)
    unsigned char _pad_1B[0x182];
    unsigned char weaponType;  // 19D  src: GUESS (low)
};
static_assert(sizeof(Struct_1401667d0_baseObj) == 0x19E, "Struct_1401667d0_baseObj layout");
}

namespace {
// Struct_140172130_extra: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140172130_extra {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140172130_extra) == 0x14, "Struct_140172130_extra layout");
}

namespace {
// Struct_140172410_extra: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140172410_extra {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140172410_extra) == 0x14, "Struct_140172410_extra layout");
}

namespace {
// Struct_1401732b0_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401732b0_record {
    unsigned char _pad_0[0x10];
    unsigned long long enchantment;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401732b0_record) == 0x18, "Struct_1401732b0_record layout");
}

namespace {
// Struct_1401732e0_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401732e0_record {
    unsigned char _pad_0[0x18];
    unsigned short charge;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401732e0_record) == 0x1A, "Struct_1401732e0_record layout");
}

namespace {
// Struct_140173310_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140173310_record {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
};
static_assert(sizeof(Struct_140173310_record) == 0x1B, "Struct_140173310_record layout");
}

namespace {
// Struct_140173800_extra: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140173800_extra {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140173800_extra) == 0x30, "Struct_140173800_extra layout");
}

namespace {
// Struct_140173d00_extra: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140173d00_extra {
    unsigned char _pad_0[0x18];
    void* target;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140173d00_extra) == 0x20, "Struct_140173d00_extra layout");
}

namespace {
// Struct_140179260_apLoadGameBuffer: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140179260_apLoadGameBuffer {
    unsigned char _pad_0[0x40];
    unsigned int unk40;  // 40
};
static_assert(sizeof(Struct_140179260_apLoadGameBuffer) == 0x44, "Struct_140179260_apLoadGameBuffer layout");
}

namespace {
// Struct_140179260_listener: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140179260_listener {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140179260_listener) == 0x18, "Struct_140179260_listener layout");
}

// Opaque_140173800_out__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140173800_out__p;
// Opaque_140fcc5a0_vecB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fcc5a0_vecB;
// Opaque_140fcc5a0_vecA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fcc5a0_vecA;

namespace {
// Struct_140171e90_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140171e90_rec {
    unsigned char _pad_0[0x10];
    unsigned int unk10;                 // 10
    unsigned short unk14;               // 14
    unsigned char _pad_16[0x2];
};
static_assert(sizeof(Struct_140171e90_rec) == 0x18, "Struct_140171e90_rec layout");
}

namespace {
// Struct_1401746c0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401746c0_record {
    unsigned char _pad_0[0x5C];
    unsigned int unk5C;                 // 5C
    unsigned int unk60;                 // 60
    unsigned int unk64;                 // 64
};
static_assert(sizeof(Struct_1401746c0_record) == 0x68, "Struct_1401746c0_record layout");
}

struct MemoryManager;
namespace {
// Struct_140174760_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140174760_record {
    unsigned char _pad_0[0x50];
    unsigned int unk50;                 // 50
    unsigned int unk54;                 // 54
    unsigned int unk58;                 // 58
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_140174760_record) == 0x60, "Struct_140174760_record layout");
}
extern "C" int DAT_14219e55c;
extern "C" char DAT_1417ea6b8[];
extern "C" unsigned DAT_14369a278;
namespace {
struct Ref {
    void** vt;
    int rc;
};
struct Ptr {
    Ref* p;
    __forceinline Ptr() : p(0) {}
    __forceinline Ptr(Ref* q) {
        if (q) _InterlockedIncrement((volatile long*)&q->rc);
        p = q;
    }
    __forceinline ~Ptr() {
        if (p) refs::Release((refs::CountedObject*)p);
    }
    __forceinline Ptr& operator=(const Ptr& o) {
        Ref* old = p;
        if (old != o.p) {
            if (o.p) _InterlockedIncrement((volatile long*)&o.p->rc);
            p = o.p;
            if (old) refs::Release((refs::CountedObject*)old);
        }
        return *this;
    }
};
}
extern "C" void hkReferencedObject_AddReference(void*);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(void*);  // 140aa2770
namespace {
struct Ptr_140173d00 {
    void* p;
    __forceinline Ptr_140173d00() : p(0) {}
    __forceinline Ptr_140173d00(void* q) : p(q) {
        if (p) hkReferencedObject_AddReference(p);
    }
    __forceinline ~Ptr_140173d00() {
        if (p) hkReferencedObject_RemoveReference(p);
    }
};
}
extern "C" char DAT_1417ea798[];
// module TLS +0x768
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" void* ExtraDataList_GetWaterCurrentActionArray(BaseExtraList* self, bool createIfMissing, unsigned int a3);  // 140174330
extern "C" void* BSCurrent_ActionArray_GetFirstActionOfType(void* self, int key, int start);  // 140fcc8a0
extern "C" void* BSCurrent_Velocities_SetVel(void* a1, void* a2);  // 140fcb7c0
extern "C" void* BSCurrent_ActionArray_Add_cc5a0(Struct_1402edbb0* self, Opaque_140fcc5a0_vecA* a2, Opaque_140fcc5a0_vecB* a3);
extern "C" void* BSCurrent_ActionArray_ctor_cc280(void* p, unsigned int index);  // 140fcc280
extern "C" unsigned DAT_142076f74;
extern "C" unsigned DAT_142076e78;
extern "C" unsigned DAT_142077054;
extern "C" unsigned DAT_142077068;
extern "C" unsigned DAT_14207706c;
extern "C" unsigned DAT_142076fd0;
extern "C" unsigned long long ExtraSayToTopicInfo_GetTopic(char* a);  // 140186f90
extern "C" char ExtraAliasInstanceArray_FinishLoadGame(char* self, char* a2);  // 1401884a0
extern "C" void ExtraInteraction_FinishLoadGame(char* self, char* p2);  // 14018c320
extern "C" void sub_14018c850(char* a, char* b);
extern "C" char ExtraScriptedAnimDependence_FinishLoadGame(char* self, char* a2);  // 14018cf90
extern "C" long long ActiveEffect_FinishLoadActiveEffectList(void* a1, void** a2);  // 1405bc750
extern "C" TESObjectREFR* BGSLoadFormData_GetReference(char* self);  // 1406374d0
extern "C" void Actor_SayToCallBack(void* a, char set);  // 1406a1d70
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
// BSReadWriteLock::UnlockForRead
extern "C" char BaseExtraList_HasExtra(BaseExtraList*, unsigned);  // 1401573e0
extern "C" void BaseExtraList_RemoveAll(char* self, unsigned char flag);  // 140156a90
struct X_14024b0d0 {
    char body[0x20];
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void operator delete(void*) {}
    X_14024b0d0();
};
#pragma comment(linker, "/alternatename:??0X_14024b0d0@@QEAA@XZ=sub_14024b0d0")
#pragma comment(linker, "/include:sub_14024b0d0")
extern "C" void RagDollData_UpdateDataFromReference(X_14024b0d0* data, void* src);  // 14024b4e0
extern "C" void* ExtraRagDollData_vftable[];
struct ExtraRagDollDataT : BSExtraData {
    X_14024b0d0* data;
    ExtraRagDollDataT() : BSExtraData(ExtraRagDollData_vftable), data(0) {}
};
namespace {
// Struct_140162f60_handleRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140162f60_handleRef {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_140162f60_handleRef) == 0x14, "Struct_140162f60_handleRef layout");
}
extern "C" ExtraTextDisplayData* ExtraDataList_GetTextData(BaseExtraList* list);  // 140162e90
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void BSFixedString_assign_b11e0(void* name, void* src);  // 140eb11e0
extern "C" __declspec(noalias) bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(const unsigned* handle, RefrPtr* out);
extern "C" void* ExtraTextDisplayData_vftable[];
struct ExtraTextDisplayDataT : BSExtraData {
    void* name;
    void* a;
    void* b;
    int c;
    float scale;
    short flags;
    ExtraTextDisplayDataT(void* pa, void* pb, int pc)
        : BSExtraData(ExtraTextDisplayData_vftable), name(0), a(pa), b(pb), c(pc), scale(1.0f), flags(0) {}
};
namespace {
// Struct_1401665f0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401665f0_p {
    unsigned char _pad_0[0x40];
    char* baseObject;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401665f0_p) == 0x48, "Struct_1401665f0_p layout");
}
// Opaque_14017f760_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14017f760_arg;
struct HNode {
    unsigned item;
    HNode* next;
};
struct ExtraDroppedItemListT : BSExtraData {
    HNode list;
};
extern "C" void BSSimpleList_Clear_7f760(HNode* n, void* a, Opaque_14017f760_arg* b);
namespace {
// Struct_1401667d0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401667d0_p {
    unsigned char _pad_0[0x40];
    char* baseObject;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401667d0_p) == 0x48, "Struct_1401667d0_p layout");
}

// sub_140156a90  name: BaseExtraList::RemoveAll  // src: FO4_PDB (order: between 140156960 and 140157020; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 202, here 289)
// sub_140156a90 -- BaseExtraList teardown: under alloc-tag 0x61 bump the global + per-thread extra-data epochs, flush this
// thread's lookup cache if it caches `list`, then either drop (destroy==0) or delete (destroy!=0) the singly linked
// entry chain at +8 (each node's vtable slot 0 with arg 1) and free the presence bitfield at +0x10 via the MemoryManager.
void BaseExtraList::RemoveAll(bool destroy /* src: GUESS (high) (selects delete vs drop of chain) */) {
    SKD_FN(140156a90);
    TagScope tag(0x61);  // src: GUESS (low) (RAII scope for alloc tag 0x61)
    ExtraCacheTouch((char*)this);
    if (destroy) {
        BSExtraData* node = this->data;  // src: GUESS (medium) (walks the extra-data chain)
        while (node) {
            BSExtraData* next = node->next;  // src: GUESS (high) (saved before node is deleted)
            this->data = next;
            ExtraDelete(node);
            node = next;
        }
    } else {
        this->data = 0;
    }
    ExtraPresenceBits* bits = this->presence;  // src: GUESS (medium) (PresenceBitfield*, freed below)
    if (bits) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(bits, 0);
        this->presence = 0;
    }
}

// sub_140156ea0  name: BaseExtraList::Remove  // src: GUESS (confidence: high) (unlinks entry from list head/predecessor, clears presence bit, optionally deletes it)
// sub_140156ea0 -- BaseExtraList::Remove(entry, destroy) core: unlink `entry` (located through
// the first list entry of the same type when its presence bit is set; otherwise treated as
// the head), bump the modification counters (twice, as retail), invalidate this thread's
// cache slot, delete or detach it, and clear the presence bit. TLS alloc tag 0x61.
void BaseExtraList::Remove(BSExtraData* entry /* src: GUESS (high) */, bool destroy /* src: GUESS (high) */) {
    SKD_FN(140156ea0);
    if (!entry) return;
    TagScope tag(0x61);  // src: GUESS (medium) (TLS alloc tag, per header comment)
    int extraType = ExtraType(entry);  // src: GUESS (medium)
    unsigned char* presenceBits = (unsigned char*)this->presence;  // src: GUESS (medium)
    BSExtraData** head = &this->data;  // src: GUESS (medium)
    unsigned byteIdx = (unsigned)extraType >> 3;  // src: GUESS (medium)
    if (presenceBits && byteIdx < 0x17 && (presenceBits[byteIdx] & (1 << (extraType & 7)))) {
        BSExtraData* prevEntry = 0;  // src: GUESS (medium)
        // Walk to the first entry of this type; prevEntry is its predecessor.
        for (BSExtraData* cur = *head; cur; prevEntry = cur, cur = cur->next)  // src: GUESS (medium)
            if ((int)ExtraType(cur) == extraType) break;
        if (prevEntry) {
            prevEntry->next = entry->next;
            goto unlinked;
        }
    }
    *head = entry->next;
unlinked:
    ++GlobalStateCounter;
    ++h4_tlsExtraEpoch;
    if (((char*)this) == h4_tlsExtraCacheList && (unsigned)extraType <= 0xb5) h4_tlsExtraCache[extraType] = 0;
    if (destroy)
        ExtraDelete(entry);
    else
        entry->next = 0;
    PresenceClear((char*)this, extraType);
    ++GlobalStateCounter;
    ++h4_tlsExtraEpoch;
}

// sub_140157020  name: BaseExtraList::RemoveExtra  // src: LE_MAP (?RemoveExtra@BaseExtraList@@QAEXE@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140157020 -- BaseExtraList::RemoveExtra (unlocked core): if the presence bit for
// `type` is set, unlink the first entry of that type (bumping the global/per-thread
// modification counters, invalidating this thread's cache slot) and delete it, then clear
// the presence bit. TLS alloc tag 0x61 while working.
void BaseExtraList::RemoveExtra(int type /* src: GUESS (medium) */) {
    SKD_FN(140157020);
    unsigned char* presenceBits = (unsigned char*)this->presence;  // src: GUESS (high)
    if (!presenceBits) return;
    unsigned typeByteIdx = (unsigned)type >> 3;  // src: GUESS (high)
    if (typeByteIdx >= 0x17) return;
    unsigned char typeBitMask = 1 << (type & 7);  // src: GUESS (high)
    if (!(presenceBits[typeByteIdx] & typeBitMask)) return;
    TagScope tlsTag(0x61);  // src: GUESS (medium)
    BSExtraData* prev = 0;  // src: GUESS (high)
    // Walk the list; unlink and delete the first entry matching the requested type.
    for (BSExtraData* entry = this->data; entry; prev = entry, entry = entry->next) {  // src: GUESS (medium)
        if (ExtraType(entry) == (unsigned)type) {
            if (prev)
                prev->next = entry->next;
            else
                this->data = entry->next;
            ++GlobalStateCounter;
            ++h4_tlsExtraEpoch;
            if (((char*)this) == h4_tlsExtraCacheList && (unsigned)type <= 0xb5) h4_tlsExtraCache[type] = 0;
            ExtraDelete(entry);
            break;
        }
    }
    if (typeByteIdx < 0x17) {
        // Clear the presence bit now that the entry is gone.
        unsigned char* presenceBitsAfter = (unsigned char*)this->presence;  // src: GUESS (medium)
        if (presenceBitsAfter) presenceBitsAfter[typeByteIdx] &= ~typeBitMask;
    }
}

// sub_1401732b0  name: ExtraDataList::GetEnchantment  // src: FO4_PDB (order: between 140172f60 and 1401732e0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 30, here 33)
// sub_1401732b0 -- keyed record getter: sub_14017e840(self, id=0x9b) then read field at +0x10.
unsigned long long BaseExtraList::GetKeyedRecordValue_1401732b0() {
    SKD_FN(1401732b0);
    Struct_1401732b0_record* record = (Struct_1401732b0_record*)this->GetExtraByType(0x9b);  // src: GUESS (low) (returned keyed record, shape only)
    if (record != nullptr) {
        return record->enchantment;
    }
    return 0;
}

// sub_1401732e0  name: ExtraDataList::GetBaseCharge  // src: FO4_PDB (order: between 140172f20 and 140173310; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 30, here 33)
// sub_1401732e0 -- keyed record getter: sub_14017e840(self, id=0x9b) then read field at +0x18.
// sub_14017e840 is BaseExtraList::GetExtraByType (known name, comment only).
unsigned int BaseExtraList::GetCharge() {
    SKD_FN(1401732e0);
    Struct_1401732e0_record* record = (Struct_1401732e0_record*)this->GetExtraByType(0x9b);  // src: GUESS (medium) (keyed record lookup, per header comment)
    if (record != nullptr) {
        return (unsigned short)(record->charge);
    }
    return 0;
}

// sub_140173d00  name: BaseExtraList::GetExtraRefTarget  // src: GUESS (confidence: low) (looks up extra type 0xaa, returns its +0x18 pointer, add-ref/release wrapper nets to plain return)
// sub_140173d00 -- return the pointer at +0x18 of extra type 0xaa (add-ref'd temporary released again), or null.
void* BaseExtraList::GetExtraRefTarget() {
    SKD_FN(140173d00);
    Struct_140173d00_extra* extra = (Struct_140173d00_extra*)this->GetExtraByType(0xaa);  // src: GUESS (medium)
    return (extra ? Ptr_140173d00(extra->target) : Ptr_140173d00()).p;
}

// sub_140173ee0  name: TESForm_GetKeyedRecordField  // src: GUESS (confidence: low) (looks up record by fixed key 0xaa, returns 8-byte field at +0x10 or 0)
// sub_140173ee0 -- keyed record getter: sub_14017e840(self, id=0xaa) then read field at +0x10.
unsigned long long BaseExtraList::sub_140173ee0() {
    SKD_FN(140173ee0);
    Struct_1401732b0_record* record = (Struct_1401732b0_record*)this->GetExtraByType(0xaa);  // src: GUESS (medium) keyed lookup result
    if (record != nullptr) {
        return record->enchantment;
    }
    return 0;
}

// sub_14017c090  name: BaseExtraList::__vecDelDtor  // src: GUESS (confidence: high) (scalar deleting dtor, vtbl slot 0)
// Scalar deleting dtor: base dtor, then sized delete (0x18) when flag bit 0 is set; returns this.
BaseExtraList* BaseExtraList::Destruct_14017c090(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14017c090);
    this->Destruct();
    // bit 0 selects sized delete of the 0x18-byte object
    if (flags & 1)
        operator_delete_sized(this, 0x18);
    return this;
}

// sub_140161fb0  name: ExtraDataList::SetRagDollData  // src: LE_MAP (?SetRagDollData@ExtraDataList@@QAEXPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140161fb0 -- ExtraDataList::SetRagDollDataFromCopy-style setter for kRagDollData (0x14).
// The extra owns a 0x20-byte data block (OOL ctor sub_14024b0d0) that is (re)filled from
// `src` via sub_14024b4e0. Null src -> remove. TLS alloc tag 0x61 + write lock.
void BaseExtraList::SetRagDollData(Character* src /* src: GUESS (medium) (payload block to copy into the kRagDollData extra; null means remove) */) {
    SKD_FN(140161fb0);
    TagScope allocTag(0x61);  // src: GUESS (medium) (allocation tag for the extra's memory)
    WriteGuard guard((char*)&((ExtraDataList*)this)->_lock);  // src: GUESS (high) (write lock on the list's lock member)
    ExtraRagDollDataT* ragDoll = (ExtraRagDollDataT*)this->GetExtraByType(0x14);  // src: GUESS (medium) (existing kRagDollData extra, if any)
    if (ragDoll) {
        if (!src)
            ExtraDataList_RemoveExtra(this, ragDoll, true);
        else
            RagDollData_UpdateDataFromReference(ragDoll->data, src);
    } else if (src) {
        ExtraRagDollDataT* created = new ExtraRagDollDataT();  // src: GUESS (medium) (new extra to attach when none exists)
        created->data = new X_14024b0d0();
        RagDollData_UpdateDataFromReference(created->data, src);
        ExtraDataList_Add(this, created);
    }
}

// sub_1401665f0  name: BaseExtraList::GetDroppedItemRef  // src: GUESS (confidence: medium) (walks the kDroppedItemList 0x39 handle list, returns the first ref whose base form type matches, pru)
// sub_1401665f0 -- ExtraDataList: first dropped item (kDroppedItemList 0x39 handle list)
// whose base object is form type 0x29 with byte+0x19d != 8 and flag bit 7 of +0x19e clear.
// Handles that no longer resolve are erased from the list in place. Result -> *out.
void BaseExtraList::GetDroppedItemRef(void* out__p) {
    SKD_FN(1401665f0);
    RefrPtr* out /* src: GUESS (medium) */ = (RefrPtr*)out__p;
    RefrPtr result;  // src: GUESS (medium) -- holds the first matching ref
    ExtraDroppedItemListT* x = (ExtraDroppedItemListT*)this->GetExtraByType(0x39);  // src: GUESS (medium) -- dropped-item list extra
    if (x) {
        HNode* n = &x->list;  // src: GUESS (medium) -- current list node
        do {
            if (!n || (!n->next && !n->item)) break;
            RefrPtr ref;  // src: GUESS (medium) -- handle resolved from n
            ((bool (*)(const HNode* handle, RefrPtr* out))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(n, &ref);
            if (ref.p) {
                Struct_1401665f0_base* base = (Struct_1401665f0_base*)((Struct_1401665f0_p*)ref.p)->baseObject;  // src: GUESS (medium) -- base object of the ref
                if (base && base->formType == 0x29 && base->weaponType != 8 && !((base->weaponFlags >> 7) & 1))
                    result = ref;
                n = n->next;
            } else {
                // dead handle: unlink the next node into this slot, or clear this one if it is the tail
                HNode* nx = n->next;  // src: GUESS (medium) -- next node to unlink
                if (nx) {
                    n->next = nx->next;
                    n->item = nx->item;
                    nx->next = 0;
                    BSSimpleList_Clear_7f760(nx, 0, 0);
                    operator_delete_sized(nx, 0x10);
                } else {
                    n->item = 0;
                }
            }
        } while (!result.p);
    }
    *out = result;
}

// sub_1401667d0  name: BaseExtraList::GetFirstValidDroppedItem  // src: GUESS (confidence: medium) (walks kDroppedItemList 0x39 handles, prunes dead ones, returns first item whose base type matches)
// sub_1401667d0 -- ExtraDataList: first dropped item (kDroppedItemList 0x39 handle list)
// whose base object is form type 0x1a or 0x1f, or type 0x29 with byte+0x19d == 8.
// Handles that no longer resolve are erased from the list in place. Result -> *out.
void BaseExtraList::GetFirstValidDroppedItem(void* out__p) {
    SKD_FN(1401667d0);
    RefrPtr* out /* src: GUESS (high) */ = (RefrPtr*)out__p;
    RefrPtr found;  // src: GUESS (high)
    ExtraDroppedItemListT* droppedList = (ExtraDroppedItemListT*)this->GetExtraByType(0x39);  // src: GUESS (medium)
    if (droppedList) {
        HNode* node = &droppedList->list;  // src: GUESS (medium)
        do {
            if (!node || (!node->next && !node->item)) break;
            RefrPtr ref;  // src: GUESS (medium)
            ((bool (*)(const HNode* handle, RefrPtr* out))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(node, &ref);
            if (ref.p) {
                // ref+0x40 is the base object pointer (TESObjectREFR::data), type byte at +0x1a
                Struct_1401667d0_baseObj* baseObj = (Struct_1401667d0_baseObj*)((Struct_1401667d0_p*)ref.p)->baseObject;  // src: GUESS (medium)
                unsigned char baseType = baseObj->baseType;  // src: GUESS (medium)
                if (baseType == 0x1a || baseType == 0x1f || (baseType == 0x29 && baseObj->weaponType == 8))
                    found = ref;
                node = node->next;
            } else {
                // dead handle: unlink the next node into this one, or clear this slot if last
                HNode* nextNode = node->next;  // src: GUESS (medium)
                if (nextNode) {
                    node->next = nextNode->next;
                    node->item = nextNode->item;
                    nextNode->next = 0;
                    BSSimpleList_Clear_7f760(nextNode, 0, 0);
                    operator_delete_sized(nextNode, 0x10);
                } else {
                    node->item = 0;
                }
            }
        } while (!found.p);
    }
    *out = found;
}
