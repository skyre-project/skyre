// ExtraDataList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraDataList.h
// Part 7: methods whose helper headers / declarations cannot share a translation unit with ExtraDataList.cpp.
#include "polymorphic_object.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectCELL.h"
#include "types/BSExtraData.h"
#include "types/MemoryManager.h"
#include "types/ExtraScriptedAnimDependence.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "types/ExtraDataList.h"
#include "types/ExtraStartingPosition.h"
#include <stdint.h>
#include "types/ExtraPersistentCell.h"
#include "mem_tag_ref20_spin_guards.h"
#include "types/ExtraTimeLeft.h"
#include "types/ExtraCharge.h"
#include "types/ExtraTresPassPackage.h"
#include "types/TrespassPackage.h"
#include "types/ExtraRunOncePacks.h"
#include "types/TESPackage.h"
#include <stddef.h>
#include "types/ExtraTextDisplayData.h"
#include "types/ExtraFriendHits.h"
#include "types/ExtraAliasInstanceArray.h"
#include "types/ExtraPromotedRef.h"
#include "types/TESForm.h"
#include "types/ExtraRank.h"
#include "types/ExtraLevCreaModifier.h"
#include "types/BaseExtraList.h"
#include "global_names.h"  // global names
#include "types/ExtraAction.h"

namespace {
// Struct_140162c40_unk10_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140162c40_unk10_el {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140162c40_unk10_el) == 0x8, "Struct_140162c40_unk10_el layout");
}

namespace {
// Struct_140160a60_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140160a60_record {
    unsigned char _pad_0[0x10];
    unsigned char soul;  // 10  src: GUESS (low) (field of ExtraSoul)
};
static_assert(sizeof(Struct_140160a60_record) == 0x11, "Struct_140160a60_record layout");
}

