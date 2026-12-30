// CombatMagicCasterRestore: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatMagicCasterRestore.h
#include "types/CombatMagicTargetHandle.h"
#include "types/CombatController.h"
#include "types/CombatInventoryItemMagic.h"
#include "types/CombatInventoryItemMagicT.h"
#include <intrin.h>
#include "types/CombatMagicCasterRestore.h"
#include <windows.h>
#include "types/MagicItem.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include <stdint.h>
#include "types/NiRefObject.h"
#include "skd_ints.h"
#include "types/Actor.h"
#include "global_names.h"  // global names

namespace {
// Struct_140834c00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140834c00_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x18];
    int unk20;  // 20
    unsigned char _pad_24[0x4];
    int unk28;  // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140834c00_self) == 0x30, "Struct_140834c00_self layout");
}
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_141953718[];
extern "C" char DAT_14194b0b0[];
extern "C" volatile long DAT_14331c620;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" bool CombatMagicCaster_CheckStartCast_339f0(void* a, void* b);  // 1408339f0
extern "C" bool CombatMagicCaster_CheckAlreadyCast_33bb0(void* a, void* b);  // 140833bb0
extern "C" unsigned char CombatMagicCasterRestore_CheckRestoreTarget(void* a, void* b, unsigned c, int d);  // 140835240
extern "C" char DAT_143254a10[];
extern "C" float DAT_14324430c;
namespace {
struct Entry {
    void* key;
    unsigned off;
    unsigned pad;
    Entry* next;
};
struct Table {
    char p0[0x0c];
    unsigned count;
    char p1[8];
    Entry* end;
    char p2[8];
    Entry* data;
    char* base;
};
struct RefRel {
    char* p;
    ~RefRel() {
        if (p) {
            unsigned old = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1);
            if (((old - 1) & 0x3ff) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" void CombatMagicCasterRestore_CheckTotalMagnitude(char* self, CombatController* controller, float magnitude);  // 1408354c0
extern "C" float DAT_1417f4248;
struct VObj;
extern "C" void CombatObject_SaveGame();  // 140854f80
extern "C" void CombatObject_Save(void* stream, VObj* obj);  // 140854fa0
extern "C" void AITimeStamp_SaveGame(void* p, BGSSaveGameBuffer* stream);  // 140736f90
extern "C" void AITimeStamp_LoadGame(void* a, BGSLoadGameBuffer* b);  // 140736ff0
extern "C" void BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer* s, void* dst, unsigned n);  // 140637e70
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void NiRefObject_dtor_54f30(NiRefObject*);  // 140854f30
struct Actor;
namespace {
struct Struct_140835240_vt;
}
namespace {
// Struct_140835240_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140835240_refObj {
    unsigned char _pad_0[0x20];
    Struct_140835240_vt* handleRefObject;         // 20  src: GUESS (low)
    int refCount;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140835240_refObj) == 0x30, "Struct_140835240_refObj layout");
}
namespace {
// Struct_140835240_vt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140835240_vt {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140835240_vt) == 0x10, "Struct_140835240_vt layout");
}
extern "C" float CombatAIFormulas_CalcRestorePercentage(Actor* obj, int kind);  // 1408f26a0
extern "C" float DAT_1420a2d40;
struct CombatBlackboardKey;
namespace {
// Struct_1408354c0_ptr2_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408354c0_ptr2_2 {
    unsigned char _pad_0[0xB8];
    unsigned char actorValueOwner[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408354c0_ptr2_2) == 0xC0, "Struct_1408354c0_ptr2_2 layout");
}
namespace {
// Struct_1408354c0_a1: a record only this function uses, as far as it is known; src: SHAPE (used as CombatMagicCasterRestore by the code it comes from or goes to, field names from there)
struct Struct_1408354c0_a1 {
    unsigned char _pad_0[0x24];
    float totalMagnitude;                        // 24
    unsigned int actorValue;                 // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408354c0_a1) == 0x2C, "Struct_1408354c0_a1 layout");
}
namespace {
// Struct_1408354c0_ptr2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408354c0_ptr2 {
    unsigned char _pad_0[0xC8];
    unsigned int stateFlags;  // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408354c0_ptr2) == 0xCC, "Struct_1408354c0_ptr2 layout");
}
extern "C" void* BSTPointerHashMap_FindOrInsert(void* self, CombatBlackboardKey* key, void* valp);  // 14084a5b0
extern "C" float CombatAIFormulas_CalcRestoreRestrictTime(int a1);  // 1408f2700
namespace {

struct HandleEntry {
    unsigned int handle;
    char* ptr;
};

struct RefGuard {
    char* ref;
    char* ptr;

