// ExtraDataList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraDataList.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ExtraDataList.cpp.
#include "types/NiRefObject.h"
#include "polymorphic_object.h"
#include "ref_release.h"
#include "types/ExtraDataList.h"
#include "extra_list_rwlock_guard_helpers.h"
#include "types/Struct_14015f7f0.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "skd_ints.h"
#include "extra_data_types.h"
#include "types/TESFullName.h"
#include "types/BaseExtraList.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "field_vcall_fixed_strings_ref.h"
#include <windows.h>
#include <stdint.h>
#include "types/TESQuest.h"
#include "types/BGSMessage.h"
#include "types/ExtraTextDisplayData.h"
#include "types/ExtraPresenceBits.h"
#include "types/BGSWaterCollisionManager__bhkWaterfall.h"
#include "types/_enums.h"
#include "types/Struct_1402edbb0.h"
#include "types/Character.h"
#include "types/MapMarkerData.h"
#include "global_names.h"  // global names

namespace {
// Struct_14015f7f0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14015f7f0_node {
    unsigned char _pad_0[0x10];
    void* lightData;  // 10  src: GUESS (low) (field of ExtraLight)
};
static_assert(sizeof(Struct_14015f7f0_node) == 0x18, "Struct_14015f7f0_node layout");
}

// Opaque_14015f6a0_src__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14015f6a0_src__p;