// Opaque_14015fed0_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14015fed0_mem;
extern "C" unsigned DAT_14369a278;
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
struct BaseExtraList;
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock) throw(...);  // 140ce3520
extern "C" BSExtraData* BaseExtraList_GetExtraByType(BaseExtraList* self, unsigned long long typeId);  // 14017e840
extern "C" void* ExtraScriptedAnimDependence_AddScriptedDependentManager(void* self, void* arg);  // 14018d0a0
namespace {
struct TagScope_14015f490 {
    int* p;
    int old;
    TagScope_14015f490(int* q) : p(q), old(*q) { *q = 0x61; }
    ~TagScope_14015f490() { *p = old; }
};
}
extern "C" __declspec(thread) unsigned int tls_tag_768;
namespace {
struct TagScope_14015f5a0 {
    int* slot;
    int old;
    TagScope_14015f5a0() : slot((int*)&tls_tag_768), old(*(int*)&tls_tag_768) { *slot = 0x61; }
    ~TagScope_14015f5a0() { *slot = old; }
};
}
extern "C" void ExtraDataList_RemoveExtra(ExtraDataList* self, ExtraPersistentCell* extra, bool flag);  // 14017fa30
extern "C" void* ExtraGlobal_ctor(void*, void*);  // 140181480
namespace {
struct Guard {
    void* p;
    __forceinline Guard(void* q) : p(q) { BSReadWriteLock_LockForWrite((volatile unsigned long*)q); }
    __forceinline ~Guard() {
        if (p) BSReadWriteLock_UnlockForWrite((char*)p);
    }
};
}
extern "C" char vtbl_1417e9bf8[];
namespace {
struct Guard_140160860 {
    void* p;  // src: GUESS (medium) (lock pointer kept for unlock)
    __forceinline Guard_140160860(void* q /* src: GUESS (medium) */) : p(q) { BSReadWriteLock_LockForWrite((volatile unsigned long*)q); }
    __forceinline ~Guard_140160860() {
        if (p) BSReadWriteLock_UnlockForWrite((char*)p);
    }
};
}
extern "C" char vtbl_1417e9c18[];
namespace {
struct Guard_140160960 {
    void* p;  // src: GUESS (medium) lock object held by this guard
    __forceinline Guard_140160960(void* q /* src: GUESS (medium) lock to acquire */) : p(q) { BSReadWriteLock_LockForWrite((volatile unsigned long*)q); }
    __forceinline ~Guard_140160960() {
        if (p) BSReadWriteLock_UnlockForWrite((char*)p);
    }
};
}
extern "C" char* ExtraSoul_ctor(char* a /* src: GUESS (low) */, char* b /* src: GUESS (low) */);  // 1401816f0
namespace {
struct LockGuard {
    char* lockPtr;  // src: GUESS (medium)
    LockGuard(char* q /* src: GUESS (medium) */) : lockPtr(q) {}
    ~LockGuard() { BSReadWriteLock_UnlockForWrite(lockPtr); }
};
}
extern "C" void* ExtraDataList_Add(char* self, BSExtraData* arg);  // 14017e0e0
extern "C" char DAT_1417e9cf8[];
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768
struct TagScope_140161b30 {
    unsigned* slot;
    unsigned old;
    TagScope_140161b30(unsigned v) : slot(&core1_tlsAllocTag), old(*slot) { *slot = v; }
    ~TagScope_140161b30() { *slot = old; }
};
}
extern "C" void ExtraRunOncePacks_AddRunOncePack(void* node, TESPackage* a, unsigned long long);  // 1401827d0
namespace {
struct TagScope_1401622d0 {
    unsigned old;
    TagScope_1401622d0(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_1401622d0() { core1_tlsAllocTag = old; }
};
struct AutoLock_1401622d0 {
    void* p;
    explicit AutoLock_1401622d0(void* l) : p(l) { BSReadWriteLock_LockForWrite((volatile unsigned long*)l); }
    ~AutoLock_1401622d0() {
        if (p) BSReadWriteLock_UnlockForWrite((char*)p);
    }
};
}
namespace {
// Struct_140162c40_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140162c40_table {
    unsigned char _pad_0[0x10];
    Struct_140162c40_unk10_el* followers;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int followerCount;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140162c40_table) == 0x28, "Struct_140162c40_table layout");
}
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
namespace {
struct LockGuard_140162c40 {
    void* p;
    ~LockGuard_140162c40() {
        if (p)
            BSReadWriteLock_UnlockForRead(p);
    }
};
}
extern "C" ExtraTextDisplayData* ExtraDataList_GetTextData(void* self);  // 140162e90
namespace {
struct TagScope_140163110 {
    unsigned int* ptr;  // src: GUESS (low)
    unsigned int old;  // src: GUESS (low)
    __forceinline TagScope_140163110(unsigned int tag) {
        ptr = &core1_tlsAllocTag;
        old = *ptr;
        *ptr = tag;
    }
    __forceinline ~TagScope_140163110() {
        *ptr = old;
    }
};
}
extern "C" void ExtraFriendHits_AddHit(void* node /* src: GUESS (medium) */);  // 140185180
extern "C" unsigned int ExtraFriendHits_GetHitCount(void* node /* src: GUESS (medium) */);  // 140185260
namespace {
struct TagScope_140163cf0 {
    unsigned old;  // src: GUESS (medium) saved previous alloc tag
    TagScope_140163cf0(unsigned v /* src: GUESS (medium) */) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_140163cf0() { core1_tlsAllocTag = old; }
};
struct AutoLock_140163cf0 {
    void* p;  // src: GUESS (medium) held lock pointer
    explicit AutoLock_140163cf0(void* l /* src: GUESS (medium) */) : p(l) { BSReadWriteLock_LockForWrite((volatile unsigned long*)l); }
    ~AutoLock_140163cf0() {
        if (p) BSReadWriteLock_UnlockForWrite((char*)p);
    }
};
}
extern "C" void BaseExtraList_RemoveExtraByType(long long self, unsigned long long type);  // 14017f8b0
namespace {
struct LockGuard_140172ad0 {
    char* p;
    LockGuard_140172ad0(char* q) : p(q) { BSReadWriteLock_LockForWrite((volatile unsigned long*)q); }
    ~LockGuard_140172ad0() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}
extern "C" void sub_140188e00(char* self, TESForm* item);
namespace {
struct TagGuard {
    int* p;
    int old;
    TagGuard(int* q) : p(q), old(*q) { *q = 0x61; }
    ~TagGuard() { *p = old; }
};
struct LockGuard_140172fa0 {
    char* l;
    LockGuard_140172fa0(char* x) : l(x) {}
    ~LockGuard_140172fa0() { BSReadWriteLock_UnlockForWrite(l); }
};
}
// Opaque_14015ffd0_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14015ffd0_mem;
extern "C" void* ExtraRank_ctor(void*, int);  // 1401814d0
namespace {
struct Guard_14015ffd0 {
    void* p;  // src: GUESS (medium) lock pointer held for unlock
    __forceinline Guard_14015ffd0(void* q /* src: GUESS (high) */) : p(q) { ((void (*)(void*))BSReadWriteLock_LockForWrite)(q); }
    __forceinline ~Guard_14015ffd0() {
        if (p) ((void (*)(void*))BSReadWriteLock_UnlockForWrite)(p);
    }
};
}
extern "C" char vtbl_1417e9f98[];
namespace {
struct Guard_1401693e0 {
    void* p;  // src: GUESS (low)
    __forceinline Guard_1401693e0(void* q /* src: GUESS (low) */) : p(q) { ((void (*)(void*))BSReadWriteLock_LockForWrite)(q); }  // LockForWrite
    __forceinline ~Guard_1401693e0() {
        if (p) ((void (*)(void*))BSReadWriteLock_UnlockForWrite)(p);
    }  // UnlockForWrite
};
}
extern "C" void ExtraDataList_SetActionFlag(void*, int);  // 140170980
namespace {
struct Guard_140170a50 {
    void* p;
    __forceinline Guard_140170a50(void* q) : p(q) { ((void (*)(void*))BSReadWriteLock_LockForWrite)(q); }
    __forceinline ~Guard_140170a50() {
        if (p) ((void (*)(void*))BSReadWriteLock_UnlockForWrite)(p);
    }
};
}

// sub_14015f490  name: ExtraDataList::AddScriptedAnimDependentRefr  // src: FO4_PDB (ExtraDataList::AddScriptedAnimDependentRefr, callerprop (fixpoint) sim 0.71)
// Scoped TLS tag save/set/restore at module TLS +0x768, plus lookup/alloc helper for the lock at self+0x18.
void* ExtraDataList::GetOrAddExtra(TESObjectREFR* src /* src: GUESS (low) */) {
    SKD_FN(14015f490);
    unsigned idx = g_tls_index;
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[idx];
    TagScope_14015f490 tag((int*)&tls->memContext);
    clib::BSReadWriteLock* lock = &this->_lock;  // src: GUESS (medium)
    BSReadWriteLock_LockForWrite((volatile unsigned long*)lock);
    BSExtraData* extra = ((BaseExtraList*)this)->GetExtraByType(0xAF);  // src: GUESS (low)
    ExtraScriptedAnimDependence* ext = 0;  // src: GUESS (low)
    BSExtraData* result = 0;  // src: GUESS (medium)
    if (!extra) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        ExtraScriptedAnimDependence* alloc = (ExtraScriptedAnimDependence*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (low)
        ext = alloc;
        extra = (BSExtraData*)(alloc ? alloc->Construct() : 0);
        result = (BSExtraData*)this->Add(extra);
    }
    if (extra) {
        src->GetHandle((unsigned*)&ext);
        result = (BSExtraData*)ExtraScriptedAnimDependence_AddScriptedDependentManager(extra, &ext);
    }
    if (lock)
        BSReadWriteLock_UnlockForWrite((char*)lock);
    return result;
}

// sub_14015f5a0  name: ExtraDataList::SetStartingPositionPtr  // src: LE_MAP (?SetStartingPositionPtr@ExtraDataList@@QAEPAVExtraStartingPosition@@PAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Sets TLS tag 0x61, locks a1+0x18, looks up/creates the object at a1 and releases the lock; restores tag on exit.
BSExtraData* ExtraDataList::GetOrCreateStartingPosition(TESObjectREFR* refr /* src: GUESS (low) */) {
    SKD_FN(14015f5a0);
    TagScope_14015f5a0 tag;
    BSReadWriteLock_LockForWrite((volatile unsigned long*)(&this->_lock));
    BSExtraData* startingPos = ((BaseExtraList*)this)->GetExtraByType(0xE);  // src: GUESS (medium)
    if (!startingPos) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ExtraStartingPosition* alloc = (ExtraStartingPosition*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (medium)
        if (alloc)
            startingPos = alloc->Construct(refr);  // src: GUESS (low)
        else
            startingPos = 0;
        this->Add(startingPos);  // src: GUESS (low)
    }
    if ((&this->_lock))
        BSReadWriteLock_UnlockForWrite((char*)&this->_lock);
    return startingPos;  // src: GUESS (low)
}

// sub_14015fed0  name: ExtraDataList::SetGlobal  // src: FO4_PDB (?SetGlobal@ExtraDataList@@QEAAXPEAVTESGlobal@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 15.3, 2.6 above the next one)
// sub_14015fed0 -- set/clear the pointer-valued extra-data entry type 0x22 on an extra list
// under alloc tag 0x61 and the list lock (+0x18): update an existing entry (or remove it when the
// value is null), or create a new 0x18-byte entry via sub_140181480(mem, value).
void ExtraDataList::SetExtraPointer(TESObjectCELL* value /* src: GUESS (medium) */) {
    SKD_FN(14015fed0);
    TagScope t(0x61);  // src: GUESS (low) alloc tag 0x61
    Guard g(&this->_lock);  // src: GUESS (medium) list lock guard
    ExtraPersistentCell* entry = (ExtraPersistentCell*)((BaseExtraList*)this)->GetExtraByType(0x22);  // src: GUESS (medium) entry of type 0x22
    if (entry == 0) {
        if (value) {
            Opaque_14015fed0_mem* mem = (Opaque_14015fed0_mem*)MMAlloc18(0x18);  // src: GUESS (medium) new 0x18-byte entry block
            BSExtraData* newEntry = 0;  // src: GUESS (medium)
            if (mem) newEntry = (BSExtraData*)ExtraGlobal_ctor(mem, value);
            this->Add(newEntry);
        }
    } else if (value == 0) {
        ExtraDataList_RemoveExtra(this, entry, 1);
    } else {
        entry->persistentCell = value;
    }
}

// sub_140160860  name: ExtraDataList::SetTimeLeft  // src: LE_MAP (?SetTimeLeft@ExtraDataList@@QAEXM@Z, rv5 R2 re-pair (was ExtraTimeLeft::ExtraTimeLeft))
// sub_140160860 -- set the float-valued extra-data entry type 0x27 on an extra list under alloc tag
// 0x61 and the list lock (+0x18): update the existing entry's float (+0x10) or create a new
// 0x18-byte entry {vtbl_1417e9bf8, 0, value}.
void ExtraDataList::SetTimeLeft(float v /* src: GUESS (high) */) {
    SKD_FN(140160860);
    TagScope t(0x61);  // src: GUESS (medium) (alloc tag scope)
    Guard_140160860 g(&this->_lock);  // src: GUESS (medium) (list lock at +0x18)
    ExtraTimeLeft* e = (ExtraTimeLeft*)((BaseExtraList*)this)->GetExtraByType(0x27);  // src: GUESS (medium) (existing entry lookup)
    if (e) {
        e->time = v;
    } else {
        ExtraTimeLeft* m = (ExtraTimeLeft*)MMAlloc18(0x18);  // src: GUESS (medium) (new entry)
        if (m) {
            m->next = 0;
            *(void**)m = vtbl_1417e9bf8;
            m->time = v;
        }
        this->Add(m);
    }
}

// sub_140160960  name: ExtraDataList::SetCurrentCharge  // src: LE_MAP (?SetCurrentCharge@ExtraDataList@@QAEXM@Z, rv5 R2 re-pair (was ExtraCharge::ExtraCharge))
// sub_140160960 -- set the float-valued extra-data entry type 0x28 on an extra list under alloc tag
// 0x61 and the list lock (+0x18): update the existing entry's float (+0x10) or create a new
// 0x18-byte entry {vtbl_1417e9c18, 0, value}.
void ExtraDataList::SetCurrentCharge(float value /* src: GUESS (high) */) {
    SKD_FN(140160960);
    TagScope t(0x61);  // src: GUESS (low) allocation tag scope for the update
    Guard_140160960 g(&this->_lock);  // src: GUESS (medium) RAII holder for the list lock
    ExtraCharge* entry = (ExtraCharge*)((BaseExtraList*)this)->GetExtraByType(0x28);  // src: GUESS (medium) existing type-0x28 entry, or null
    if (entry) {
        entry->charge = value;
    } else {
        ExtraCharge* newEntry = (ExtraCharge*)MMAlloc18(0x18);  // src: GUESS (medium) freshly allocated entry
        if (newEntry) {
            newEntry->next = 0;
            *(void**)newEntry = vtbl_1417e9c18;
            newEntry->charge = value;
        }
        this->Add(newEntry);
    }
}

// sub_140160a60  name: ExtraDataList::SetSoul  // src: LE_MAP (?SetSoul@ExtraDataList@@QAEXW4SOUL_LEVEL@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 7.7)
// sub_140160a60: under lock at a1+0x18, look up slot 0x9c; if absent, allocate and init a record, then bind it.
void* ExtraDataList::SetSoul(unsigned int value /* src: GUESS (medium) */) {
    SKD_FN(140160a60);
    char* lock = (char*)&this->_lock;  // src: GUESS (high)
    BSReadWriteLock_LockForWrite((volatile unsigned long*)lock);
    LockGuard g(lock);  // src: GUESS (medium)
    Struct_140160a60_record* record = (Struct_140160a60_record*)((BaseExtraList*)this)->GetExtraByType(0x9c);  // src: GUESS (medium)
    if (record) {
        record->soul = value;
    } else {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        BSExtraData* newRecord = (BSExtraData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
        if (newRecord)
            newRecord = (BSExtraData*)ExtraSoul_ctor((char*)newRecord, (char*)(unsigned long long)value);
        record = (Struct_140160a60_record*)this->Add(newRecord);  // src: GUESS (low)
    }
    return record;  // src: GUESS (low)
}

// sub_140161b30  name: ExtraDataList::SetTrespassPackageExtra  // src: LE_MAP (?SetTrespassPackageExtra@ExtraDataList@@QAEXPAVTrespassPackage@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140161b30: TLS-tagged lock section; updates or allocates a 0x18-byte package and attaches it to self.
void* ExtraDataList::SetTrespassPackageExtra(TrespassPackage* payload /* src: GUESS (medium) */) {
    SKD_FN(140161b30);
    TagScope_140161b30 tag(0x61);  // src: GUESS (medium) allocation tag held for the whole call
    BSReadWriteLock_LockForWrite((volatile unsigned long*)(&this->_lock));
    BSExtraData* oldRet;  // src: GUESS (low)
    ExtraTresPassPackage* node = (ExtraTresPassPackage*)((BaseExtraList*)this)->GetExtraByType(0x1a);  // src: GUESS (medium)
    if (node) {
        TrespassPackage* attached = node->pack;  // src: GUESS (medium)
        if (attached)
            oldRet = (BSExtraData*)(void*)((PolymorphicObject*)attached)->DeletingDtor(1);
        node->pack = payload;
    } else {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ExtraTresPassPackage* pkg = (ExtraTresPassPackage*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
        if (pkg) {
            pkg->next = 0;
            ((void**)pkg)[0] = ExtraTresPassPackage_vftable;
            pkg->pack = payload;
        }
        oldRet = (BSExtraData*)this->Add(pkg);  // src: GUESS (low)
    }
    if ((&this->_lock))
        BSReadWriteLock_UnlockForWrite((char*)&this->_lock);
    return oldRet;  // src: GUESS (low)
}

// sub_1401622d0  name: ExtraDataList::SetRunOnceExtraPackage  // src: FO4_PDB (order: between 140161dd0 and 1401627a0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 211, here 265)
// sub_1401622d0 -- under alloc tag 0x61 and the lock at +0x18: find-or-create the entry for key 0x1b
// (0x18-byte object built by sub_140182610, registered with sub_14017e0e0), then update it with
// sub_1401827d0(node, a, flag).
void ExtraDataList::SetRunOnceExtraPackage(TESPackage* data /* src: GUESS (low) */, bool flag /* src: GUESS (medium) */) {
    SKD_FN(1401622d0);
    TagScope_1401622d0 tag(0x61);  // src: GUESS (medium) (RAII alloc tag scope)
    AutoLock_1401622d0 lock(&this->_lock);  // src: GUESS (medium) (RAII guard on the lock at +0x18)
    char* node = (char*)((BaseExtraList*)this)->GetExtraByType(0x1b);  // src: GUESS (medium) (entry for key 0x1b, null if missing)
    if (node == 0) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void* volatile spill;  // src: GUESS (low) (volatile copy of the allocation, keeps it live across the call)
        ExtraRunOncePacks* mem = (ExtraRunOncePacks*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium) (raw 0x18-byte allocation)
        spill = mem;
        if (mem != 0)
            node = (char*)mem->Construct();
        else
            node = 0;
        this->Add((BSExtraData*)node);
    }
    ExtraRunOncePacks_AddRunOncePack(node, data, flag);
}

// sub_140162c40  name: ExtraDataList::HasFollower  // src: FO4_PDB (?HasFollower@ExtraDataList@@QEBA_NAEBV?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BF@$04@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 20.3, gap 15.1)
// Lock self->_lock, look up table 0x1d on self, linear-scan entries for *key; unlock and return found.
bool ExtraDataList::HasFollower(unsigned* key /* src: GUESS (medium) */) {
    SKD_FN(140162c40);
    LockGuard_140162c40 g = {&this->_lock};  // _lock sits at offset 0x18
    BSReadWriteLock_LockForRead((unsigned*)g.p);
    bool found;  // src: GUESS (medium)
    unsigned match, count, idx;  // src: GUESS (medium)
    Struct_140162c40_table* table = (Struct_140162c40_table*)((BaseExtraList*)this)->GetExtraByType(0x1d);  // src: GUESS (medium)
    if (table && (match = 0xFFFFFFFF, count = table->followerCount, idx = 0, count)) {
        while (match == 0xFFFFFFFF) {
            match = idx;
            if (table->followers[(size_t)idx].unk00 != *key)
                match = 0xFFFFFFFF;
            idx = idx + 1;
            if (idx >= count) {
                if (match == 0xFFFFFFFF)
                    goto fail;
                break;
            }
        }
        found = true;
    } else {
    fail:
        found = false;
    }
    return found;  // src: GUESS (low)
}

// sub_140163110  name: ExtraDataList::ClearMatchingTextData  // src: LE_MAP (?ClearMatchingTextData@ExtraDataList@@QAEXPAVBGSMessage@@PAVTESQuest@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.8, gap 8.1)
// sub_140163110: conditional extra-data removal under TLS alloc tag 0x61
void ExtraDataList::ClearMatchingTextData(uint64_t expectedNameText /* src: GUESS (low) */, uint64_t expectedOwnerQuest /* src: GUESS (low) */) {
    SKD_FN(140163110);
    // Tag 0x61 is held while the matching node is looked up and removed.
    TagScope_140163110 scope(0x61);  // src: GUESS (low)
    // Node lookup is ExtraDataList::ResolveRecord0x99 (sub_140162e90).
    ExtraTextDisplayData* node = ExtraDataList_GetTextData(this);  // src: GUESS (medium)
    if (node && (uint64_t)node->displayNameText == expectedNameText && (uint64_t)node->ownerQuest == expectedOwnerQuest) {
        ExtraDataList_RemoveExtra(this, (ExtraPersistentCell*)node, true);
    }
}

// sub_140163cf0  name: ExtraDataList::AddFriendHit  // src: FO4_PDB (order: between 1401627a0 and 140163fd0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 196, here 237)
// sub_140163cf0 -- under alloc tag 0x61 and the list lock: find-or-create the extra-data node of type 0x44
// (0x28 bytes, ctor sub_14017b2c0), run sub_140185180 on it and return sub_140185260(node).
unsigned int ExtraDataList::AddFriendHit() {
    SKD_FN(140163cf0);
    TagScope_140163cf0 tag(0x61);  // src: GUESS (medium) alloc tag scope
    AutoLock_140163cf0 lock(&this->_lock);  // src: GUESS (medium) list lock at +0x18
    char* node = (char*)((BaseExtraList*)this)->GetExtraByType(0x44);  // src: GUESS (medium) find existing node
    if (node == 0) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void* volatile spill;  // src: GUESS (low) keeps mem live across the ctor call
        ExtraFriendHits* mem = (ExtraFriendHits*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium) raw node memory
        spill = mem;
        if (mem != 0)
            node = (char*)mem->Construct();
        else
            node = 0;
        this->Add((BSExtraData*)node);
    }
    ExtraFriendHits_AddHit(node);
    unsigned int r = ExtraFriendHits_GetHitCount(node);  // src: GUESS (low) result of node call
    return r;
}

// sub_140172ad0  name: ExtraDataList::RemoveExtraIfPresent  // src: GUESS (confidence: medium) (lock, conditional check, then RemoveExtraByType)
void ExtraDataList::RemoveExtraIfPresent() {
    SKD_FN(140172ad0);
    // The guard holds the lock across both the check and the removal.
    LockGuard_140172ad0 g((char*)&this->_lock);
    if (((BaseExtraList*)this)->GetExtraByType(0x88))
        BaseExtraList_RemoveExtraByType((long long)this, 0x88);
}

// sub_140172ef0  name: ExtraDataList::IsProtectedFromAlias  // src: FO4_PDB (ExtraDataList::IsProtectedFromAlias, Diaphora partial match (Local affinity, ratio 0.753), agrees with candidate rank 1)
// sub_140172ef0 -- keyed-record forward: r = BaseExtraList::GetExtraByType(self, 0x88); if (r) tail-call ExtraAliasInstanceArray::IsProtected(r).
unsigned char ExtraDataList::IsProtectedFromAlias() {
    SKD_FN(140172ef0);
    ExtraAliasInstanceArray* record = (ExtraAliasInstanceArray*)((BaseExtraList*)this)->GetExtraByType(0x88);  // src: GUESS (low) keyed lookup result
    if (record != nullptr) {
        return record->IsProtected();
    }
    return 0;
}

// sub_140172fa0  name: ExtraDataList::AddPromotedRefOwner  // src: LE_MAP (?AddPromotedRefOwner@ExtraDataList@@QAEXPAVTESForm@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140172fa0: sets TLS tag 0x61, locks a1+0x18, lazily gets/creates an object at a1 (+0x8C lookup), calls sub_140188e00, unlocks, restores tag.
void ExtraDataList::AddPromotedRefOwner(TESForm* item /* src: GUESS (medium) */) {
    SKD_FN(140172fa0);
    unsigned tlsIndex = g_tls_index;  // src: GUESS (high)
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)tlsIndex * 8);  // src: GUESS (medium)
    // Tag is set for the duration of this call and restored by the guard's destructor.
    TagGuard tagGuard((int*)&tlsBlock->memContext);  // src: GUESS (medium)
    BSReadWriteLock_LockForWrite((volatile unsigned long*)&this->_lock);
    LockGuard_140172fa0 lockGuard((char*)&this->_lock);  // src: GUESS (medium)
    char* entry = (char*)((BaseExtraList*)this)->GetExtraByType(0x8C);  // src: GUESS (low)
    if (!entry) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        ExtraPromotedRef* mem = (ExtraPromotedRef*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
        if (mem)
            entry = (char*)mem->Construct();
        else
            entry = 0;
        this->Add((BSExtraData*)entry);
    }
    sub_140188e00(entry, item);
}