    __forceinline RefGuard() : ref(nullptr), ptr(nullptr) {}

    __forceinline ~RefGuard() {
        if (ref) {
            char* sub = ref + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(sub + 0x8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};

struct EventPair {
    float a;
    float b;
};

}
// Opaque_140850c70_tlsBase: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140850c70_tlsBase;
namespace {
// Struct_140850c70_threadData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140850c70_threadData {
    unsigned char _pad_0[0x2A08];
    int gen;  // 2A08  src: GUESS (low)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_140850c70_threadData) == 0x2A10, "Struct_140850c70_threadData layout");
}
extern "C" int DAT_14369a278;
extern "C" int DAT_1432546dc;
extern "C" unsigned DAT_1432546d8;
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

// sub_140834c00  name: CombatMagicCasterRestore::CombatMagicCasterRestore  // src: FO4_PDB (CombatMagicCasterRestore::CombatMagicCasterRestore, vtref sim 0.93)
// sub_140834c00: CombatMagicCasterRestore ctor (vtable setup, ref-take on source, cache state)
CombatMagicCasterRestore* CombatMagicCasterRestore::Construct(CombatInventoryItemMagicT* apMagicItem /* name src: FO4_PDB */) {
    SKD_FN(140834c00);
    CombatMagicCasterRestore* self /* src: GUESS (high) */ = this;
    (*(void**)self) = NiRefObject_vftable;
    this->_refCount = 0;
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    (*(void**)self) = CombatMagicCaster_vftable;
    *(char**)&this->inventoryItem = (char*)apMagicItem;
    CombatInventoryItemMagicT* ref = apMagicItem;  // src: GUESS (medium)
    if (apMagicItem) {
        // take a reference on the source object before caching it
        _InterlockedIncrement((volatile long*)&apMagicItem->_refCount);
        ref = (CombatInventoryItemMagicT*)this->inventoryItem;
    }
    this->magicItem = ref->GetMagic();
    (*(void**)self) = CombatMagicCasterRestore_vftable;
    *(int*)&self->concentrationCastTimeStamp.timeStamp = 0xFF7FFFFF;
    *(int*)&this->totalMagnitude = 0;
    (*(int*)&self->primaryAV) = *(int*)(*(char**)((char*)apMagicItem->effect + 0x10) + 0xC4);
    return self;  // src: GUESS (low)
}

// sub_140834e70  name: CombatMagicCasterRestore::CheckStartCast  // src: COMMONLIB (vtable slot 0x6: bool CheckStartCast(CombatController* a_combatController) override)
// sub_140834e70: table-lookup float-threshold gate, predicate chain, vcall + refcounted release
char CombatMagicCasterRestore::CheckStartCast_140834e70(CombatController* apCombatController /* name src: FO4_PDB */) {
    SKD_FN(140834e70);
    Table* t = (Table*)apCombatController->blackboard;  // src: GUESS (medium) lookup table owned by the controller
    unsigned hash;  // src: GUESS (medium) hash of the lookup key
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)MagicRestoreRestrictionTimerKey);
    u64 fallback = 0;  // src: GUESS (low) zeroed storage used when lookup misses
    float* threshold = 0;  // src: GUESS (medium) pair of floats read from the table
    Entry* buckets = t->data;  // src: GUESS (low)
    bool found = false;  // src: GUESS (high) set when the key is located in the table
    if (buckets) {
        unsigned long long idx = (unsigned long long)(t->count - 1) & hash;  // src: GUESS (medium) bucket index
        Entry* entry = buckets + idx;  // src: GUESS (medium)
        while (entry->next != 0) {
            if (entry->key == (void*)MagicRestoreRestrictionTimerKey) {
                threshold = (float*)(t->base + entry->off);
                found = true;
                break;
            }
            entry = entry->next;
            if (entry == t->end) break;
        }
    }
    if (!found) {
        fallback = 0;
        threshold = (float*)&fallback;
    }
    float limit = AITimer_fTimer;  // src: GUESS (low) global float compared against the table pair
    if (limit - threshold[0] <= threshold[1])
        return 0;
    if (!CombatMagicCaster_CheckStartCast_339f0(this, apCombatController))
        return 0;
    if (CombatMagicCaster_CheckAlreadyCast_33bb0(this, apCombatController))
        return 0;
    if (!this->CheckTargetValid(apCombatController))
        return 0;