extern "C" void BipedAnim_dtor(void* obj);  // 140217d30
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
// ~T (0x2778 bytes)
struct RC2778 {
    volatile long refCount;
};
struct SmartPtr2778 {
    RC2778* p;
    SmartPtr2778& operator=(const SmartPtr2778& o) {
        RC2778* newPtr = o.p;  // src: GUESS (medium)
        RC2778* oldPtr = p;  // src: GUESS (medium)
        if (newPtr != oldPtr) {
            if (newPtr) _InterlockedIncrement(&newPtr->refCount);
            p = newPtr;
            // last reference released: destroy and free the old object
            if (oldPtr && _InterlockedExchangeAdd(&oldPtr->refCount, -1) == 1) {
                BipedAnim_dtor(oldPtr);
                operator_delete_sized(oldPtr, 0x2778);
            }
        }
        return *this;
    }
};
struct X_140180980 : BSExtraData {
    SmartPtr2778 ptr;
    X_140180980(const SmartPtr2778& p);
};
#pragma comment(linker, "/alternatename:??0X_140180980@@QEAA@AEBUSmartPtr2778@@@Z=sub_140180980")
#pragma comment(linker, "/include:sub_140180980")
extern "C" char* ExtraLight_ctor(void* mem, void* val);  // 1401809c0
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope_14015f7f0 {
    unsigned old;
    TagScope_14015f7f0(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_14015f7f0() { core1_tlsAllocTag = old; }
};
struct AutoLock {
    void* p;
    explicit AutoLock(void* l) : p(l) { BSReadWriteLock_LockForWrite(l); }
    ~AutoLock() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}
struct KeyVal {
    int key;
    int value;
};
// src: GUESS (medium) (pair layout implied by the copy loop)
struct X_14017b260 : BSExtraData {
    HeapArrayRaw arr;
    X_14017b260();
};
#pragma comment(linker, "/alternatename:??0X_14017b260@@QEAA@XZ=sub_14017b260")
#pragma comment(linker, "/include:sub_14017b260")
extern "C" void BSTArray8BytePair_Assign(HeapArrayRaw* src, HeapArrayRaw* dst);  // 14017a090
struct X_140181130 : BSExtraData {
    void* obj;
    X_140181130(void* o);
};
#pragma comment(linker, "/alternatename:??0X_140181130@@QEAA@PEAX@Z=sub_140181130")
#pragma comment(linker, "/include:sub_140181130")
extern "C" void* ExtraWorn_vftable[];
extern "C" void* ExtraWornLeft_vftable[];
struct ExtraWornT : BSExtraData {
    ExtraWornT() : BSExtraData(ExtraWorn_vftable) {}
};
struct ExtraWornLeftT : BSExtraData {
    ExtraWornLeftT() : BSExtraData(ExtraWornLeft_vftable) {}
};
// BSSoundHandle-like {id, assumeSuccess, state}; user copy ctor -> field-wise loads.
struct SoundHandle {
    int id;
    bool flag;
    int state;
    SoundHandle(const SoundHandle& o) : id(o.id), flag(o.flag), state(o.state) {}
};
extern "C" void* ExtraWeaponAttackSound_vftable[];
struct ExtraWeaponAttackSoundT : BSExtraData {
    SoundHandle h;
    ExtraWeaponAttackSoundT(SoundHandle a) : BSExtraData(ExtraWeaponAttackSound_vftable), h(a) {}
};
namespace {
// Struct_1401652a0_keyObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401652a0_keyObj {
    unsigned char _pad_0[0x50];
    unsigned char packSched[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESPackage)
    int duration;                          // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401652a0_keyObj) == 0x5C, "Struct_1401652a0_keyObj layout");
}
extern "C" float PackageSchedule_GetPackageStartTime(char* timer);  // 1404a56d0
struct Entry16 {
    char* key;
    char flag;
};
struct Extra1B : BSExtraData {
    SNode* list;
};
namespace {
// Struct_140165bb0_attach: a record only this function uses (ExtraAttachRef as seen here; the class header clashes with h4_common's BSExtraData); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_140165bb0_attach {
    unsigned char _pad_0[0x10];
    RefHandle attachRef;  // 10  ObjectRefHandle  src: GUESS (medium)
};
// Struct_140165bb0_missing: a record only this function uses (ExtraMissingRefIDs as seen here; form id at +0x24); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_140165bb0_missing {
    unsigned char _pad_0[0x24];
    int formID;  // 24  form id  src: GUESS (medium)
};
static_assert(sizeof(Struct_140165bb0_missing) == 0x28, "Struct_140165bb0_missing layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(int formId);  // 1401e5860
extern "C" void BSTSmartPointer_TESObjectREFR_assign(RefrPtr* dst, char* refr);  // 14017be10
extern "C" const unsigned* TESObjectREFR_GetHandle_f60c0(char* refr, unsigned* out);  // 1402f60c0
namespace {
// Struct_14016fec0_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14016fec0_e {
    unsigned char _pad_0[0x10];
    unsigned char animation[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14016fec0_e) == 0x18, "Struct_14016fec0_e layout");
}
extern "C" void BGSLoadGameSubBuffer_LoadAnimation(void* dst, TESForm* src) throw(...);  // 140638130
extern "C" int DAT_14219e55c;
#pragma comment(linker, "/alternatename:??0X_14024b0d0@@QEAA@XZ=sub_14024b0d0")
#pragma comment(linker, "/include:sub_14024b0d0")
namespace {
// Struct_140162f60_handleRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140162f60_handleRef {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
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
// Struct_140171e90_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140171e90_rec {
    unsigned char _pad_0[0x10];
    unsigned int auiOutBaseID;                 // 10  src: GUESS (low)
    unsigned short ausOutUniqueID;               // 14  src: GUESS (low)
    unsigned char _pad_16[0x2];
};
}
namespace {
// Struct_140172130_extra: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140172130_extra {
    unsigned char _pad_0[0x10];
    int horse;  // 10  src: GUESS (medium)
};
}
namespace {
// Struct_140172410_extra: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140172410_extra {
    unsigned char _pad_0[0x10];
    int forcedTarget;  // 10  src: GUESS (medium)
};
}
namespace {
// Struct_140173310_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140173310_record {
    unsigned char _pad_0[0x1A];
    unsigned char removeOnUnequip;  // 1A  src: GUESS (medium)
};
}
namespace {
// Struct_140173800_extra: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140173800_extra {
    unsigned char _pad_0[0x28];
    void* grassTask;  // 28  src: GUESS (medium)
};
}
// Opaque_140173800_out__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140173800_out__p;
namespace {
struct Ref {
    void** vt;
    int rc;
};
}
namespace {
struct Ptr {
    Ref* p;
    __forceinline Ptr() : p(0) {}
    __forceinline Ptr(Ref* q) {
        if (q) _InterlockedIncrement((volatile long*)&q->rc);
        p = q;
    }
    __forceinline ~Ptr() {
        if (p && _InterlockedExchangeAdd((volatile long*)&p->rc, -1) == 1) ((PolymorphicObject*)p)->DeletingDtor(1);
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
namespace {
// Struct_140179260_apLoadGameBuffer: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140179260_apLoadGameBuffer {
    unsigned char _pad_0[0x40];
    unsigned int changeFlags;  // 40  src: GUESS (medium)
};
}
namespace {
// Struct_140179260_listener: the part of an object this function uses; src: SHAPE (a view, passed to methods of ExtraInteraction, field names from there)
struct Struct_140179260_listener {
    unsigned char _pad_0[0x10];
    long long interaction;  // 10
};
}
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
struct BSExtraData;
extern "C" bool ExtraDataList_IsCopyableExtra(void* list, BSExtraData* x);  // 140157480
extern "C" void ExtraDataList_AddExtraCopy(void* dst, BSExtraData* x);  // 140157900
// 140157900: copy one extra into dst
static __forceinline void PurgeFiltered(char* list /* src: GUESS (high) */) {
    WriteGuard guard(list + 0x18);  // src: GUESS (medium)
    TagScope tag(0x61);  // src: GUESS (medium)
    BSExtraData* x = ListHead(list);  // src: GUESS (medium)
    BSExtraData* prev = 0;  // src: GUESS (medium)
    ExtraCacheTouch(list);
    while (x) {
        BSExtraData* cur = x;  // src: GUESS (medium)
        x = x->next;
        if (ExtraDataList_IsCopyableExtra(list, cur)) {
            if (cur == ListHead(list)) *(BSExtraData**)(list + 8) = x;
            if (prev) prev->next = x;
            ExtraDelete(cur);
        } else {
            prev = cur;
        }
    }
}
// 140157900: copies one extra into the list
static __forceinline bool IsTransferable(unsigned type) {
    using namespace ExtraDataType;
    switch (type) {
    case kWorn:
    case kWornLeft:
    case kReferenceHandle:
    case kOwnership:
    case kGlobal:
    case kRank:
    case kCount:
    case kHealth:
    case kTimeLeft:
    case kCharge:
    case kLeveledItem:
    case kScale:
    case kCannotWear:
    case kPoison:
    case kUnk46:
    case kHotkey:
    case kAliasInstanceArray:
    case kOutfitItem:
    case kShouldWear:
    case kTextDisplayData:
    case kEnchantment:
    case kUniqueID:
        return true;
    default:
        return false;
    }
}
namespace {
}
struct X_140181c40 : BSExtraData {
    SNode* list;
    X_140181c40(void* item);
};
#pragma comment(linker, "/alternatename:??0X_140181c40@@QEAA@PEAX@Z=sub_140181c40")
#pragma comment(linker, "/include:sub_140181c40")
struct TESForm;
extern "C" void TESObjectREFR_SetTargeted(TESForm* refr, bool flag);  // 1402e4920
extern "C" void* ExtraHeadingTarget_vftable[];
struct ExtraHeadingTargetT : BSExtraData {
    RefHandle handle;
    ExtraHeadingTargetT(RefHandle h) : BSExtraData(ExtraHeadingTarget_vftable), handle(h) {}
};
namespace {
// Struct_1401602c0_list: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of ExtraDataList, field names from there)
struct Struct_1401602c0_list {
    unsigned char _pad_0[0x18];
    unsigned char _lock[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401602c0_list) == 0x20, "Struct_1401602c0_list layout");
}
// The ctor is out-of-line in retail (sub_1401815c0). Declare it as a real C++ ctor so
// `new` gets the EH-tracked alloc spill and uses the ctor's returned `this`; the
// linker maps the mangled ctor name onto the sub_ symbol.
struct X_1401815c0 : BSExtraData {
    char value;
    X_1401815c0(char v);
};
#pragma comment(linker, "/alternatename:??0X_1401815c0@@QEAA@D@Z=sub_1401815c0")
#pragma comment(linker, "/include:sub_1401815c0")  // keep the target resolvable (stub bootstrap)

// sub_14015f0b0  name: ExtraDataList::IsInventoryStackable  // src: COMMONLIB (CommonLibSSE-po3)
// Tells whether items with these extras can share a line in the inventory. Worn items only count if the caller allows them.
bool ExtraDataList::IsInventoryStackable(bool allowWorn /* src: GUESS (high) (kWorn tolerance flag in the doc comment) */) {
    SKD_FN(14015f0b0);
    ReadGuard guard(&_lock);
    for (BSExtraData* extra = ListHead((char*)this); extra; extra = extra->next) {
        unsigned type = ExtraType(extra);
        bool isWorn = type == ExtraDataType::kWorn || type == ExtraDataType::kWornLeft;
        if (isWorn ? !allowWorn : !extradata::IsStackable(type))
            return false;
    }
    return true;
}

// sub_14015f6a0  name: ExtraDataList::SetSmartPtr2778Extra  // src: GUESS (confidence: medium) (sets extra type 0x11 smart-pointer, returns extra)
// sub_14015f6a0 -- ExtraDataList setter for extra type 0x11 holding a BSTSmartPointer to a
// 0x2778-byte refcounted object (count @+0). Missing -> OOL ctor sub_140180980(ptr);
// present -> smart-pointer assignment (release deletes via dtor sub_140217d30 + sized delete).
// Returns the extra. TLS alloc tag 0x61 + write lock.
void* ExtraDataList::SetSmartPtr2778Extra(Opaque_14015f6a0_src__p* src__p) {
    SKD_FN(14015f6a0);
    const SmartPtr2778* src /* src: GUESS (medium) */ = (const SmartPtr2778*)src__p;
    TagScope tag(0x61);
    WriteGuard guard((char*)&this->_lock);  // 0x18 = ExtraDataList::_lock
    X_140180980* extra = (X_140180980*)BaseExtraList_GetExtraByType(this, 0x11);  // src: GUESS (medium)
    if (extra) {
        extra->ptr = *src;
    } else {
        extra = new X_140180980(*src);
        this->Add(extra);  // ExtraDataList::Add (src: GUESS (low))
    }
    return extra;  // src: GUESS (low)
}

// sub_14015f7f0  name: ExtraDataList::SetLightPtr  // src: LE_MAP (?SetLightPtr@ExtraDataList@@QAEPAVExtraLight@@PAUREFR_LIGHT@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.0, gap 6.8)
// sub_14015f7f0 -- under alloc tag 0x61 and the lock at +0x18: find the entry for key 0x29; if present,
// release its old ref-counted 16-byte payload and store `val`; otherwise allocate a new 0x18-byte entry
// (ctor sub_1401809c0) and register it (sub_14017e0e0). Returns the entry.
char* ExtraDataList::SetLightPtr(Struct_14015f7f0* val /* src: GUESS (medium) */) {
    SKD_FN(14015f7f0);
    TagScope_14015f7f0 tag(0x61);  // src: GUESS (medium) -- alloc tag scope
    AutoLock lock(&this->_lock);  // src: GUESS (medium) -- lock at +0x18
    Struct_14015f7f0_node* node = (Struct_14015f7f0_node*)BaseExtraList_GetExtraByType(this, 0x29);  // src: GUESS (medium) -- entry for key 0x29
    if (node != 0) {
        s64* old = (s64*)node->lightData;  // src: GUESS (medium) -- old ref-counted payload
        if (old != 0) {
            long long* q = (long long*)(*old);  // src: GUESS (medium) -- payload's refcounted object
            if (q != 0) {
                if (_InterlockedExchangeAdd((long*)&((NiRefObject*)q)->_refCount, -1) == 1) ((NiRefObject*)q)->DeleteThis();
            }
            operator_delete_sized(old, 0x10);
        }
        node->lightData = val;
    } else {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void* volatile spill;  // src: GUESS (low) -- keeps allocation result live across the call
        void* mem = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium) -- new 0x18-byte entry
        spill = mem;
        if (mem != 0)
            node = (Struct_14015f7f0_node*)ExtraLight_ctor(mem, val);
        else
            node = 0;
        this->Add((BSExtraData*)node);
    }
    return (char*)node;
}

// sub_140162a50  name: ExtraDataList::AddFollowersUnchecked  // src: FO4_PDB (?AddFollowersUnchecked@ExtraDataList@@QEAAXPEAVExtraFollower@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 13.3, 2.6 above the next one)
// sub_140162a50 -- ExtraDataList "merge keyed-value array" for extra type 0x1d: append every
// {key,value} pair of `src` (same extra kind) to this list's entry, creating the entry
// (OOL ctor sub_14017b260 + array copy sub_14017a090) when missing. TLS tag 0x61 + write lock.
void ExtraDataList::AddFollowersUnchecked(void* src__p) {
    SKD_FN(140162a50);
    X_14017b260* src /* src: GUESS (medium) */ = (X_14017b260*)src__p;
    TagScope tag(0x61);  // src: GUESS (low)
    WriteGuard guard((char*)&this->_lock);  // src: GUESS (low)
    X_14017b260* x = (X_14017b260*)BaseExtraList_GetExtraByType(this, 0x1d);  // src: GUESS (medium)
    if (!x) {
        X_14017b260* nx = new X_14017b260();  // src: GUESS (medium)
        this->Add(nx);
        BSTArray8BytePair_Assign(&src->arr, &nx->arr);
        return;
    }
    HeapArrayRaw* arr = &x->arr;  // src: GUESS (medium)
    HeapArrayReserve(arr, src->arr.size + arr->size, sizeof(KeyVal));
    for (unsigned i = 0; i < src->arr.size; ++i) {  // src: GUESS (high)
        const KeyVal* s = (const KeyVal*)src->arr.data;  // src: GUESS (medium)
        unsigned slot;  // src: GUESS (medium)
        {
            HeapAllocFunctor f(arr);  // src: GUESS (low)
            slot = BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, sizeof(KeyVal));
        }
        if (slot != 0xffffffff) {
            KeyVal& d = ((KeyVal*)arr->data)[slot];  // src: GUESS (medium)
            d.key = s[i].key;
            d.value = s[i].value;
        }
    }
}