// sub_14015ffd0  name: ExtraDataList::SetRank  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ExtraDataList::SetRank: adds, changes or, for -1, removes ExtraRank (0x23) under the lock; stands by the owner's rank of an item)
// sub_14015ffd0 -- set/clear the int-valued extra-data entry type 0x23 on an extra list under
// alloc tag 0x61 and the list lock (+0x18): update an existing entry (or remove it when the
// value is -1), or create a new 0x18-byte entry via sub_1401814d0(mem, value).
void ExtraDataList::SetRank(int value /* src: GUESS (high) */) {
    SKD_FN(14015ffd0);
    TagScope t(0x61);  // src: GUESS (medium) allocation tag scope
    Guard_14015ffd0 g(&this->_lock);  // src: GUESS (medium) RAII lock on the list's read/write lock
    ExtraRank* entry = (ExtraRank*)((BSExtraData * (*)(void*, int)) BaseExtraList_GetExtraByType)(this, 0x23);  // src: GUESS (medium) entry of type 0x23
    if (entry == 0) {
        if (value != -1) {
            Opaque_14015ffd0_mem* mem = (Opaque_14015ffd0_mem*)MMAlloc18(0x18);  // src: GUESS (medium) new 0x18-byte entry
            BSExtraData* newEntry = 0;  // src: GUESS (medium) result of constructor
            if (mem) newEntry = (BSExtraData*)ExtraRank_ctor(mem, value);
            this->Add(newEntry);
        }
    } else if (value == -1) {
        ((void (*)(void*, void*, char))ExtraDataList_RemoveExtra)(this, entry, 1);
    } else {
        entry->rank = value;
    }
}