    unsigned long long targetHandle[2];  // src: GUESS (medium) handle slots filled by the target lookup
    char targetBuf[48];  // src: GUESS (medium) scratch buffer passed to GetMagicTarget
    RefRel handleGuard;  // src: GUESS (medium) releases the refcounted target on scope exit
    handleGuard.p = 0;
    CombatMagicTargetHandle* targetRef = (CombatMagicTargetHandle*)this->GetMagicTarget(targetBuf, (char*)apCombatController);  // src: GUESS (medium)
    targetHandle[0] = 0;
    unsigned long long targetObj;  // src: GUESS (medium) resolved target object
    if (targetRef->handle) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)targetRef, (char**)targetHandle);
        handleGuard.p = (char*)targetHandle[0];
        targetObj = targetHandle[0];
    } else {
        targetObj = (unsigned long long)targetRef->target;
    }
    targetHandle[1] = targetObj;
    unsigned char canCast = CombatMagicCasterRestore_CheckRestoreTarget(apCombatController, (void*)targetObj, *(unsigned*)((char*)this + 0x28), 0);  // src: GUESS (low)
    return canCast;
}

// sub_140835150  name: CombatMagicCasterRestore::NotifyStartCast  // src: COMMONLIB (vtable slot 0xb: void NotifyStartCast(CombatController* a_combatController) override)
// sub_140835150: store const to a1+0x20, virtual check on a1+0x18; if != 2, accumulate a1+0x24 and tail-call sub_1408354c0.
void CombatMagicCasterRestore::NotifyStartCast(CombatController* combatController /* src: COMMONLIB (vtable slot 0x00B param name a_combatController) */) {
    SKD_FN(140835150);
    this->concentrationCastTimeStamp.timeStamp = AITimer_fTimer;
    MagicItem* magicItem = this->magicItem;
    s64 castingType = ((long long (*)(void*))(*(const MagicItem_vtbl**)(magicItem))->GetCastingType)(magicItem);  // src: GUESS (medium)
    if ((int)castingType != 2) {
        this->totalMagnitude = this->inventoryItem->power + this->totalMagnitude;
        return (void)(CombatMagicCasterRestore_CheckTotalMagnitude((char*)this, combatController, 0));
    }
    return;  // src: GUESS (low)
}

// sub_1408351c0  name: CombatMagicCasterRestore::NotifyStopCast  // src: COMMONLIB (vtable slot 0xc: void NotifyStopCast(CombatController* a_combatController) override)
// sub_1408351c0: if a1->f20 != -FLT_MAX and a1->obj18->vslot0x2a8() == 2, accumulate a1->f24, call sub_1408354c0, reset a1->f20.
void CombatMagicCasterRestore::NotifyStopCast(CombatController* combatController /* src: COMMONLIB (vtbl NotifyStopCast parameter name) */) {
    SKD_FN(1408351c0);
    if (kFloat_NegMax != this->concentrationCastTimeStamp.timeStamp) {
        MagicItem* magicItem = this->magicItem;
        // GetCastingType returns a cast type; 2 means the concentration spell is being cast
        if (((unsigned (*)(void*))(*(const MagicItem_vtbl**)(magicItem))->GetCastingType)(magicItem) == 2) {
            this->totalMagnitude = (AITimer_fTimer - this->concentrationCastTimeStamp.timeStamp) * this->inventoryItem->power + this->totalMagnitude;
            CombatMagicCasterRestore_CheckTotalMagnitude((char*)this, combatController, 0.0f);
            *(unsigned*)&this->concentrationCastTimeStamp.timeStamp = 0xFF7FFFFF;
        }
    }
}