// sub_14015f220  name: ExtraDataList::HasOnlyBenignExtrasWithType21  // src: GUESS (confidence: medium) (scans under read lock; returns true only if type 0x21 is present and all other types are on the beni)
// Tells whether the list says who owns the object and has nothing else that keeps it from sharing an inventory line.
bool ExtraDataList::HasOnlyBenignExtrasWithType21() {
    SKD_FN(14015f220);
    ReadGuard guard(&this->_lock);
    bool hasOwner = false;
    for (BSExtraData* extra = ListHead((char*)this); extra; extra = extra->next) {
        unsigned type = ExtraType(extra);
        if (!extradata::IsStackable(type))
            return false;
        if (type == ExtraDataType::kOwnership)
            hasOwner = true;
    }
    return hasOwner;
}

// sub_14015fb70  name: ExtraDataList::SetMapMarkerPtr  // src: FO4_PDB (?SetMapMarkerPtr@ExtraDataList@@QEAAPEAVExtraMapMarker@@PEAVMapMarkerData@@@Z, matched within its source file (tools: small pool), confidence: medium: score 20.8, gap 5.1)
// sub_14015fb70 -- ExtraDataList setter for extra type 0x2c owning a 0x18-byte object
// (dtor sub_1401908c0). Null -> remove the entry (returns null); present -> destroy the old
// object and store the new one; missing -> OOL ctor sub_140181130(obj). Returns the extra. (src: GUESS (low))
// TLS alloc tag 0x61 + write lock.
void* ExtraDataList::SetMapMarkerPtr(TESFullName* payload /* src: GUESS (medium) */) {
    SKD_FN(14015fb70);
    TagScope tag(0x61);  // src: GUESS (medium)
    WriteGuard guard((char*)&this->_lock);  // src: GUESS (medium)
    X_140181130* extra = (X_140181130*)BaseExtraList_GetExtraByType(this, 0x2c);  // src: GUESS (high)
    if (extra) {
        if (!payload) {
            ExtraDataList_RemoveExtra(this, extra, true);  // src: GUESS (low)
            extra = 0;
        } else {
            TESFullName* old = (TESFullName*)(extra->obj);  // src: GUESS (low)
            if (old) {
                ((MapMarkerData*)old)->Destruct();
                operator_delete_sized(old, 0x18);
            }
            extra->obj = payload;
        }
    } else if (payload) {
        extra = new X_140181130((void*)payload);
        this->Add(extra);  // src: GUESS (low)
    }
    return extra;  // src: GUESS (low)
}

