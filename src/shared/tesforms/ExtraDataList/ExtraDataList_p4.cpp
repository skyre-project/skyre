// ExtraDataList -- class file (docs/code-layout.md): methods REHOMED from src/shared/tesforms/BaseExtraList/BaseExtraList.cpp by our tools:
// retail proves their `this` is a ExtraDataList (it reaches members ExtraDataList has beyond its BaseExtraList part, or passes
// `this` to such a method). Methods of BaseExtraList's class files keep their address tags and SKD_FN markers.
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include "types/CellMopp.h"
#include "types/ExtraFollowerSwimBreadcrumbs.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/ExtraPatrolRefInUseData.h"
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
#include "types/ExtraInteraction.h"
#include "polymorphic_object.h"
#include "types/Struct_140164bd0.h"
#include "types/ExtraPackage.h"
#include "types/ExtraActivateRef.h"
#include "types/Struct_140168730.h"
#include "types/ExtraActivateRefChildren.h"
#include "types/ExtraOpenCloseActivateRef.h"
#include "types/ExtraDetachTime.h"
#include "types/ExtraEncounterZone.h"
#include "types/ExtraPatrolRefData.h"
#include "types/ExtraRegionList.h"
#include "types/ExtraCellMusicType.h"
#include "types/ExtraCellImageSpace.h"
#include "types/ExtraModelSwap.h"
#include "types/ExtraCombatStyle.h"
#include "global_names.h"  // global names

namespace {
// Struct_RefHold_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefHold_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140169940_newEntry: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140169940_newEntry {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* scene;                        // 10  src: GUESS (low) (field of ExtraSceneData)
};
}