// sub_140639f00 is also given the element size and a flag; its body does not read them
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* stream, const void* src, unsigned int size, unsigned int elementSize, int flag);  // 140639f00

// body: MUDCRAB (unmapped/support/Obj8353d0.cpp)
// sub_1408353d0  name: CombatMagicCasterRestore::SaveGame  // src: COMMONLIB (vtable slot 0x3: void SaveGame(BGSSaveGameBuffer* a_buf) override)
// sub_1408353d0: calls sub_140854f80, sub_140854fa0(stream, self->+0x10), sub_140736f90(self+0x20, stream), then two 4-byte sub_140639f00 copies from self+0x24 and self+0x28.
void CombatMagicCasterRestore::SaveGame(BGSSaveGameBuffer* buf /* src: COMMONLIB (vtable slot 0x3 parameter a_buf) */) {
    SKD_FN(1408353d0);
    CombatObject_SaveGame();
    CombatObject_Save(buf, (VObj*)this->inventoryItem);
    // this+0x20 is concentrationCastTimeStamp (AITimeStamp, not defined in the shown headers)
    AITimeStamp_SaveGame(&this->concentrationCastTimeStamp, buf);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->totalMagnitude, 4, 4, 0);
    BGSSaveGameBuffer_SaveDataEndian(buf, this->primaryAV, 4, 4, 0);
}

// sub_140835450  name: CombatMagicCasterRestore::LoadGame  // src: COMMONLIB (vtable slot 0x4: void LoadGame(BGSLoadGameBuffer* a_buf) override)
// sub_140835450: init three fields at +0x20/+0x24/+0x28 of a1 via sub_140637e70 ((BGSLoadGameBuffer*)(tail-called))
void CombatMagicCasterRestore::LoadGame(BGSLoadGameBuffer* buf) {
    SKD_FN(140835450);
    typedef void* (*tail_fn)(char*, void*, unsigned);
    this->CombatMagicCaster::LoadGame(buf);
    AITimeStamp_LoadGame(&this->concentrationCastTimeStamp, buf);
    buf->LoadDataEndian(&this->totalMagnitude, 4u);
    return (void)(((tail_fn)&BGSLoadGameBuffer_LoadDataEndian)((char*)buf, (char*)this + 0x28, 4u));
}

// sub_14083e710  name: CombatMagicCasterRestore::~CombatMagicCasterRestore  // src: COMMONLIB (vtable slot 0x0: ~CombatMagicCasterRestore() override)
// CombatMagicCaster scalar deleting destructor: reset vptr, release refcounted member at +0x10, base dtor, optional sized delete (0x30).
CombatMagicCasterRestore* CombatMagicCasterRestore::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083e710);
    (*(void**)this) = CombatMagicCaster_vftable;
    CombatInventoryItemMagic* inventoryItem = this->inventoryItem;  // src: GUESS (low)
    // release the refcounted inventory item; destroy it when the count drops to zero
    if (inventoryItem && _InterlockedExchangeAdd((volatile long*)&inventoryItem->_refCount, -1) == 1)
        inventoryItem->DeleteThis();
    NiRefObject_dtor_54f30(this);  // src: GUESS (low)
    // bit 0 set: free the storage with a sized delete (0x30 bytes)
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x30);
    return this;  // src: GUESS (low)
}