// sub_1401600d0  name: ExtraDataList::SetWorn  // src: LE_MAP (?SetWorn@ExtraDataList@@QAEX_N0@Z, matched within its source file (tools: small pool), confidence: medium: score 12.0, gap 4.9)
// sub_1401600d0 -- ExtraDataList::SetWorn(bool worn, bool leftHand): toggles the empty
// marker kWorn (0x16) or kWornLeft (0x17) under the TLS alloc tag (0x61) + write lock.
void ExtraDataList::SetWorn(bool worn /* src: GUESS (high) */, bool leftHand /* src: GUESS (high) */) {
    SKD_FN(1401600d0);
    TagScope tag(0x61);  // src: GUESS (medium)
    WriteGuard guard((char*)&this->_lock);  // src: GUESS (medium)
    if (leftHand) {
        bool has = ListHasType((char*)this, 0x17);  // src: GUESS (high)
        if (worn) {
            if (!has) this->Add(new ExtraWornLeftT());
        } else if (has) {
            BaseExtraList_RemoveExtraByType(this, 0x17);
        }
    } else {
        bool has = ListHasType((char*)this, 0x16);  // src: GUESS (high)
        if (worn) {
            if (!has) this->Add(new ExtraWornT());
        } else if (has) {
            BaseExtraList_RemoveExtraByType(this, 0x16);
        }
    }
}

// sub_1401612a0  name: ExtraDataList::SetWeaponAttackSound  // src: LE_MAP (?SetWeaponAttackSound@ExtraDataList@@QAEXABVBSSoundHandle@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 15.1, 2.7 above the next one)
// sub_1401612a0 -- ExtraDataList "set sound handle" setter for kExtraWeaponAttackSound (0x82).
// Under the TLS alloc tag (0x61) + the list's write lock: if an entry exists either
// remove it (handle == -1) or overwrite it; otherwise create a new one (handle != -1).
void ExtraDataList::SetWeaponAttackSound(void* sound__p) {
    SKD_FN(1401612a0);
    const SoundHandle* sound /* src: GUESS (medium) */ = (const SoundHandle*)sound__p;
    TagScope tag(0x61);  // tag: TLS alloc tag 0x61 (src: GUESS (medium))
    WriteGuard guard((char*)&this->_lock);  // list->_lock lives at 0x18 (src: GUESS (medium))
    ExtraWeaponAttackSoundT* existing = (ExtraWeaponAttackSoundT*)BaseExtraList_GetExtraByType(this, 0x82);  // src: GUESS (high)
    if (existing) {
        if (sound->id == -1) {
            ExtraDataList_RemoveExtra(this, existing, true);
        } else {
            existing->h.id = sound->id;
            existing->h.flag = sound->flag;
            existing->h.state = sound->state;
        }
    } else if (sound->id != -1) {
        this->Add(new ExtraWeaponAttackSoundT(*sound));  // ExtraDataList::Add
    }
}