namespace {
// Struct_1401642e0_newPtr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401642e0_newPtr {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1401642e0_slot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401642e0_slot {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1401701c0_r: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401701c0_r {
    unsigned char _pad_0[0x10];
    unsigned char canTalkToPlayer[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401701c0_r) == 0x18, "Struct_1401701c0_r layout");
}
namespace {
// Struct_1401696d0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401696d0_node {
    unsigned char _pad_0[0x10];
    long long valueA;                    // 10  src: GUESS (low)
    long long valueB;                    // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1401696d0_node) == 0x20, "Struct_1401696d0_node layout");
// Struct_140171180_extraData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140171180_extraData {
    unsigned char _pad_0[0x28];
    long long crimeFaction;                    // 28  src: GUESS (low) (field of ExtraFactionChanges)
    char removeCrimeFaction;                         // 30  src: GUESS (low) (field of ExtraFactionChanges)
    unsigned char _pad_31[0x7];
};
static_assert(sizeof(Struct_140171180_extraData) == 0x38, "Struct_140171180_extraData layout");
}
extern "C" void* vtbl_1417e99a8[];
struct BSExtraData;
extern "C" void BSReadWriteLock_ctor(void* lk /* src: GUESS (medium) */);  // 140ce3230
extern "C" BSExtraData* BaseExtraList_GetExtraByType(BaseExtraList* self, unsigned long long typeId);  // 14017e840
namespace {
struct LockGuard_140169600 {
    void* p;  // src: GUESS (medium)
    LockGuard_140169600(void* l /* src: GUESS (medium) */) : p(l) {}
    ~LockGuard_140169600() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
extern "C" void* ExtraDataList_Add(ExtraDataList* self, BSExtraData* arg);  // 14017e0e0
extern "C" void BaseExtraList_RemoveExtraByType(BaseExtraList* self, unsigned long long type);  // 14017f8b0
namespace {
struct TagScope_1401696d0 {
    unsigned old;
    TagScope_1401696d0(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_1401696d0() { core1_tlsAllocTag = old; }
};
struct AutoLock {
    void* p;
    explicit AutoLock(void* l) : p(l) { BSReadWriteLock_LockForWrite(l); }
    ~AutoLock() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}
extern "C" char DAT_1417ea578[];
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// module TLS +0x768
struct TagScope_140169940 {
    unsigned* slot;
    unsigned old;
    explicit TagScope_140169940(unsigned v) : slot(&core1_tlsAllocTag) {
        old = *slot;
        *slot = v;
    }
    ~TagScope_140169940() { *slot = old; }
};
struct LockGuard_140169940 {
    char* l;
    explicit LockGuard_140169940(char* p) : l(p) { BSReadWriteLock_LockForWrite(p); }
    ~LockGuard_140169940() {
        if (l) BSReadWriteLock_UnlockForWrite(l);
    }
};
}
extern "C" char vtbl_1417ea598[];
extern "C" void ExtraDataList_RemoveExtra(ExtraDataList* self, ExtraPersistentCell* extra, bool flag) throw(...);  // 14017fa30
namespace {
// Scoped write lock on the BSReadWriteLock at self+0x18 (LockForWrite / UnlockForWrite).
struct LockGuard_140169b80 {
    char* l;
    LockGuard_140169b80(char* p) : l(p) { BSReadWriteLock_LockForWrite(p); }
    ~LockGuard_140169b80() {
        if (l) BSReadWriteLock_UnlockForWrite(l);
    }
};
struct LockGuard_14016db40 {
    char* p;
    ~LockGuard_14016db40() {
        if (p)
            BSReadWriteLock_UnlockForWrite(p);
    }
};
}
extern "C" void ExtraDataList_RemoveExtraDataIfPresent(BaseExtraList* self);  // 14016df10
extern "C" void ExtraSayToTopicInfo_SetTopic(void* node, void* v);  // 140186f50
namespace {
struct TagScope_14016df80 {
    unsigned old;  // src: GUESS (medium)
    TagScope_14016df80(unsigned v /* src: GUESS (medium) */) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_14016df80() { core1_tlsAllocTag = old; }
};
struct AutoLock_14016df80 {
    void* p;  // src: GUESS (medium)
    explicit AutoLock_14016df80(void* l /* src: GUESS (medium) */) : p(l) { BSReadWriteLock_LockForWrite(l); }
    ~AutoLock_14016df80() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}
extern "C" void* ExtraPatrolRefInUseData_ctor(void* self, Actor* arg);  // 1401861c0
namespace {
struct TagScope_14016e140 {
    unsigned old;
    __forceinline TagScope_14016e140(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_14016e140() { core1_tlsAllocTag = old; }
};
struct LockScope {
    char* lock;
    __forceinline LockScope(char* l) : lock(l) { BSReadWriteLock_LockForWrite(l); }
    __forceinline ~LockScope() {
        if (lock)
            BSReadWriteLock_UnlockForWrite(lock);
    }
};
}
extern "C" char ExtraPatrolRefInUseData_GetCanBeUsedBy(long long* self, TESForm* param_2);  // 1401861f0
namespace {
struct LockRel {
    void* p;
    ~LockRel() {
        if (p)
            BSReadWriteLock_UnlockForRead(p);
    }
};
}
extern "C" char* ExtraFollowerSwimBreadcrumbs_ctor(void* mem);  // 140186fd0
namespace {
struct TagScope_14016e2d0 {
    unsigned old;
    TagScope_14016e2d0(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_14016e2d0() { core1_tlsAllocTag = old; }
};
struct AutoLock_14016e2d0 {
    void* p;
    explicit AutoLock_14016e2d0(void* l) : p(l) { BSReadWriteLock_LockForWrite(l); }
    ~AutoLock_14016e2d0() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1417ea8d8[];
namespace {
struct TagScope_14016e470 {
    char* p;  // src: GUESS (low) (TLS block pointer held by the scope)
    int old;  // src: GUESS (low) (previous TLS tag value)
    explicit TagScope_14016e470(char* tls) : p(tls), old(*(int*)(tls + 0x768)) {
        *(int*)(p + 0x768) = 0x61;
    }
    ~TagScope_14016e470() { *(int*)(p + 0x768) = old; }
};
struct AutoLock_14016e9f0 {
    void* lockObj;  // src: GUESS (medium) (the rw lock this guard holds)
    explicit AutoLock_14016e9f0(void* rwLock /* src: GUESS (medium) */) : lockObj(rwLock) { BSReadWriteLock_LockForWrite(rwLock); }
    ~AutoLock_14016e9f0() {
        if (lockObj) BSReadWriteLock_UnlockForWrite(lockObj);
    }
};
struct TagScope_14016f200 {
    unsigned savedTag;  // src: GUESS (medium) (value restored on scope exit)
    TagScope_14016f200(unsigned v) {
        savedTag = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_14016f200() { core1_tlsAllocTag = savedTag; }
};
struct AutoLock_14016f200 {
    void* lockPtr;  // src: GUESS (medium) (the list lock that was acquired)
    explicit AutoLock_14016f200(void* l) : lockPtr(l) { BSReadWriteLock_LockForWrite(l); }
    ~AutoLock_14016f200() {
        if (lockPtr) BSReadWriteLock_UnlockForWrite(lockPtr);
    }
};
}
extern "C" char DAT_1417ea298[];
namespace {
struct TagScope_1401701c0 {
    volatile unsigned* p;
    unsigned old;
    TagScope_1401701c0(volatile unsigned* q) : p(q), old(*q) { *q = 0x61; }
    ~TagScope_1401701c0() { *p = old; }
};
}
namespace {
struct TagScope_140170f10 {
    unsigned old;
    TagScope_140170f10() : old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x61; }
    ~TagScope_140170f10() { core1_tlsAllocTag = old; }
};
struct LockGuard_140170f10 {
    char* l;
    LockGuard_140170f10(char* p) : l(p) { BSReadWriteLock_LockForWrite(p); }
    ~LockGuard_140170f10() {
        if (l) BSReadWriteLock_UnlockForWrite(l);
    }
};
struct TagScope_140171180 {
    unsigned old;
    __forceinline TagScope_140171180(unsigned tag /* src: GUESS (high) */) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_140171180() { core1_tlsAllocTag = old; }
};
struct LockScope_140171180 {
    char* lock;
    __forceinline LockScope_140171180(char* l /* src: GUESS (high) */) : lock(l) { BSReadWriteLock_LockForWrite(l); }
    __forceinline ~LockScope_140171180() {
        if (lock)
            BSReadWriteLock_UnlockForWrite(lock);
    }
};
struct LockGuard_140171b40 {
    void* p;
    ~LockGuard_140171b40() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}
extern "C" void* ExtraInteraction_ctor(ExtraInteraction*, void*);  // 14018c280
namespace {
}
namespace {
// Struct_140166140_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140166140_entry {
    unsigned char _pad_0[0x10];
    int refHandle;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140166140_entry) == 0x14, "Struct_140166140_entry layout");
}
namespace {
// Struct_140166140_newEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140166140_newEntry {
    unsigned char _pad_0[0x8];
    char* unk08;  // +08
    int refHandle;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140166140_newEntry) == 0x18, "Struct_140166140_newEntry layout");
}
extern "C" char vtbl_1417ea0b8[];
extern "C" void ExtraAnimGraphManager_QAnimationGraphManager(void* self, long long* arReturnedAnimGraphMgr);
namespace {
struct RefHold {
    long long p;
    RefHold() : p(0) {}
    ~RefHold() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_RefHold_p*)p)->unk08[0], -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
extern "C" char* ExtraActivateRef_GetData_82fb0(BSExtraData*, TESObjectREFR*);
extern "C" float ExtraLevCreaModifier_GetMultiplier(void* n);
extern "C" int ExtraLevCreaModifier_GetAllBelowForce(void* n);
namespace {
// Struct_140169670_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140169670_record {
    unsigned char _pad_0[0x10];
    void* originalBase;  // 10  src: GUESS (medium)
};
}
namespace {
// Struct_1401696a0_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401696a0_record {
    unsigned char _pad_0[0x18];
    void* templateBase;  // 18  src: GUESS (medium)
};
}
extern "C" unsigned DAT_14219e55c;
namespace {
// Struct_14016f7e0_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14016f7e0_record {
    unsigned char _pad_0[0x10];
    unsigned long long acousticSpace;  // 10  src: GUESS (medium)
};
}

// sub_140157420  name: ExtraDataList::ExtraDataList  // src: FO4_PDB (??0ExtraDataList@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 10.8)
// sub_140157420 -- BaseExtraList ctor: vptr = vtbl_1417e99a8; +8 = +0x10 = 0; lock member at +0x18 (sub_140ce3230).
// Compile: -EHs (member-ctor EH frame reproduced with a per-call try/catch(...){throw;}).
BaseExtraList* ExtraDataList::Construct() {
    SKD_FN(140157420);
    (*(void**)this) = vtbl_1417e99a8;
    this->_extraData.data = nullptr;
    ((BaseExtraList*)this)->presence = nullptr;
    try {
        BSReadWriteLock_ctor(&this->_lock);
    } catch (...) { throw; }
    return ((BaseExtraList*)this);
}
// sub_140164630  name: ExtraDataList::IsWorn  // src: GUESS (confidence: medium) (Reads presence byte +2 bits 6/7 under lock; callers are equip/unequip/worn-item code)
// sub_140164630 -- locked flag query on this->+0x10's byte +2 (lock at this+0x18, each read under its own guard):
//   bit7 query: bit 7;  bit6 query: bit 6.
//   a != 0: true if bit7 else bit6;  a == 0: b ? bit7 : bit6. Compile: -EHs.
bool ExtraDataList::IsWorn(char checkBoth /* src: GUESS (medium) */, char wantBit7 /* src: GUESS (medium) */) {
    SKD_FN(140164630);
    void* lockPtr = &this->_lock;  // src: GUESS (high)
    unsigned char flagBit;  // src: GUESS (medium)
    if (checkBoth == 0) {
        if (wantBit7 == 0) {
            LockGuard guard(lockPtr);  // src: GUESS (high)
            flagBit = 0;
            char* presenceBytes = (char*)((BaseExtraList*)this)->presence;  // src: GUESS (medium)
            if (presenceBytes) flagBit = ((unsigned char)presenceBytes[2] >> 6) & 1;
        } else {
            LockGuard guard(lockPtr);  // src: GUESS (high)
            flagBit = 0;
            char* presenceBytes = (char*)((BaseExtraList*)this)->presence;  // src: GUESS (medium)
            if (presenceBytes) flagBit = (unsigned char)presenceBytes[2] >> 7;
        }
    } else {
        {
            LockGuard guard(lockPtr);  // src: GUESS (high)
            flagBit = 0;
            char* presenceBytes = (char*)((BaseExtraList*)this)->presence;  // src: GUESS (medium)
            if (presenceBytes) flagBit = (unsigned char)presenceBytes[2] >> 7;
        }
        if (flagBit) return true;
        {
            LockGuard guard(lockPtr);  // src: GUESS (high)
            flagBit = 0;
            char* presenceBytes = (char*)((BaseExtraList*)this)->presence;  // src: GUESS (medium)
            if (presenceBytes) flagBit = ((unsigned char)presenceBytes[2] >> 6) & 1;
        }
    }
    if (flagBit) return true;
    return false;
}
// sub_140169600  name: ExtraDataList::HasLeveledCreatureExtra  // src: GUESS (confidence: medium) (locks self+0x18 for read, tests one presence bit at offset 0x10, and its caller is IsLeveledCreature)
// sub_140169600: lock a1+0x18, return flag bit 5 of *(a1+0x10)+5, unlock on exit
bool ExtraDataList::HasLeveledCreatureExtra() {
    SKD_FN(140169600);
    LockGuard_140169600 g((char*)&this->_lock);  // src: GUESS (low)
    BSReadWriteLock_LockForRead(g.p);
    bool hasFlag = false;  // src: GUESS (medium)
    ExtraPresenceBits* presenceBits = ((BaseExtraList*)this)->presence;  // src: GUESS (medium)
    if (presenceBits)
        hasFlag = (presenceBits->presenceBits40To47 >> 5) & 1;
    return hasFlag;  // src: GUESS (low)
}
// sub_1401696d0  name: ExtraDataList::SetLeveledCreature  // src: LE_MAP (?SetLeveledCreature@ExtraDataList@@QAEXPAVTESActorBase@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401696d0 -- ExtraData set (two values): under alloc tag 0x61 and the list lock, if either value is
// null remove the type-0x2d node (sub_14017f8b0); else find-or-create it (0x20 bytes, ctor sub_140180fe0)
// and store both values at +0x10/+0x18.
void ExtraDataList::SetLeveledCreature(TESNPC* valueA /* src: GUESS (medium) */, TESNPC* valueB /* src: GUESS (medium) */) {
    SKD_FN(1401696d0);
    TagScope_1401696d0 tag(0x61);
    // lock sits at +0x18 of the list; no header member for it yet
    AutoLock lock((char*)&this->_lock);
    if (valueA == nullptr || valueB == nullptr) {
        ((BaseExtraList*)this)->RemoveExtraByType(0x2d);
    } else {
        // type-0x2d extra node; reuse if present, otherwise allocate one
        Struct_1401696d0_node* node = (Struct_1401696d0_node*)((BaseExtraList*)this)->GetExtraByType(0x2d);
        if (node == 0) {
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            void* volatile spill;
            ExtraLeveledCreature* mem = (ExtraLeveledCreature*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);
            spill = mem;
            if (mem != 0)
                node = (Struct_1401696d0_node*)mem->Construct();
            else
                node = 0;
            this->Add((BSExtraData*)node);
        }
        node->valueA = (long long)valueA;
        node->valueB = (long long)valueB;
    }
}
// sub_140169940  name: ExtraDataList::SetSceneExtra  // src: LE_MAP (?SetSceneExtra@ExtraDataList@@QAEXPAVBGSScene@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140169940: TLS-tagged, lock-guarded update of an object's extra-data slot (set or clear 0x92 entry).
void ExtraDataList::SetSceneExtra(BGSScene* value /* src: GUESS (low) */) {
    SKD_FN(140169940);
    TagScope_140169940 tag(0x61);  // src: GUESS (low) (holds TLS alloc tag 0x61 for this call)
    LockGuard_140169940 g((char*)&this->_lock);  // src: GUESS (low) (RAII lock on this+0x18)

    // existing entry with key 0x92
    ExtraSceneData* extraEntry = (ExtraSceneData*)((BaseExtraList*)this)->GetExtraByType(0x92);  // src: GUESS (medium)
    if (extraEntry) {
        if (value)
            extraEntry->scene = value;
        else
            ((BaseExtraList*)this)->RemoveExtraByType(0x92);
    } else if (value) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void** newEntry = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
        if (newEntry) {
            ((Struct_140169940_newEntry*)newEntry)->unk08 = 0;
            newEntry[0] = ExtraSceneData_vftable;
            ((Struct_140169940_newEntry*)newEntry)->scene = value;
            this->Add((BSExtraData*)newEntry);
        } else {
            this->Add(0);
        }
    }
}
// sub_140169a90  name: ExtraDataList::AddBadPositionExtra  // src: LE_MAP (?AddBadPositionExtra@ExtraDataList@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140169a90 -- under alloc-tag 0x61 and the +0x18 lock: add an ExtraBadPosition-style entry
// (0x10 bytes, vtable only) if key 0x93 is absent.
void ExtraDataList::AddBadPositionExtra() {
    SKD_FN(140169a90);
    TagScope tag(0x61);
    Guard g((char*)&this->_lock);
    // Only add the entry when no extra with key 0x93 is already present.
    if (((BaseExtraList*)this)->GetExtraByType(0x93) == 0) {
        char** entry = (char**)MMAlloc17(0x10);  // src: GUESS (medium) new extra entry
        if (entry != 0) {
            entry[1] = 0;
            entry[0] = vtbl_1417ea598;
        }
        this->Add((BSExtraData*)entry);  // ExtraDataList::Add
    }
}
// sub_140169b80  name: Actor::UpdateHighProcessData  // src: GUESS (confidence: low) (write-locks self+0x18, looks up slot 0x93, conditionally calls sub_14017fa30, unlocks; callers are M)
// sub_140169b80: lock a1+0x18, look up slot 0x93 on a1, call sub_14017fa30 if found, then release the lock.
void ExtraDataList::UpdateHighProcessData() {
    SKD_FN(140169b80);
    LockGuard_140169b80 guard((char*)&this->_lock);  // src: GUESS (medium)
    // 0x93 is the extra-data type being looked up (BaseExtraList::GetExtraByType).
    BSExtraData* entry = ((BaseExtraList*)this)->GetExtraByType(0x93);  // src: GUESS (low)
    if (entry)
        ExtraDataList_RemoveExtra(this, (ExtraPersistentCell*)entry, true);
}
extern "C" void SKD_MAY_THROW(140ce3520)(char* lock) throw(...);  // BSReadWriteLock::UnlockForWrite, may unwind here
namespace {
// holds the list's write lock for the scope
struct ListWriteGuard14016db40 {
    char* lock;
    explicit ListWriteGuard14016db40(char* l) : lock(l) { BSReadWriteLock_LockForWrite(lock); }
    ~ListWriteGuard14016db40() {
        if (lock) SKD_MAY_THROW(140ce3520)(lock);  // BSReadWriteLock::UnlockForWrite
    }
};
}

// sub_14016db40  name: ProcessHandlerUnderLock  // src: GUESS (confidence: low) (locks this+0x18, fetches a handler via 0x6c slot, invokes it, then unlocks through RAII guard)
// Acquires lock at this+0x18, conditionally invokes 0x6c-slot handler, releases lock via RAII guard.
// body: MUDCRAB (leaves/ExtraListRemove.cpp)
void ExtraDataList::sub_14016db40() {
    SKD_FN(14016db40);
    ListWriteGuard14016db40 guard((char*)&this->_lock);
    ExtraPersistentCell* entry = (ExtraPersistentCell*)((BaseExtraList*)this)->GetExtraByType(0x6c);
    if (entry)
        ExtraDataList_RemoveExtra(this, entry, true);
}
// sub_14016df80  name: ExtraDataList::SetExtraSayToTopicOnExtra  // src: FO4_PDB (?SetExtraSayToTopicOnExtra@ExtraDataList@@QEAAXPEAVTESTopic@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.7, gap 7.5)
// sub_14016df80 -- ExtraData set (type 0x71): under alloc tag 0x61 and the list lock, null `v` removes the node
// (sub_14016df10); otherwise find-or-create it (0x40 bytes, ctor sub_140186e30) and apply v with sub_140186f50.
void ExtraDataList::SetExtraSayToTopicOnExtra(void* extraData /* src: GUESS (medium) */) {
    SKD_FN(14016df80);
    TagScope_14016df80 tag(0x61);  // src: GUESS (medium)
    AutoLock_14016df80 lock((char*)&this->_lock);  // src: GUESS (medium)
    if (extraData == 0) {
        // null data: remove the existing 0x71 node
        ExtraDataList_RemoveExtraDataIfPresent(((BaseExtraList*)this));
    } else {
        BSExtraData* extraNode = ((BaseExtraList*)this)->GetExtraByType(0x71);  // src: GUESS (medium)
        if (extraNode == 0) {
            // lazily create the node on first set
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            void* volatile spill;  // src: GUESS (low)
            ExtraSayToTopicInfo* memBlock = (ExtraSayToTopicInfo*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, 0);  // src: GUESS (medium)
            spill = memBlock;
            if (memBlock != 0)
                extraNode = memBlock->Construct_140186e30();
            else
                extraNode = 0;
            this->Add(extraNode);
        }
        ExtraSayToTopicInfo_SetTopic(extraNode, extraData);
    }
}
// sub_14016e140  name: ExtraDataList::SetPatrolRefInUse  // src: LE_MAP (?SetPatrolRefInUse@ExtraDataList@@QAEXPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14016e140: set or remove extra data 0x84 on BaseExtraList
void ExtraDataList::SetPatrolRefInUse(Actor* arg) {
    SKD_FN(14016e140);
    TagScope_14016e140 tag(0x61);
    LockScope lock((char*)&this->_lock);
    BSExtraData* extraData = ((BaseExtraList*)this)->GetExtraByType(0x84);  // src: GUESS (medium)
    if (!extraData) {
        if (arg) {
            // Lazily initialise the allocator's once-flag before first use.
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            ExtraPatrolRefInUseData* newData = (ExtraPatrolRefInUseData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium)
            if (newData)
                newData = (ExtraPatrolRefInUseData*)ExtraPatrolRefInUseData_ctor(newData, arg);
            // Attach the new extra via ExtraDataList::Add.
            this->Add(newData);
        }
    } else if (!arg) {
        // Remove the existing extra 0x84 via ExtraDataList::RemoveExtraLocked.
        ExtraDataList_RemoveExtra(this, (ExtraPersistentCell*)extraData, true);
    }
}
// sub_14016e240  name: ExtraDataList::GetPatrolRefCanBeUsedBy  // src: FO4_PDB (order: between 14016da20 and 14016e470; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 194, here 124)
// sub_14016e240: lock a1+0x18, look up sub-object via sub_14017e840(a1,0x84), return !obj || sub_1401861f0(obj,a2), then unlock.
bool ExtraDataList::GetPatrolRefCanBeUsedBy(Actor* filter /* src: GUESS (low) */) {
    SKD_FN(14016e240);
    void* lock = &this->_lock;  // src: GUESS (high)
    LockRel lockGuard = {lock};  // src: GUESS (low)
    BSReadWriteLock_LockForRead(lock);
    long long* subObj = (long long*)((BaseExtraList*)this)->GetExtraByType(0x84);  // src: GUESS (medium)
    // absent sub-object counts as a pass; otherwise defer to the filter check
    bool ok = !subObj || (ExtraPatrolRefInUseData_GetCanBeUsedBy(subObj, filter) != 0);  // src: GUESS (medium)
    return ok;  // src: GUESS (low)
}
// sub_14016e2d0  name: ExtraDataList::GetOrCreateExtraFollowerSwimBreadcrumbs  // src: FO4_PDB (?GetOrCreateExtraFollowerSwimBreadcrumbs@ExtraDataList@@QEAAPEAVExtraFollowerSwimBreadcrumbs@@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.6, 3.7 above the next one)
// sub_14016e2d0 -- get-or-create the type-0x87 extra-data node (0x38 bytes, ctor sub_140186fd0) under alloc
// tag 0x61 and the list lock; returns it.
char* ExtraDataList::GetOrCreateExtraFollowerSwimBreadcrumbs() {
    SKD_FN(14016e2d0);
    TagScope_14016e2d0 tag(0x61);  // src: GUESS (medium) RAII alloc-tag scope
    AutoLock_14016e2d0 lock((char*)&this->_lock);  // src: GUESS (medium) RAII list lock at +0x18
    char* node = (char*)((BaseExtraList*)this)->GetExtraByType(0x87);  // src: GUESS (medium) type-0x87 lookup
    if (node == 0) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void* volatile spill;  // src: GUESS (low) forces allocation result to stay live
        ExtraFollowerSwimBreadcrumbs* mem = (ExtraFollowerSwimBreadcrumbs*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium) raw 0x38-byte allocation [retyped mem -> ExtraFollowerSwimBreadcrumbs: GUESS (confidence: medium), read off the code]
        spill = mem;
        if (mem != 0)
            node = ExtraFollowerSwimBreadcrumbs_ctor(mem);
        else
            node = 0;
        this->Add((BSExtraData*)node);
    }
    return node;
}
// sub_14016e470  name: ExtraDataList::SetNorthRotation  // src: LE_MAP (?SetNorthRotation@ExtraDataList@@QAEXM@Z, rv5 R2 re-pair (was ExtraNorthRotation::ExtraNorthRotation))
// Sets ExtraNorthRotation value (a2) on the object at a1, creating the extra if needed, under a lock and TLS tag 0x61.
void ExtraDataList::SetNorthRotation(float rotation /* src: GUESS (high) */) {
    SKD_FN(14016e470);
    ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) (TLS block array)
    char* tls = (char*)tlsSlots[g_tls_index];  // src: GUESS (medium) (per-thread data block)
    TagScope_14016e470 g(tls);  // src: GUESS (low) (RAII guard that sets the TLS tag for this call)
    char* lock = (char*)&this->_lock;  // src: GUESS (medium) (lock embedded in the object)
    BSReadWriteLock_LockForWrite(lock);
    if (rotation == 0.0f) {
        ((BaseExtraList*)this)->RemoveExtraByType(0x42);
    } else {
        ExtraNorthRotation* extra = (ExtraNorthRotation*)((BaseExtraList*)this)->GetExtraByType(0x42);  // src: GUESS (medium) (existing extra data)
        if (extra) {
            extra->northRot = rotation;
        } else {
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            // New extra: 0x18 bytes, vtable pointer, zeroed link and value.
            ExtraNorthRotation* newExtra = (ExtraNorthRotation*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium) (allocated extra)
            if (newExtra) {
                newExtra->next = 0;
                *(void**)newExtra = ExtraNorthRotation_vftable;
                *(unsigned int*)&newExtra->northRot = 0;
            }
            newExtra->northRot = rotation;
            this->Add(newExtra);
        }
    }
    if (lock)
        BSReadWriteLock_UnlockForWrite(lock);
}
extern "C" void SKD_MAY_THROW(140ce3520)(char* lock) throw(...);  // BSReadWriteLock::UnlockForWrite, may unwind here
namespace {
// holds the list's write lock for the scope
struct ListWriteGuard14016e9f0 {
    char* lock;
    explicit ListWriteGuard14016e9f0(char* l) : lock(l) { BSReadWriteLock_LockForWrite(lock); }
    ~ListWriteGuard14016e9f0() {
        if (lock) SKD_MAY_THROW(140ce3520)(lock);  // BSReadWriteLock::UnlockForWrite
    }
};
}