// sub_140835240  name: CombatMagicCasterRestore::CheckRestoreTarget  // src: LE_MAP (?CheckRestoreTarget@CombatMagicCasterRestore@@SA_NPBVCombatController@@PAVActor@@W4Index@ActorValue@@_N@Z, grow rv6 G1)
// locals: src: GUESS (confidence: low) (named from their use)
// static
bool CombatMagicCasterRestore::CheckRestoreTarget(CombatController* owner /* src: GUESS (low) */, Actor* target /* src: GUESS (medium) */, unsigned kind /* src: GUESS (medium) */, char useBonus /* src: GUESS (medium) */) {
    SKD_FN(140835240);
    if (!target)
        return 0;
    if (kind == 0x18 && (target->actorState1.lifeState & 0x1E00000) == 0x1000000)
        return 1;
    Struct_140835240_refObj* refObj = 0;  // src: GUESS (medium) refcounted handle target, released at end
    Actor* ownerPtr;  // src: GUESS (low)
    unsigned handleBits;  // src: GUESS (low)
    if (owner->cacheCount) {
        ownerPtr = owner->cachedAttacker;
        handleBits = 0;
    } else {
        handleBits = owner->attackerHandle;
        ownerPtr = 0;
    }
    unsigned handleTmp = handleBits;  // src: GUESS (low) copy passed by address to handle resolver
    Actor* ownerCopy = ownerPtr;  // src: GUESS (low)
    // splitlocal_fix: retail stack record rsp+0x28..0x38 {resolvedOwner +0x0, ownerAlias +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v13[0x8 + 0x10];
    using slf_v13_t0 = char*;
    slf_v13_t0& resolvedOwner = *reinterpret_cast<slf_v13_t0*>(slf_v13 + 0x8 + 0x0);
    static_assert(sizeof(slf_v13_t0) <= 0x8, "splitlocal_fix: resolvedOwner overruns its retail slot");
    using slf_v13_t1 = void*;
    slf_v13_t1& ownerAlias = *reinterpret_cast<slf_v13_t1*>(slf_v13 + 0x8 + 0x8);
    static_assert(sizeof(slf_v13_t1) <= 0x8, "splitlocal_fix: ownerAlias overruns its retail slot");
    resolvedOwner = 0;
    if (handleBits) {
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handleTmp, &resolvedOwner);
        refObj = (Struct_140835240_refObj*)resolvedOwner;
        ownerPtr = (Actor*)resolvedOwner;
        ownerAlias = resolvedOwner;
    } else {
        ownerAlias = ownerPtr;
    }
    // Actor::GetActorValuePercentage-style base threshold read from the target
    float baseValue = target->GetActorValuePercentage(kind);  // src: GUESS (medium) threshold base from target
    // CombatMagicCasterRestore::GetRestoreMagnitude
    const float restorable = CombatAIFormulas_CalcRestorePercentage(ownerPtr, kind);  // src: GUESS (low)
    float bonus;  // src: GUESS (low)
    if (useBonus)
        bonus = fCombatRestoreStopCastThreshold;
    else
        bonus = 0.0f;
    if (refObj) {
        long old = _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1);
        if (((old - 1) & 0x3FF) == 0) {
            void** vt = (void**)refObj->handleRefObject;
            ((NiRefObject*)&refObj->handleRefObject)->DeleteThis();
        }
    }
    return restorable + bonus > baseValue;
}