// sub_1401652a0  name: ExtraDataList::CheckRemoveRunOnceDayPackage  // src: FO4_PDB (?CheckRemoveRunOnceDayPackage@ExtraDataList@@QEAAXD@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1401652a0 -- ExtraDataList "prune list extra 0x1b": drops (unlink + sized delete) every
// entry whose flag byte != `flag`, or whose timer (sub_1404a56d0 on key+0x50, plus the int at
// key+0x58) has reached 21.0. Restarts from the head after each removal. Runs under the
// write lock with the TLS alloc tag set to 0x68 (guard object -> spilled for unwinding).
void ExtraDataList::CheckRemoveRunOnceDayPackage(char flag /* src: GUESS (medium) */) {
    SKD_FN(1401652a0);
    WriteGuard guard((char*)&this->_lock);  // src: GUESS (low) (RAII lock over the list's write lock)
    Extra1B* extra = (Extra1B*)BaseExtraList_GetExtraByType(this, 0x1b);  // src: GUESS (medium)
    if (!extra) return;
    TagScope tag(0x68);  // src: GUESS (low) (TLS alloc tag scope, restored on exit)
    SNode* node = extra->list;  // src: GUESS (medium)
    while (node) {
        Entry16* entry = (Entry16*)node->item;  // src: GUESS (medium)
        if (!entry) break;
        bool expired = false;  // src: GUESS (medium) (set only when the entry has a key)
        if (entry->key) {
            Struct_1401652a0_keyObj* keyObj = (Struct_1401652a0_keyObj*)entry->key;  // src: GUESS (medium)
            // timer at +0x50 plus the int at +0x58 against the 21.0 cutoff
            expired = PackageSchedule_GetPackageStartTime((char*)&keyObj->packSched) + (float)keyObj->duration >= 21.0f;
        }
        if (entry->flag == flag && !expired) {
            node = node->next;
        } else {
            SListRemove(extra->list, entry);
            operator_delete_sized(entry, sizeof(Entry16));  // src: GUESS (low)
            node = extra->list;
        }
    }
}

// sub_140165bb0  name: ExtraDataList::GetAttachRef  // src: LE_MAP (?GetAttachRef@ExtraDataList@@QBEXAAV?$NiPointer@VTESObjectREFR@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140165bb0 -- ExtraDataList: resolve the reference stored in extra 0xac (a handle at
// +0x10) into *out. If the handle is dead but extra 0xb3 is present, re-derive the ref from
// 0xb3's form id (lookup + vfunc +0x160 = AsReference), store it and refresh the cached
// handle. Runs under the list's read lock.
void ExtraDataList::GetAttachRef(void* outRef__p) {
    SKD_FN(140165bb0);
    RefrPtr* outRef /* src: GUESS (medium) */ = (RefrPtr*)outRef__p;
    ReadGuard guard(&this->_lock);  // src: COMMONLIB (ExtraDataList::_lock)
    outRef->reset();
    Struct_140165bb0_attach* extra = (Struct_140165bb0_attach*)BaseExtraList_GetExtraByType(this, 0xac);  // src: GUESS (medium) (extra type 0xAC = ExtraAttachRef)
    if (!extra) return;
    RefHandle* handle = &extra->attachRef;  // src: COMMONLIB (ExtraAttachRef::attachRef, an ObjectRefHandle)
    BSPointerHandleManagerInterface_GetSmartPointer(handle, outRef);
    if (outRef->p) return;
    if (!ListHasType((char*)this, 0xb3)) return;
    Struct_140165bb0_missing* extraRefId = (Struct_140165bb0_missing*)BaseExtraList_GetExtraByType(this, 0xb3);  // src: GUESS (medium) (extra type 0xB3 = ExtraMissingRefIDs)
    TESForm* form = TESForm_GetFormByNumericID(extraRefId->formID);  // src: GUESS (high)
    TESObjectREFR* refr = 0;  // src: GUESS (medium)
    if (form) refr = (*(TESForm_vtbl**)form)->AsReference2(form);
    BSTSmartPointer_TESObjectREFR_assign(outRef, (char*)refr);
    if (outRef->p) {
        unsigned tmp;  // src: GUESS (low)
        handle->h = *TESObjectREFR_GetHandle_f60c0(outRef->p, &tmp);
    }
}

// sub_14016fec0  name: ExtraDataList::RestoreSavedAnimation  // src: LE_MAP (?RestoreSavedAnimation@ExtraDataList@@QAE_NPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14016fec0 -- ExtraDataList: take (move out) the saved-animation extra (type 0x41): under alloc-tag 0x61 and the
// list write lock, if present copy its payload (entry+0x10) into *out via sub_140638130, remove the entry, return true;
// otherwise return false.
bool ExtraDataList::RestoreSavedAnimation(TESObjectREFR* out /* src: GUESS (low) */) {
    SKD_FN(14016fec0);
    TagScope tag(0x61);  // src: GUESS (low) (alloc tag scope for the extra list)
    WriteGuard guard((char*)&this->_lock);  // src: GUESS (low) (list write lock)
    bool found;  // src: GUESS (high) (result flag returned to caller)
    Struct_14016fec0_e* e = (Struct_14016fec0_e*)BaseExtraList_GetExtraByType(this, 0x41);  // src: GUESS (medium) (entry for extra type 0x41)
    if (e) {
        BGSLoadGameSubBuffer_LoadAnimation(&e->animation, out);
        BaseExtraList_RemoveExtraByType(this, 0x41);
        found = true;
    } else {
        found = false;
    }
    return found;
}