// sub_14016e9f0  name: ExtraDataContainer::RemoveExtraDataByType  // src: GUESS (confidence: low) (takes a write lock on self+0x18, looks up extra type 0x19, then calls a helper with true)
// sub_14016e9f0 -- under the list lock, if the type-0x19 extra-data node exists pass it to sub_14017fa30(self, node, true).
// body: MUDCRAB (leaves/ExtraListRemove.cpp)
void ExtraDataList::RemoveExtraDataByType() {
    SKD_FN(14016e9f0);
    ListWriteGuard14016e9f0 guard((char*)&this->_lock);
    ExtraPersistentCell* entry = (ExtraPersistentCell*)((BaseExtraList*)this)->GetExtraByType(0x19);
    if (entry)
        ExtraDataList_RemoveExtra(this, entry, true);
}
// sub_14016f200  name: ExtraDataList::SetCellHfCollision  // src: FO4_PDB (?SetCellHfCollision@ExtraDataList@@QEAAXPEAVCellHfCollision@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.5, gap 6.6)
// sub_14016f200 -- ExtraData set (type 1, smart-pointer payload at +0x18): under alloc tag 0x61 and the list
// lock, create the node (0x20 bytes, ctor sub_1401561a0(mem,0)) if `obj` is non-null and it is absent;
// then assign obj into node+0x18 with ref-count adjust of new/old.
void ExtraDataList::SetCellHfCollision(long long* payload /* src: GUESS (medium) (new value stored into node+0x18) */) {
    SKD_FN(14016f200);
    TagScope_14016f200 tag(0x61);  // src: GUESS (medium) (scoped alloc tag guard)
    AutoLock_14016f200 lock((char*)&this->_lock);  // src: GUESS (medium) (list lock at +0x18)
    ExtraHavok* node = (ExtraHavok*)((BaseExtraList*)this)->GetExtraByType(1);  // src: GUESS (medium) (existing ExtraData node, or null if absent)
    if (payload != 0 && node == 0) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void* volatile spill;  // src: GUESS (low) (keeps the allocation live across the call)
        ExtraHavok* allocated = (ExtraHavok*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // 0x20-byte node memory (src: GUESS (low))
        spill = allocated;
        if (allocated != 0)
            node = (ExtraHavok*)allocated->Construct(0);  // src: GUESS (low)
        else
            node = 0;
        this->Add(node);
    }
    CellMopp* oldPayload = node->cellMopp;  // src: GUESS (high) (previous smart-pointer value)
    if ((long long*)oldPayload != payload) {
        if (payload != 0) _InterlockedIncrement((long*)(payload + 1));
        *(long long**)&node->cellMopp = payload;
        if (oldPayload != 0) {
            if (_InterlockedExchangeAdd((long*)&oldPayload->_refCount, -1) == 1) oldPayload->DeleteThis();
        }
    }
}
// sub_1401701c0  name: TESObjectREFR::SetCanTalkToPlayer  // src: GUESS (confidence: medium) (locks a1+0x18, finds extra type 0x54, sets its flag byte at +0x10 or allocates a 0x18-byte extra and)
// sub_1401701c0: TLS-tagged lock section; set byte +0x10 on sub-record 0x54 or allocate a 0x18-byte ExtraCanTalkToPlayer and attach it.
void ExtraDataList::SetCanTalkToPlayer(char isTalkAllowed /* src: GUESS (medium) */) {
    SKD_FN(1401701c0);
    unsigned idx = (g_tls_index);
    ModuleTlsBlock** tlsp = (ModuleTlsBlock**)__readgsqword(0x58);
    TagScope_1401701c0 tag((volatile unsigned*)&tlsp[idx]->memContext);
    volatile unsigned long* lock = (volatile unsigned long*)&this->_lock;
    BSReadWriteLock_LockForWrite((void*)lock);
    Struct_1401701c0_r* r = (Struct_1401701c0_r*)((BaseExtraList*)this)->GetExtraByType(0x54);
    if (r) {
        *((char*)r->canTalkToPlayer) = isTalkAllowed;
    } else {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSExtraData* extraData = (BSExtraData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (confidence: medium)
        if (extraData) {
            extraData->next = nullptr;
            *(void**)extraData = ExtraCanTalkToPlayer_vftable;
            ((char*)extraData)[0x10] = isTalkAllowed;
        }
        this->Add(extraData);
    }
    if (lock)
        BSReadWriteLock_UnlockForWrite((char*)lock);
}
// sub_140170f10  name: ExtraDataList::AddFactionChangesExtra  // src: LE_MAP (?AddFactionChangesExtra@ExtraDataList@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140170f10: locked lookup-or-create under a TLS alloc-tag scope (tag 0x61)
long long ExtraDataList::AddFactionChangesExtra() {
    SKD_FN(140170f10);
    TagScope_140170f10 tag;  // src: GUESS (medium) // scopes the alloc tag to this call
    LockGuard_140170f10 guard((char*)&this->_lock);  // src: GUESS (medium) // lock lives at +0x18
    long long result = (long long)((BaseExtraList*)this)->GetExtraByType(0x5B);  // src: GUESS (low)
    if (!result) {
        // one-time init of the allocator state, skipped once it reads 2
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ExtraFactionChanges* entry = (ExtraFactionChanges*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (low)
        if (entry)
            entry = entry->Construct_14017b1f0();
        result = (long long)this->Add(entry);
    }
    return result;
}
// sub_140171180  name: BSExtraDataList::SetCrimeFaction  // src: COMMUNITY (CrashLogger; the code agrees: sets crimeFaction and removeCrimeFaction on ExtraFactionChanges)
// sub_140171180: set +0x28 field on extra data 0x5B, creating if needed
void ExtraDataList::SetCrimeFaction_71180(TESFaction* val /* src: GUESS (medium) */) {
    SKD_FN(140171180);
    TagScope_140171180 tag(0x61);  // src: GUESS (medium)
    LockScope_140171180 lock((char*)&this->_lock);  // src: GUESS (medium)
    Struct_140171180_extraData* extraData = (Struct_140171180_extraData*)((BaseExtraList*)this)->GetExtraByType(0x5B);  // src: GUESS (medium)
    if (!extraData) {
        // Lazily initialise the once-flag before allocating
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        ExtraFactionChanges* allocation = (ExtraFactionChanges*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);  // src: GUESS (medium)
        if (allocation)
            extraData = (Struct_140171180_extraData*)allocation->Construct_14017b1f0();
        else
            extraData = 0;
        this->Add((BSExtraData*)extraData);
    }
    if (!val)
        extraData->removeCrimeFaction = 1;
    extraData->crimeFaction = (long long)val;
}
// sub_140171b40  name: ExtraDataList::IsIgnoredBySandbox  // src: GUESS (confidence: medium) (read-locks self+0x18, tests one flag bit in the presence block, called by GetIgnoredBySandbox)
// sub_140171b40: acquire lock at self+0x18, return bit 4 of byte +0xF of *(self+0x10), release lock.
bool ExtraDataList::IsIgnoredBySandbox() {
    SKD_FN(140171b40);
    BSReadWriteLock_LockForRead(&this->_lock);
    LockGuard_140171b40 lockGuard = {(char*)&this->_lock};  // src: GUESS (medium) (releases the lock on return)
    bool hasFlag = 0;  // src: GUESS (medium)
    ExtraPresenceBits* presenceBits = ((BaseExtraList*)this)->presence;  // src: GUESS (medium)
    if (presenceBits)
        hasFlag = (presenceBits->presenceBits120To127 & 0x10) != 0;  // bit 4 of byte 0xF is the flag
    return hasFlag;  // src: GUESS (low)
}
// sub_1401739a0  name: ExtraDataList::SetInteraction  // src: LE_MAP (?SetInteraction@ExtraDataList@@QAEXABV?$BSTSmartPointer@VRefrInteraction@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401739a0 -- under alloc-tag 0x61 and the +0x18 lock: if key 0xa9 is absent and *p is set, create
// and add the entry via sub_14018c280(new, p); if present and *p is clear, remove it.
void ExtraDataList::SetInteraction(void** valuePtr /* src: GUESS (medium) */) {
    SKD_FN(1401739a0);
    ExtraDataList* self = this;
    TagScope tag(0x61);  // src: GUESS (low) allocation tag scope, scoped to this function
    Guard g((char*)&self->_lock);  // src: GUESS (low) RAII lock on the +0x18 member
    ExtraPersistentCell* existing = (ExtraPersistentCell*)BaseExtraList_GetExtraByType((BaseExtraList*)self, 0xa9);  // src: GUESS (medium) lookup of key 0xa9
    if (existing == 0) {
        if ((*valuePtr) != nullptr) {
            ExtraInteraction* newEntry = (ExtraInteraction*)MMAlloc17(0x18);  // src: GUESS (medium) 0x18-byte entry allocation
            ExtraInteraction* added = 0;  // src: GUESS (medium) result of sub_14018c280, null if alloc failed
            if (newEntry != 0) added = (ExtraInteraction*)ExtraInteraction_ctor(newEntry, valuePtr);
            self->Add(added);
        }
    } else if ((*valuePtr) == nullptr) {
        ExtraDataList_RemoveExtra(self, existing, true);  // remove the entry when the value is clear
    }
}

// sub_140166140  name: ExtraDataList::SetItemDropper  // src: LE_MAP (?SetItemDropper@ExtraDataList@@QAEXPAVTESObjectREFR@@@Z, rv5 R2 re-pair (was ExtraItemDropper::ExtraItemDropper))
// sub_140166140 -- under alloc-tag 0x61 and a scoped lock (+0x18): set/create the 0x38-keyed
// "ExtraItemDropper"-style entry holding a dword copied from v, or clear key 0x38 when v is null.
void ExtraDataList::SetItemDropper(TESObjectREFR* refr /* src: GUESS (medium) */) {
    SKD_FN(140166140);
    ExtraDataList* self = this;
    TagScope tag(0x61);
    Guard g((char*)&self->_lock);
    if (refr == 0) {
        ((void (*)(void*, int))BaseExtraList_RemoveExtraByType)(self, 0x38);
    } else {
        Struct_140166140_entry* entry = (Struct_140166140_entry*)((char** (*)(void*, int))BaseExtraList_GetExtraByType)(self, 0x38);  // src: GUESS (medium)
        Struct_140166140_newEntry* newEntry;  // src: GUESS (medium)
        if (entry == 0) {
            newEntry = (Struct_140166140_newEntry*)MMAlloc17(0x18);
            if (newEntry != 0) {
                newEntry->unk08 = nullptr;
                ((char**)newEntry)[0] = vtbl_1417ea0b8;
                newEntry->refHandle = 0;
                entry = (Struct_140166140_entry*)newEntry;
            } else {
                entry = 0;
            }
            ((void (*)(void*, void*))ExtraDataList_Add)(self, entry);
        }
        int* handle = (int*)refr->GetHandle((unsigned*)&newEntry);  // src: GUESS (medium)
        entry->refHandle = *handle;
    }
}

// sub_1401642e0  name: ExtraDataList::GetAnimationGraphManager  // src: FO4_PDB (ExtraDataList::GetAnimationGraphManager, grow rv6 G1 (name deferred to rv8: file was claimed by another lane))
bool ExtraDataList::GetAnimationGraphManager(long long* slot /* src: GUESS (medium) */) {
    SKD_FN(1401642e0);
    BaseExtraList* self = (BaseExtraList*)this;
    // BaseExtraList::GetExtraByType(0x10): keyed lookup on the owner
    BSExtraData* found = self->GetExtraByType(0x10);  // src: GUESS (medium) lookup result, refcounted object
    RefHold hold;  // src: GUESS (low)
    if (found)
        ExtraAnimGraphManager_QAnimationGraphManager(found, &hold.p);  // src: GUESS (low)
    long long oldPtr = *slot;  // src: GUESS (medium) previously held refcounted pointer
    long long newPtr = hold.p;  // src: GUESS (medium) newly acquired refcounted pointer
    if (newPtr != oldPtr) {
        if (newPtr)
            _InterlockedIncrement((volatile long*)&((Struct_1401642e0_newPtr*)newPtr)->refCount[0]);
        *slot = newPtr;
        // release the old reference; destroy the object when the count hits zero
        if (oldPtr && _InterlockedExchangeAdd((volatile long*)&((Struct_1401642e0_slot*)oldPtr)->refCount[0], -1) == 1)
            ((PolymorphicObject*)oldPtr)->DeletingDtor(1);
    }
    bool result = *slot != 0;  // src: GUESS (medium) return value: slot is non-null
    return result;
}

// sub_140164bd0  name: ExtraDataList::GetActivateLoopSound  // src: LE_MAP (?GetActivateLoopSound@ExtraDataList@@QAEXAAVBSSoundHandle@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
long long ExtraDataList::GetActivateLoopSound(Struct_140164bd0* out /* src: GUESS (medium) */) {
    SKD_FN(140164bd0);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraActivateLoopSound* rec = (ExtraActivateLoopSound*)self->GetExtraByType(0x83);  // src: GUESS (medium)
    if (rec) {
        out->soundID = rec->handle.soundID;
        out->unk04 = rec->handle.assumeSuccess;
        unsigned int value = rec->handle.state;  // src: GUESS (medium)
        out->unk08 = value;
        return value;
    }
    // Record absent: fall back to default id/flag/value.
    out->soundID = 0xFFFFFFFFu;
    out->unk04 = 0;
    out->unk08 = 0;
    return 0;
}

// sub_140164cc0  name: ExtraDataList::GetPackageExtra  // src: FO4_PDB (ExtraDataList::GetPackageExtra, grow rv6 G1 (name deferred to rv8: file was claimed by another lane))
TESPackage* ExtraDataList::GetPackageExtra() {
    SKD_FN(140164cc0);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraPackage* lookupResult = (ExtraPackage*)self->GetExtraByType(0x19);  // src: GUESS (medium)
    if (lookupResult) return lookupResult->package;  // field at +0x10 of the lookup result
    return nullptr;
}

// sub_140164d80  name: ExtraDataList::GetPackageExtraIndex  // src: FO4_PDB (order: between 140164d50 and 140164db0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 29, here 33)
int ExtraDataList::GetPackageExtraIndex() {
    SKD_FN(140164d80);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraPackage* record = (ExtraPackage*)self->GetExtraByType(0x19);  // src: GUESS (medium) lookup result for form-id 0x19
    if (record) return *(short*)&record->target;  // s16 field at +0x1c; 0 when no record
    return 0;
}

// sub_140168070  name: ExtraDataList::GetActivateParentList  // src: FO4_PDB (order: between 1401672e0 and 140168730; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 30, here 33)
char* ExtraDataList::GetActivateParentList() {
    SKD_FN(140168070);
    BaseExtraList* self = (BaseExtraList*)this;
    // Look up the record for form id 0x52; the field sits 0x10 bytes into it.
    ExtraActivateRef* record = (ExtraActivateRef*)self->GetExtraByType(0x52);  // src: GUESS (medium)
    if (record) return (char*)&record->parents;
    return 0;
}

// sub_140168730  name: ExtraDataList::GetActivateDelay  // src: FO4_PDB (order: between 1401672e0 and 140168b30; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 57, here 60)
float ExtraDataList::GetActivateDelay(TESObjectREFR* key /* src: GUESS (medium) */) {
    SKD_FN(140168730);
    BaseExtraList* self = (BaseExtraList*)this;
    BSExtraData* extra = self->GetExtraByType(0x52);  // src: GUESS (medium)
    if (extra) {
        Struct_140168730* entry = (Struct_140168730*)ExtraActivateRef_GetData_82fb0(extra, key);  // src: GUESS (low)
        if (entry) return entry->unk04;
    }
    return 0.0f;
}

// sub_1401689b0  name: ExtraDataList::IsActivateParentOnly  // src: FO4_PDB (order: between 1401672e0 and 140168b30; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 36, here 39)
bool ExtraDataList::IsActivateParentOnly() {
    SKD_FN(1401689b0);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraActivateRef* rec = (ExtraActivateRef*)self->GetExtraByType(0x52);  // src: GUESS (low)
    if (!rec) return false;
    if (rec->activateFlags & 1) return true;
    return false;
}

// sub_1401690d0  name: ExtraDataList::SetActivateChildrenTimer  // src: FO4_PDB (order: between 140168b30 and 140169350; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 39, here 42)
long long* ExtraDataList::SetActivateChildrenTimer(float value /* src: GUESS (low) */) {
    SKD_FN(1401690d0);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraActivateRefChildren* found = (ExtraActivateRefChildren*)self->GetExtraByType(0x53);  // src: GUESS (medium) (lookup result, null when absent) [retyped found -> ExtraActivateRefChildren: GUESS (confidence: low), read off the code]
    if (found)
        found->activateChildrenTimer = value;
    return (long long*)found;  // src: GUESS (low)
}

// sub_140169100  name: ExtraDataList::GetActivateChildrenTimer  // src: FO4_PDB (order: between 140168b30 and 140169350; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 39, here 42)
float ExtraDataList::GetActivateChildrenTimer() {
    SKD_FN(140169100);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraActivateRefChildren* extra = (ExtraActivateRefChildren*)self->GetExtraByType(0x53);  // src: GUESS (medium) (extra data entry of type 0x53)
    if (extra) return extra->activateChildrenTimer;
    return -1.0f;
}

// sub_140169130  name: ExtraDataList::GetOpenCloseActivateRef  // src: FO4_PDB (order: between 140168b30 and 140169350; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 41, here 44)
unsigned* ExtraDataList::GetOpenCloseActivateRef(unsigned* out /* src: GUESS (medium) */) {
    SKD_FN(140169130);
    BaseExtraList* self = (BaseExtraList*)this;
    *out = 0;
    ExtraOpenCloseActivateRef* entry = (ExtraOpenCloseActivateRef*)self->GetExtraByType(0x68);  // src: GUESS (low)
    // default 0 is kept when no entry is found
    if (entry != 0) *out = entry->activateRef;
    return out;
}

// sub_140169350  name: ExtraDataList::GetLevCreaMultiplier  // src: FO4_PDB (ExtraDataList::GetLevCreaMultiplier, tufill sim 0.96)
void ExtraDataList::GetLevCreaMultiplier(float* outValue /* src: GUESS (medium) */, int* outInt /* src: GUESS (medium) */) {
    SKD_FN(140169350);
    BaseExtraList* self = (BaseExtraList*)this;
    *outValue = 1.0f;
    *outInt = 0;
    ExtraLevCreaModifier* extraData = (ExtraLevCreaModifier*)(self->GetExtraByType(0x1e));  // src: GUESS (medium)
    if (extraData != 0) {
        *outValue = ExtraLevCreaModifier_GetMultiplier(extraData);
        *outInt = ExtraLevCreaModifier_GetAllBelowForce(extraData);
    }
}

// sub_140169670  name: ExtraDataList::GetLevCreaOriginalBase  // src: FO4_PDB (ExtraDataList::GetLevCreaOriginalBase, tufill sim 1.00)
TESForm* ExtraDataList::GetLevCreaOriginalBase() {
    SKD_FN(140169670);
    BaseExtraList* self = (BaseExtraList*)this;
    BSExtraData* record = self->GetExtraByType(0x2d);  // src: GUESS (medium)
    if (record)
        return (TESForm*)(((Struct_140169670_record*)record)->originalBase);
    return nullptr;
}

// sub_1401696a0  name: ExtraDataList::GetLevCreaTemplate  // src: FO4_PDB (ExtraDataList::GetLevCreaTemplate, tufill sim 0.83)
void* ExtraDataList::GetLevCreaTemplate() {
    SKD_FN(1401696a0);
    BaseExtraList* self = (BaseExtraList*)this;
    BSExtraData* record = self->GetExtraByType(0x2d);  // src: GUESS (medium) record for type id 0x2d
    if (record) return ((Struct_1401696a0_record*)record)->templateBase;
    return 0;
}

// sub_1401697f0  name: ExtraDataList::GetDetachTime  // src: FO4_PDB (ExtraDataList::GetDetachTime, tufill sim 1.00)
unsigned int ExtraDataList::GetDetachTime() {
    SKD_FN(1401697f0);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraDetachTime* record = (ExtraDetachTime*)self->GetExtraByType(0xa);  // src: GUESS (medium)
    if (record != nullptr) {
        // +0x10 of the record holds the uint value
        return record->time;
    }
    return 0;
}

// sub_140169a60  name: ExtraDataList::GetSceneExtra  // src: FO4_PDB (ExtraDataList::GetSceneExtra, tufill sim 1.00)
unsigned long long ExtraDataList::GetSceneExtra() {
    SKD_FN(140169a60);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraSceneData* record = (ExtraSceneData*)self->GetExtraByType(0x92);  // src: GUESS (medium) keyed record lookup result
    if (record != nullptr) {
        return (unsigned long long)record->scene;
    }
    return 0;
}

// sub_140169dc0  name: ExtraDataList::GetSpellEffectLight  // src: LE_MAP (?GetSpellEffectLight@ExtraDataList@@QAEPAUREFR_LIGHT@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void* ExtraDataList::GetSpellEffectLight() {
    SKD_FN(140169dc0);
    BaseExtraList* self = (BaseExtraList*)this;
    BSExtraData* record = self->GetExtraByType(0x3f);  // src: GUESS (medium)
    if (record) return ((Struct_140169670_record*)record)->originalBase;
    return 0;
}

// sub_140169f30  name: ExtraDataList::GetSpawnContainer  // src: LE_MAP (?GetSpawnContainer@ExtraDataList@@QBE?AV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
unsigned int* ExtraDataList::GetSpawnContainer(unsigned int* out /* src: GUESS (medium) */) {
    SKD_FN(140169f30);
    BaseExtraList* self = (BaseExtraList*)this;
    *out = BSUntypedPointerHandle_16_10_hNull;
    ExtraSpawnContainer* lookup = (ExtraSpawnContainer*)self->GetExtraByType(0x43);  // src: GUESS (medium)
    if (lookup)
        *out = lookup->container;
    return out;  // src: GUESS (low)
}

// sub_14016a0a0  name: ExtraDataList::GetEncounterZone  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ExtraDataList::GetEncounterZone: gives the zone of ExtraEncounterZone (0x70), null without it; the owner and the location of a cell come from it)
BGSEncounterZone* ExtraDataList::GetEncounterZone() {
    SKD_FN(14016a0a0);
    BaseExtraList* self = (BaseExtraList*)this;
    // sub_14017e840 is BaseExtraList::GetExtraByType; 0x70 is passed through as its second argument.
    ExtraEncounterZone* obj = (ExtraEncounterZone*)self->GetExtraByType(0x70);  // src: GUESS (medium)
    // Result is the pointer stored at offset 0x10 of the allocated block, or null if none.
    if (obj != 0) return obj->zone;
    return 0;
}

// sub_14016d980  name: ExtraDataList::GetPatrolRefData  // src: FO4_PDB (ExtraDataList::GetPatrolRefData, tufill sim 1.00)
void* ExtraDataList::GetPatrolRefData() {
    SKD_FN(14016d980);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraPatrolRefData* found = (ExtraPatrolRefData*)self->GetExtraByType(0x6b);  // src: GUESS (medium)
    // Result is the pointer stored at +0x10 of the found object, or null if none.
    if (found != 0) return found->patrolData;
    return 0;
}

// sub_14016e440  name: ExtraDataList::GetNorthRotation  // src: FO4_PDB (order: between 14016da20 and 14016e470; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 34, here 37)
float ExtraDataList::GetNorthRotation() {
    SKD_FN(14016e440);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraNorthRotation* record = (ExtraNorthRotation*)self->GetExtraByType(0x42);  // src: GUESS (medium)
    if (record != nullptr) {
        return record->northRot;
    }
    return 0.0f;
}

// sub_14016f540  name: ExtraDataList::GetRegionList  // src: LE_MAP (?GetRegionList@ExtraDataList@@QAEPAVTESRegionList@@XZ, grow rv6 G3 (name deferred to rv8: file was claimed by another lane))
TESRegionList* ExtraDataList::GetRegionList() {
    SKD_FN(14016f540);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraRegionList* record = (ExtraRegionList*)self->GetExtraByType(0x4);  // src: GUESS (medium) keyed lookup result
    if (record == nullptr) {
        return 0;
    }
    return record->list;
}

// sub_14016f690  name: ExtraDataList::GetMusicType  // src: FO4_PDB (order: between 14016f570 and 14016f6c0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 30, here 33)
unsigned long long ExtraDataList::GetMusicType() {
    SKD_FN(14016f690);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraCellMusicType* record = (ExtraCellMusicType*)self->GetExtraByType(0x7);  // src: GUESS (medium)
    if (record == nullptr) {
        return 0;
    }
    return (unsigned long long)record->type;
}

// sub_14016f7e0  name: ExtraDataList::GetAcousticSpace  // src: FO4_PDB (order: between 14016f6c0 and 14016f810; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 30, here 33)
unsigned long long ExtraDataList::GetAcousticSpace() {
    SKD_FN(14016f7e0);
    BaseExtraList* self = (BaseExtraList*)this;
    BSExtraData* record = self->GetExtraByType(0x7d);  // src: GUESS (medium)
    if (record == nullptr) {
        return 0;
    }
    return ((Struct_14016f7e0_record*)record)->acousticSpace;
}

// sub_14016fa80  name: ExtraDataList::GetImageSpace  // src: FO4_PDB (?GetImageSpace@ExtraDataList@@QEBAPEAVTESImageSpace@@XZ, matched within its source file (tools: small pool), confidence: medium: score 13.0, gap 8.6)
unsigned long long ExtraDataList::GetImageSpace() {
    SKD_FN(14016fa80);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraCellImageSpace* record = (ExtraCellImageSpace*)self->GetExtraByType(0x56);  // src: GUESS (medium) keyed record looked up with id 0x56
    if (record == nullptr) {
        return 0;
    }
    return (unsigned long long)record->imageSpace;
}

// sub_14016fbd0  name: ExtraDataList::GetModelSwap  // src: FO4_PDB (ExtraDataList::GetModelSwap, tufill sim 1.00)
unsigned long long ExtraDataList::GetModelSwap() {
    SKD_FN(14016fbd0);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraModelSwap* record = (ExtraModelSwap*)self->GetExtraByType(0x58);  // src: GUESS (medium) keyed lookup result
    if (record != nullptr) {
        return (unsigned long long)record->modelSwap;
    }
    return 0;
}

// sub_140171550  name: ExtraDataList::GetCombatStyle  // src: FO4_PDB (ExtraDataList::GetCombatStyle, tufill sim 1.00)
unsigned long long ExtraDataList::GetCombatStyle() {
    SKD_FN(140171550);
    BaseExtraList* self = (BaseExtraList*)this;
    ExtraCombatStyle* record = (ExtraCombatStyle*)self->GetExtraByType(0x65);  // src: GUESS (medium) keyed record lookup, key 0x65
    if (record != nullptr) {
        return (unsigned long long)record->combatStyle;
    }
    return 0;
}