// sub_1408354c0  name: CombatMagicCasterRestore::CheckTotalMagnitude  // src: LE_MAP (?CheckTotalMagnitude@CombatMagicCasterRestore@@IAEXPBVCombatController@@M@Z, matched by call graph: the one unmatched callee of a matched caller)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408354c0: checks actor value threshold on target ref and dispatches an event via sub_14084a5b0
void CombatMagicCasterRestore::CheckTotalMagnitude(CombatController* controller /* src: GUESS (medium) */, float magnitude /* src: GUESS (medium) */) {
    SKD_FN(1408354c0);
    Struct_1408354c0_a1* self = (Struct_1408354c0_a1*)this;
    Actor* ptr1;  // src: GUESS (confidence: low) (read off the code: ptr1 -> Actor)
    unsigned int handle1;
    if (controller->cacheCount != 0) {
        ptr1 = controller->cachedAttacker;
        handle1 = 0;
    } else {
        handle1 = controller->attackerHandle;
        ptr1 = nullptr;
    }

    HandleEntry entry1;
    entry1.handle = handle1;
    entry1.ptr = (char*)ptr1;

    RefGuard guard1;
    if (handle1 != 0) {
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&entry1.handle, &guard1.ref);
        ptr1 = (Actor*)guard1.ref;
        guard1.ptr = guard1.ref;
    } else {
        guard1.ptr = (char*)ptr1;
    }

    char buf[24];
    HandleEntry* entry2 = ((HandleEntry * (*)(char*, char*, char*))(*(const CombatMagicCasterRestore_vtbl**)self)->GetMagicTarget)((char*)self, buf, (char*)controller);

    RefGuard guard2;
    Struct_1408354c0_ptr2* ptr2;
    if (entry2->handle != 0) {
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&entry2->handle, &guard2.ref);
        ptr2 = (Struct_1408354c0_ptr2*)guard2.ref;
        guard2.ptr = guard2.ref;
    } else {
        ptr2 = (Struct_1408354c0_ptr2*)entry2->ptr;
        guard2.ptr = (char*)ptr2;
    }

    if (ptr2) {
        int av = self->actorValue;
        if (av != 0x18 || (ptr2->stateFlags & 0x1E00000) != 0x1000000) {
            float mult = CombatAIFormulas_CalcRestorePercentage(ptr1, av) + fCombatRestoreStopCastThreshold;
            char* avOwner = (char*)((Struct_1408354c0_ptr2_2*)ptr2)->actorValueOwner;
            float cur = (*(float (**)(char*, unsigned int))(*(char**)avOwner + 0x18))(avOwner, self->actorValue);
            if (magnitude + self->totalMagnitude > cur * mult) {
                float val = CombatAIFormulas_CalcRestoreRestrictTime(self->actorValue);
                EventPair pair;
                pair.a = AITimer_fTimer;
                pair.b = val;
                BSTPointerHashMap_FindOrInsert(controller->blackboard, (CombatBlackboardKey*)MagicRestoreRestrictionTimerKey, &pair);
                self->totalMagnitude = 0.0f;
            }
        }
    }
}

// sub_140850c70  name: CombatMagicCasterRestore::GetObjectType  // src: LE_MAP (?GetObjectType@CombatMagicCasterRestore@@UBEIXZ, LE matcher vtable pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 3)
unsigned CombatMagicCasterRestore::GetObjectType_140850c70() {
    SKD_FN(140850c70);
    try {
        Opaque_140850c70_tlsBase* tlsBase = (Opaque_140850c70_tlsBase*)__readgsqword(0x58);  // src: GUESS (medium) (TLS block array base from gs:[0x58])
        unsigned slotIndex = g_tls_index;  // src: GUESS (medium) (per-thread slot index)
        Struct_140850c70_threadData* threadData = (Struct_140850c70_threadData*)((char**)tlsBase)[slotIndex];  // src: GUESS (medium) (this thread's data block)
        int localGen = threadData->gen;  // src: GUESS (low) (per-thread generation counter)
        if (CombatMagicCasterRestore_GetObjectType_50c70_guard <= localGen)
            return CombatMagicCasterRestore_GetObjectType_50c70_static_int;
        crt_Init_thread_header(&CombatMagicCasterRestore_GetObjectType_50c70_guard);
        if (CombatMagicCasterRestore_GetObjectType_50c70_guard != -1)
            return CombatMagicCasterRestore_GetObjectType_50c70_static_int;
        CombatMagicCasterRestore_GetObjectType_50c70_static_int = BSCRC32_Hash("CombatMagicCasterRestore");
        crt_Init_thread_footer(&CombatMagicCasterRestore_GetObjectType_50c70_guard);
        return CombatMagicCasterRestore_GetObjectType_50c70_static_int;
    } catch (...) {
        throw;
    }
}