// sub_140162f60  name: ExtraDataList::SetTextData  // src: LE_MAP (?SetTextData@ExtraDataList@@QAEXPAVBGSMessage@@PAVTESQuest@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void ExtraDataList::SetTextData(BGSMessage* valueA /* src: GUESS (low) */, TESQuest* valueB /* src: GUESS (low) */, int valueC /* src: GUESS (low) */) {
    SKD_FN(140162f60);
    TagScope tag(0x61);
    ExtraTextDisplayDataT* textData = (ExtraTextDisplayDataT*)ExtraDataList_GetTextData(((BaseExtraList*)this));  // src: GUESS (medium)
    if (!textData) {
        ExtraTextDisplayDataT* newData = new ExtraTextDisplayDataT((void*)valueA, (void*)valueB, valueC);  // src: GUESS (medium)
        Struct_140162f60_handleRef* handleRef = (Struct_140162f60_handleRef*)((BaseExtraList*)this)->GetExtraByType(0x1c);  // src: GUESS (medium)
        uint32_t refHandle = handleRef ? handleRef->unk10 : (*(unsigned*)&BSUntypedPointerHandle_16_10_hNull);  // src: GUESS (medium)
        RefrPtr owner;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&refHandle, &owner);
        ExtraDataList* dest = (ExtraDataList*)((owner.p && ((((Struct_140162f60_handleRef*)owner.p)->unk10 >> 5) & 1)) ? owner.p + 0x70 : ((char*)((BaseExtraList*)this)));  // src: GUESS (medium)
        dest->Add(newData);
    } else {
        BSFixedString_assign_b11e0(&textData->name, InputEvent_QUserEvent_7eed0());
        textData->a = valueA;
        textData->b = valueB;
        textData->c = valueC;
    }
}

// sub_140171e90  name: ExtraDataList::GetUniqueID  // src: FO4_PDB (ExtraDataList::GetUniqueID, tufill sim 0.96)
void ExtraDataList::GetUniqueID(unsigned short* ausOutUniqueID /* name src: FO4_PDB */, unsigned* auiOutBaseID /* name src: FO4_PDB */) {
    SKD_FN(140171e90);
    BaseExtraList* self = (BaseExtraList*)this;
    // record type 0x9f is the extra entry carrying the id/count pair
    Struct_140171e90_rec* rec = (Struct_140171e90_rec*)self->GetExtraByType(0x9f);  // src: GUESS (medium)
    if (rec) {
        *ausOutUniqueID = rec->ausOutUniqueID;
        *auiOutBaseID = rec->auiOutBaseID;
        return;
    }
    *ausOutUniqueID = 0;
    *auiOutBaseID = 0;
}

// sub_140172130  name: ExtraDataList::GetHorse  // src: FO4_PDB (ExtraDataList::GetHorse, tufill sim 1.00)
int* ExtraDataList::GetHorse(int* out /* src: GUESS (medium) */) {
    SKD_FN(140172130);
    BaseExtraList* self = (BaseExtraList*)this;
    Struct_140172130_extra* extra = (Struct_140172130_extra*)self->GetExtraByType(0x7b);  // src: GUESS (medium)
    // Missing extra data falls back to the default global instead of a null read.
    const int* valuePtr = extra ? (const int*)&extra->horse : &BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (medium)
    *out = *valuePtr;
    return out;
}

// sub_140172410  name: ExtraDataList::GetForcedTarget  // src: FO4_PDB (order: between 1401722f0 and 140172d30; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 58, here 61)
int* ExtraDataList::GetForcedTarget(int* out /* src: GUESS (high) */) {
    SKD_FN(140172410);
    BaseExtraList* self = (BaseExtraList*)this;
    Struct_140172410_extra* extra = (Struct_140172410_extra*)self->GetExtraByType(0x9d);  // src: GUESS (medium) extra entry of type 0x9d, null if absent
    const int* valuePtr = extra ? (const int*)&extra->forcedTarget : &BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (medium) falls back to default global
    *out = *valuePtr;
    return out;
}

// sub_140173310  name: ExtraDataList::GetRemoveEnchantmentOnUnequip  // src: FO4_PDB (order: between 140172f20 and 1401749e0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 30, here 33)
unsigned char ExtraDataList::GetRemoveEnchantmentOnUnequip() {
    SKD_FN(140173310);
    BaseExtraList* self = (BaseExtraList*)this;
    Struct_140173310_record* record = (Struct_140173310_record*)self->GetExtraByType(0x9b);  // src: GUESS (medium) keyed record returned by lookup
    if (record != nullptr) {
        return record->removeOnUnequip;
    }
    return 0;
}

// sub_140173800  name: ExtraDataList::GetAddGrassTask  // src: FO4_PDB (order: between 140172f20 and 1401749e0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 201, here 222)
void ExtraDataList::GetAddGrassTask(void* out__p__p) {
    SKD_FN(140173800);
    BaseExtraList* self = (BaseExtraList*)this;
    Opaque_140173800_out__p* out__p = (Opaque_140173800_out__p*)out__p__p;
    Ptr* out /* src: GUESS (high) */ = (Ptr*)out__p;
    // lookup of extra type 0xa7 in the list; null when not present
    Struct_140173800_extra* extra = (Struct_140173800_extra*)self->GetExtraByType(0xa7);  // src: GUESS (medium)
    *out = extra ? Ptr((Ref*)extra->grassTask) : Ptr();
}