// sub_1401693e0  name: ExtraDataList::SetLevCreaModifier  // src: LE_MAP (?SetLevCreaModifier@ExtraDataList@@QAEXH@Z, rv5 R2 re-pair (was ExtraLevCreaModifier::ExtraLevCreaModifier))
// sub_1401693e0 -- set the int-valued extra-data entry type 0x1e (level-creature modifier) on an
// extra list under alloc tag 0x61 and the list lock (+0x18): value 4 (the default) removes the
// entry; otherwise update it in place or create a new 0x18-byte entry {vtbl_1417e9f98, 0, value}.
void ExtraDataList::SetLevCreaModifier(int value /* src: GUESS (medium) */) {
    SKD_FN(1401693e0);
    BaseExtraList* self = (BaseExtraList*)this;
    TagScope tagScope(0x61);  // src: GUESS (low)
    Guard_1401693e0 lockGuard((char*)&((ExtraDataList*)self)->_lock);  // src: GUESS (low)
    if (value == 4) {
        // default value: remove the level-creature entry
        self->RemoveExtraByType(0x1e);
    } else {
        ExtraLevCreaModifier* entry = (ExtraLevCreaModifier*)self->GetExtraByType(0x1e);  // src: GUESS (medium)
        if (entry == 0) {
            ExtraLevCreaModifier* newEntry = (ExtraLevCreaModifier*)MMAlloc18(0x18);  // src: GUESS (medium)
            if (newEntry) {
                newEntry->next = 0;
                *(void**)newEntry = vtbl_1417e9f98;
                newEntry->modifier = 4;
            }
            newEntry->modifier = value;
            ((void (*)(void*, BSExtraData*))ExtraDataList_Add)(self, newEntry);  // ExtraDataList::Add
        } else {
            entry->modifier = value;
        }
    }
}

// sub_140170a50  name: ExtraDataList::SetExtraFlags  // src: GUESS (confidence: medium) (locks self+0x18, ORs flags into byte value of extra type 0xd, stores back via sub_140170980)
// sub_140170a50 -- under the extra-list lock (+0x18), OR `flags` into the byte-valued extra entry
// type 0xd (default 1 when absent) and store the result through sub_140170980(list, value).
void ExtraDataList::SetExtraFlags(unsigned flags /* src: GUESS (medium) */) {
    SKD_FN(140170a50);
    BaseExtraList* self = (BaseExtraList*)this;
    Guard_140170a50 g((char*)&((ExtraDataList*)self)->_lock);
    ExtraAction* entry = (ExtraAction*)self->GetExtraByType(0xd);  // src: GUESS (medium) -- extra entry type 0xd
    unsigned value = entry ? (unsigned char)entry->action : 1u;  // src: GUESS (low) -- default 1 when absent
    ExtraDataList_SetActionFlag(self, value | flags);
}