// sub_140179260  name: ExtraDataList::FinishLoadGame  // src: FO4_PDB (ExtraDataList::FinishLoadGame, callerprop (fixpoint) sim 0.86)
void ExtraDataList::FinishLoadGame(char* apLoadGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(140179260);
    BaseExtraList* self = (BaseExtraList*)this;
    TESObjectREFR* target = BGSLoadFormData_GetReference(apLoadGameBuffer + 0x28);  // src: GUESS (medium)

    // +0x40 holds the change-flag mask; each bit selects one listener kind
    if ((g_ExtraDataList_FinishLoadGame_int_2 & ((Struct_140179260_apLoadGameBuffer*)apLoadGameBuffer)->changeFlags) != 0) {
        Struct_140179260_listener* listener = (Struct_140179260_listener*)self->GetExtraByType(0x71);  // src: GUESS (medium)
        if (listener != 0) {
            if (target == 0) return;
            char* actor = (target->formType == FormType::kActorCharacter) ? ((char*)target) : 0;  // src: GUESS (medium)
            if (actor != 0) {
                bool setFlag = (listener->interaction != 0 && ExtraSayToTopicInfo_GetTopic((char*)listener) != 0);  // src: GUESS (low)
                Actor_SayToCallBack((void*)(uintptr_t)target->formID, setFlag);
            }
        }
    }

    if (target != 0) {
        char* listener;  // src: GUESS (low)
        if ((g_ExtraDataList_FinishLoadGame_int & ((Struct_140179260_apLoadGameBuffer*)apLoadGameBuffer)->changeFlags) != 0 && (listener = (char*)self->GetExtraByType(0x32)) != 0)  // src: GUESS (low)
            ActiveEffect_FinishLoadActiveEffectList(apLoadGameBuffer, (void**)(listener + 0x30));  // src: GUESS (low)
        if ((g_ExtraDataList_FinishLoadGame_int_4 & ((Struct_140179260_apLoadGameBuffer*)apLoadGameBuffer)->changeFlags) != 0 && (listener = (char*)self->GetExtraByType(0xa9)) != 0) {
            char* actor = (target->formType == FormType::kActorCharacter) ? ((char*)target) : 0;  // src: GUESS (medium)
            ExtraInteraction_FinishLoadGame(listener, actor);  // src: GUESS (low)
        }
        if ((g_ExtraDataList_FinishLoadGame_int_5 & ((Struct_140179260_apLoadGameBuffer*)apLoadGameBuffer)->changeFlags) != 0 && (listener = (char*)self->GetExtraByType(0xae)) != 0)  // src: GUESS (low)
            sub_14018c850(listener, (char*)target);  // src: GUESS (low)
        if ((g_ExtraDataList_FinishLoadGame_int_6 & ((Struct_140179260_apLoadGameBuffer*)apLoadGameBuffer)->changeFlags) != 0 && (listener = (char*)self->GetExtraByType(0xaf)) != 0)  // src: GUESS (low)
            ExtraScriptedAnimDependence_FinishLoadGame(listener, (char*)target);  // src: GUESS (low)
        if ((g_ExtraDataList_FinishLoadGame_int_3 & ((Struct_140179260_apLoadGameBuffer*)apLoadGameBuffer)->changeFlags) != 0 && (listener = (char*)self->GetExtraByType(0x88)) != 0)  // src: GUESS (low)
            ExtraAliasInstanceArray_FinishLoadGame(listener, (char*)target);  // src: GUESS (low)
    }
}

// sub_140159ec0  name: ExtraDataList::CompareList  // src: LE_MAP (?CompareList@ExtraDataList@@QAE_NPAV1@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.6, 2.0 above the next one)
// sub_140159ec0 -- ExtraDataList::CopyFrom-style: under the TLS tag (0x61), src read lock and
// dst write lock, first purge dst's filtered entries (sub_140157590 inlined with destroy=true)
// then copy every src entry into dst via sub_140157900.
void ExtraDataList::CompareList(ExtraDataList* src) {
    SKD_FN(140159ec0);
    TagScope tag(0x61);  // src: GUESS (medium)
    ReadGuard srcGuard((char*)&src->_lock);  // src: GUESS (medium)
    WriteGuard dstGuard((char*)&this->_lock);  // src: GUESS (medium)
    PurgeFiltered((char*)this);
    if (src) {
        for (BSExtraData* x = ListHead((char*)src); x; x = x->next)  // src: GUESS (medium)
            ExtraDataList_AddExtraCopy(this, x);
    }
}

// sub_14015a0b0  name: ExtraDataList::CopyListForContainer  // src: LE_MAP (?CopyListForContainer@ExtraDataList@@QAEXPAV1@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 13.0, gap 6.8)
// sub_14015a0b0 -- ExtraDataList: transfer "inventory-ish" extras from src to dst. Types
// 0x16,0x17,0x1c,0x21-0x23,0x25,0x27,0x28,0x2e,0x3d,0x3e,0x46,0x49,0x8e,0x96,0x99,0x9b,0x9f
// are copied (sub_140157900) and, unless keepSrc, removed from src (restarting at src's
// head); 0x2f/0x88 are copied only. TLS tag 0x61, src read lock, dst write lock.
void ExtraDataList::CopyListForContainer(BaseExtraList* src /* src: GUESS (high) source list */, bool keepSrc /* src: GUESS (medium) move vs. copy */) {
    SKD_FN(14015a0b0);
    BaseExtraList* self = (BaseExtraList*)this;
    TagScope tag(0x61);  // src: GUESS (medium) debug/TLS tag for this transfer
    ReadGuard srcGuard((char*)&((ExtraDataList*)src)->_lock);  // src: GUESS (medium) read lock on src
    WriteGuard dstGuard((char*)&((ExtraDataList*)self)->_lock);  // src: GUESS (medium) write lock on dst
    BSExtraData* extra = ListHead((char*)src);  // src: GUESS (medium) current extra in src's list
    while (extra) {
        bool advance = true;  // src: GUESS (high) false when the list was restarted
        switch ((int)ExtraType(extra)) {
        case 0x16:
        case 0x17:
        case 0x1c:
        case 0x21:
        case 0x22:
        case 0x23:
        case 0x25:
        case 0x27:
        case 0x28:
        case 0x2e:
        case 0x3d:
        case 0x3e:
        case 0x46:
        case 0x49:
        case 0x8e:
        case 0x96:
        case 0x99:
        case 0x9b:
        case 0x9f:
            ExtraDataList_AddExtraCopy(self, extra);
            if (!keepSrc) {
                {
                    // remove from src; the list may have changed, so restart at head
                    WriteGuard g((char*)&((ExtraDataList*)src)->_lock);  // src: GUESS (medium) write lock for removal
                    src->Remove(extra, true);
                }
                extra = ListHead((char*)src);
                advance = false;
            }
            break;
        case 0x2f:
        case 0x88:
            ExtraDataList_AddExtraCopy(self, extra);
            break;
        }
        if (!extra) break;
        if (advance) extra = extra->next;
    }
}

// sub_14015a520  name: ExtraDataList::DuplicateExtraListForContainer  // src: LE_MAP (?DuplicateExtraListForContainer@ExtraDataList@@QAEXPAV1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Copies those extras from one list to another that still make sense on another object.
void ExtraDataList::DuplicateExtraListForContainer(ExtraDataList* source) {
    SKD_FN(14015a520);
    constexpr unsigned kExtraDataTag = 0x61;  // allocation tag
    ReadGuard sourceGuard(&source->_lock);
    WriteGuard targetGuard(&this->_lock);
    TagScope tag(kExtraDataTag);
    for (BSExtraData* extra = ListHead((char*)source); extra; extra = extra->next) {
        if (IsTransferable(ExtraType(extra)))
            ExtraDataList_AddExtraCopy(this, extra);
    }
}

// sub_140161c50  name: ExtraDataList::AddToPlayerCrimeList  // src: LE_MAP (?AddToPlayerCrimeList@ExtraDataList@@QAEXPAVCrime@@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140161c50 -- ExtraDataList "add form to list-extra" for type 0x34 (payload: head node
// pointer of a BSSimpleList<TESForm*> @+0x10). Missing -> out-of-line ctor sub_140181c40(form);
// present -> push_front unless already listed (or null). TLS tag 0x61 + write lock.
void ExtraDataList::AddToPlayerCrimeList(void* item /* src: GUESS (medium) */) {
    SKD_FN(140161c50);
    ExtraDataList* list /* src: GUESS (medium) */ = this;
    TagScope tag(0x61);  // src: GUESS (medium) -- TLS tag scope guard
    WriteGuard guard((char*)&list->_lock);  // src: GUESS (medium) -- write lock at +0x18
    X_140181c40* x = (X_140181c40*)BaseExtraList_GetExtraByType(list, 0x34);  // src: GUESS (medium) -- list-extra of type 0x34
    if (!x) {
        ExtraDataList_Add(list, new X_140181c40(item));
        return;
    }
    SNode* head = x->list;  // src: GUESS (medium) -- BSSimpleList head
    for (SNode* n = head; n; n = n->next)  // src: GUESS (high) -- loop cursor
        if (n->item == item) return;
    if (item) SListPushFront(head, item);
}

// sub_140163e30  name: ExtraDataList::SetHeadTrackTargetExtra  // src: LE_MAP (?SetHeadTrackTargetExtra@ExtraDataList@@QAEXV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: ExtraDataList::SetHeadingTargetRefHandle)
// sub_140163e30 -- ExtraDataList::SetHeadingTarget(const ObjectRefHandle&): kHeadingTarget
// (0x45). Empty handle -> remove the entry; otherwise create/update it and flag the target
// ref via sub_1402e4920(ref, true). TLS alloc tag 0x61 + write lock; NiPointer released.
void ExtraDataList::SetHeadTrackTargetExtra(void* handle__p) {
    SKD_FN(140163e30);
    const RefHandle* handle /* src: GUESS (high) */ = (const RefHandle*)handle__p;
    TagScope tag(0x61);  // src: GUESS (low)
    WriteGuard guard((char*)&this->_lock);  // src: GUESS (high)
    ExtraHeadingTargetT* headingTarget = (ExtraHeadingTargetT*)BaseExtraList_GetExtraByType(this, 0x45);  // src: GUESS (medium)
    RefrPtr ref;  // src: GUESS (high)
    BSPointerHandleManagerInterface_GetSmartPointer(handle, &ref);
    if (ref.p) {
        if (headingTarget) {
            headingTarget->handle = *handle;
            TESObjectREFR_SetTargeted((TESForm*)ref.p, true);
        } else {
            this->Add(new ExtraHeadingTargetT(*handle));
            TESObjectREFR_SetTargeted((TESForm*)ref.p, true);
        }
    } else if (headingTarget) {
        ExtraDataList_RemoveExtra(this, headingTarget, true);
    }
}

// sub_1401602c0  name: ExtraDataList::SetType96Byte  // src: GUESS (confidence: medium) (set/clear by extra type 0x96 with a write lock)
// sub_1401602c0 -- ExtraDataList setter for extra type 0x96 (a one-byte payload at +0x10):
// set -> create via the out-of-line ctor sub_1401815c0(this, value) or update in place;
// clear -> remove by type. TLS alloc tag 0x61 + write lock.
void ExtraDataList::SetType96Byte(bool set /* src: GUESS (high) */, char value /* src: GUESS (medium) */) {
    SKD_FN(1401602c0);
    Struct_1401602c0_list* list /* src: GUESS (medium) */ = (Struct_1401602c0_list*)this;
    TagScope tag(0x61);  // src: GUESS (medium)
    WriteGuard guard((char*)&list->_lock);  // src: GUESS (high)
    bool has = ListHasType((char*)list, 0x96);  // src: GUESS (high)
    if (set) {
        if (!has) {
            ExtraDataList_Add(list, new X_1401815c0(value));
        } else {
            ((X_1401815c0*)BaseExtraList_GetExtraByType(list, 0x96))->value = value;
        }
    } else if (has) {
        BaseExtraList_RemoveExtraByType(list, 0x96);
    }
}
