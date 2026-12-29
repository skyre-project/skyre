// CombatMagicCasterArmor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatMagicCasterArmor.h
#include "types/CombatInventoryItemMagic.h"
#include "types/CombatMagicCasterArmor.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "module_tls.h"
#include "ref_release.h"
#include "polymorphic_object.h"
#include "ref_handle.h"
#include "types/Actor.h"
#include "field_vcall_ref_extra_handle.h"
#include <stdint.h>
#include <new>
#include <string.h>
#include <windows.h>
#include <math.h>
#include "types/TESObjectWEAP.h"
#include <stddef.h>
#include "types/TESBoundObject.h"
#include "field_vcall_dyn_cast.h"
#include <xmmintrin.h>
#include "field_vcall_ref_lock_dyn_cast.h"
#include "counted_handle_ref_guard.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
#include "types/CombatController.h"
#include "types/MagicItem.h"
#include "types/CombatInventoryItemMagicT.h"

namespace {
// Struct_ReleaseRef_a0_5: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ReleaseRef_a0_5 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}
struct CombatController;
struct CombatMagicCaster;

namespace {
// Struct_14084c7d0_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14084c7d0_refObj {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14084c7d0_refObj) == 0x10, "Struct_14084c7d0_refObj layout");
}
extern "C" bool CombatMagicCaster_CheckStartCast_339f0(CombatMagicCaster* a1, const CombatController* a2);  // 1408339f0
extern "C" unsigned char CombatMagicCaster_CheckAlreadyCast_33bb0(CombatMagicCaster* a1, const CombatController* a2);  // 140833bb0
extern "C" char DAT_141953718[];
extern "C" void NiRefObject_dtor_54f30(NiRefObject*) throw(...);  // 140854f30
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_14194bcf0[];
extern "C" volatile long DAT_14331c620;
// Opaque_14086afe0_params: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14086afe0_params;
#pragma pack(push, 1)
#pragma pack(pop)
#pragma comment(linker, "/alternatename:sub_1406797a0_ret=Actor_GetLevel")
extern "C" unsigned char CombatUtilities_IsActorUsingUnarmed(Actor* self);  // 140868da0
extern "C" float CombatUtilities_CalculateItemMaxRange(Actor* a1, TESBoundObject* a2, Opaque_14086afe0_params* a3);
extern "C" float CombatUtilities_GetAttackerTargetExtents(Actor* p1, Actor* p2);  // 1408669a0
namespace {
// Struct_140836f60_inventory: the fields this code uses; src: SHAPE (1 accesses, used as CombatInventory by the code it comes from or goes to, field names from there)
struct Struct_140836f60_inventory {
    unsigned char _pad_0[0x1B0];
    float effectiveDistanceMin;  // 1B0
};
static_assert(sizeof(Struct_140836f60_inventory) == 0x1B4, "Struct_140836f60_inventory layout");
}
struct Actor;
struct CombatInventoryItemMagicT;
struct MagicItem;
namespace {
// Struct_140836f60_other: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140836f60_other {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140836f60_other) == 0x40, "Struct_140836f60_other layout");
}
extern "C" unsigned int CombatController_IsFleeing(void* a);  // 140561300
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" char CombatMagicCaster_CheckCost(void* a, CombatInventoryItemMagicT* b);  // 140833660
extern "C" char CombatMagicCaster_CheckAlreadyCast_338f0(Actor* a, MagicItem* b);  // 1408338f0
extern "C" float CombatMagicCasterArmor_CalculatePhysicalAttackRange(Actor* a, Actor* b);  // 140837350
extern "C" char DAT_1420a2a88[];
extern "C" char DAT_1420a2ef0[];
namespace {

struct Key {
    unsigned id;  // src: GUESS (medium) handle id, 0 means no handle
    char* ptr;  // src: GUESS (medium) handle target pointer
};

__forceinline void ReleaseRef(char* block) {  // src: GUESS (medium) ref block with refcount at +0x28
    if (((_InterlockedExchangeAdd((volatile long*)&((Struct_ReleaseRef_a0_5*)block)->unk28[0], -1) - 1) & 0x3FF) == 0)
        ((NiRefObject*)&((Struct_ReleaseRef_a0_5*)block)->unk20[0])->DeleteThis();
}

struct Hold {
    char* ref;  // src: GUESS (medium) ref block released on scope exit
    ~Hold() {
        if (ref)
            ReleaseRef(ref);
    }
};

}
struct TESObjectREFR;
namespace {
// Struct_1408371b0_DAT_1420a2f00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408371b0_DAT_1420a2f00 {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
static_assert(sizeof(Struct_1408371b0_DAT_1420a2f00) == 0xC, "Struct_1408371b0_DAT_1420a2f00 layout");
}
namespace {
// Struct_1408371b0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408371b0_rec {
    unsigned char _pad_0[0x28];
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned char _pad_30[0x98];
    int unkC8;  // C8
    unsigned char _pad_CC[0x4];
    void* unkD0;                        // D0
    void* unkD8;                        // D8
};
static_assert(sizeof(Struct_1408371b0_rec) == 0xE0, "Struct_1408371b0_rec layout");
}
extern "C" float CombatUtilities_CalculateDistanceSquared_6a730(const TESObjectREFR* a, const TESObjectREFR* b);  // 14086a730
extern "C" char DAT_1420a2f00[];
namespace {
struct RefGuard_1408371b0 {
    char* p;
    __forceinline RefGuard_1408371b0() : p(nullptr) {}
    __forceinline ~RefGuard_1408371b0() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)rc)->DeleteThis();
        }
    }
};
}
extern "C" int DAT_14325471c;
extern "C" unsigned int DAT_143254718;
extern "C" unsigned int DAT_14369a278;
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

// sub_140837140  name: CombatMagicCasterArmor::CheckStartCast  // src: LE_MAP (?CheckStartCast@CombatMagicCasterArmor@@UAE_NPBVCombatController@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_140837140: returns sub_1408339f0(a1,a2) && !sub_140833bb0(a1,a2)
unsigned int CombatMagicCasterArmor::CheckStartCast(long long combatController /* src: GUESS (medium) */) {
    SKD_FN(140837140);
    return (unsigned int)(bool)(CombatMagicCaster_CheckStartCast_339f0(this, (const CombatController*)combatController) && !CombatMagicCaster_CheckAlreadyCast_33bb0(this, (const CombatController*)combatController));
}

namespace {
// the base destructor chain: NiRefObject's destructor runs last
struct DtorBase_1408400c0 {
    ~DtorBase_1408400c0() {
        NiRefObject_dtor_54f30((NiRefObject*)this);
    }
};
// CombatMagicCaster's destructor: vptr first, then the inventory item reference is dropped, then the base
struct DtorBody_1408400c0 : DtorBase_1408400c0 {
    ~DtorBody_1408400c0() {
        *(void**)this = CombatMagicCaster_vftable;
        CombatInventoryItemMagic* item = ((CombatMagicCasterArmor*)this)->inventoryItem;  // src: GUESS (medium)
        if (item && _InterlockedExchangeAdd((volatile long*)&item->_refCount, -1) == 1) {
            ((NiRefObject*)item)->DeleteThis();
        }
    }
};
}

// sub_1408400c0  name: CombatMagicCasterArmor::`scalar deleting destructor'  // src: LE_MAP (??_GCombatMagicCasterArmor@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// body: MUDCRAB (skyrim/ai/combat/Owner8400c0.cpp)
CombatMagicCasterArmor* CombatMagicCasterArmor::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1408400c0);
    ((DtorBody_1408400c0*)this)->~DtorBody_1408400c0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}

extern "C" __int64 ReleaseSmartPointerRef(volatile long** refHolder);  // 14084d8d0
namespace {
// Stand-ins for the constructor chain of a combat magic caster: NiRefObject, then CombatMagicCaster, then the part
// that holds a counted reference to the inventory item and caches its magic item.
struct CasterRoot_14084c7d0 {
    void* vtbl;
    int refCount;
    CasterRoot_14084c7d0() {
        vtbl = NiRefObject_vftable;
        refCount = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    }
    ~CasterRoot_14084c7d0() { NiRefObject_dtor_54f30((NiRefObject*)this); }  // NiRefObject::~NiRefObject, reached on unwinding
};
struct CasterBase_14084c7d0 : CasterRoot_14084c7d0 {
    CasterBase_14084c7d0() { vtbl = CombatMagicCaster_vftable; }
};
struct CasterItemRef_14084c7d0 {
    CombatInventoryItemMagic* ptr;
    CasterItemRef_14084c7d0(CombatInventoryItemMagic* p) : ptr(p) {
        if (ptr) _InterlockedIncrement((volatile long*)ptr + 2);  // reference count at +8
    }
    ~CasterItemRef_14084c7d0() { ReleaseSmartPointerRef((volatile long**)&ptr); }  // drops the reference, reached on unwinding
};
struct CasterOfItem_14084c7d0 : CasterBase_14084c7d0 {
    CasterItemRef_14084c7d0 item;  // 10
    decltype(((CombatInventoryItemMagic*)0)->GetMagic()) magicItem;  // 18
    CasterOfItem_14084c7d0(CombatInventoryItemMagic* p) : item(p) { magicItem = item.ptr->GetMagic(); }
};
}

// sub_14084c7d0  name: CombatMagicCasterArmor::CombatMagicCasterArmor  // src: GUESS (confidence: high) (constructor swapping vtables, storing refcounted arg at +0x10, calling vfn 0xB0 into +0x18)
struct CombatMagicCasterArmor_14084c7d0 : CasterOfItem_14084c7d0 {
    __declspec(noinline) CombatMagicCasterArmor_14084c7d0(CombatInventoryItemMagic* p);
};

// body: MUDCRAB (leaves/RefCasterCtor.cpp)
CombatMagicCasterArmor_14084c7d0::CombatMagicCasterArmor_14084c7d0(CombatInventoryItemMagic* p) : CasterOfItem_14084c7d0(p) {
    SKD_FN(14084c7d0);
    vtbl = CombatMagicCasterArmor_vftable;
}

// the class method the callers use
CombatMagicCasterArmor* CombatMagicCasterArmor::Construct(volatile long* refObj /* src: GUESS (medium) refcounted object held by the armor */) {
    return (CombatMagicCasterArmor*)new (this) CombatMagicCasterArmor_14084c7d0((CombatInventoryItemMagic*)refObj);
}

// sub_140837350  name: CombatMagicCasterArmor::CalculatePhysicalAttackRange  // src: LE_MAP (?CalculatePhysicalAttackRange@CombatMagicCasterArmor@@KAMPAVActor@@0@Z, matched within its source file (tools: small pool), confidence: medium: score 13.5, gap 11.2)
// static
float CombatMagicCasterArmor::CalculatePhysicalAttackRange(Actor* self, Actor* other /* src: GUESS (low) */) {
    SKD_FN(140837350);
    float total = 0.0f;  // src: GUESS (medium)
    TESObjectWEAP* weapon = self->GetCurrentWeapon(0);  // src: GUESS (medium)
    if (weapon || CombatUtilities_IsActorUsingUnarmed(self)) {
        float partial = CombatUtilities_CalculateItemMaxRange(self, (TESBoundObject*)weapon, 0);  // src: GUESS (medium)
        if (partial > 0.0f) {
            total = ::CombatUtilities_GetAttackerTargetExtents(self, other);
        }
        return partial + total;
    }
    return 0.0f;
}

// sub_140836f60  name: CombatMagicCasterArmor::CheckShouldEquip  // src: LE_MAP (?CheckShouldEquip@CombatMagicCasterArmor@@SA_NPBVCombatController@@PBVCombatInventoryItemMagic@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_140836f60: computes a bool result from two ref-counted handles at a1 and a2 (EH-guarded).
// Known callees: BSPointerHandle::get (sub_1402676c0), HasSufficientCharge (sub_140833660),
// IsMagicAppliedToTarget (sub_1408338f0), Actor::CalculateAttackValue (sub_140837350).
// static
bool CombatMagicCasterArmor::CheckShouldEquip(CombatController* apCombatController /* name src: FO4_PDB */, CombatInventoryItemMagicT* apMagicItem /* name src: FO4_PDB */) {
    SKD_FN(140836f60);
    Hold holder;  // src: GUESS (medium) scope guard for the first handle
    holder.ref = 0;
    bool result = false;  // src: GUESS (medium) final return value
    if ((unsigned char)CombatController_IsFleeing(apCombatController))
        return result;

    Actor* primary;  // src: GUESS (medium) handle target taken from self [retyped primary -> Actor: GUESS (confidence: medium), read off the code]
    unsigned keyId;  // src: GUESS (medium) id selecting which handle to resolve
    if (apCombatController->cacheCount) {
        primary = (Actor*)*(char**)&apCombatController->cachedAttacker;
        keyId = 0;
    } else {
        keyId = apCombatController->attackerHandle;
        primary = 0;
    }
    Key key;  // src: GUESS (medium) key passed to the handle resolver
    key.id = keyId;
    key.ptr = (char*)primary;
    if (key.id) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&key, &holder.ref);
        primary = (Actor*)holder.ref;
    }

    if (CombatMagicCaster_CheckCost(apCombatController, apMagicItem)) {
        MagicItem* otherObj = apMagicItem->GetMagic();  // src: GUESS (low) virtual getter on other
        if (!CombatMagicCaster_CheckAlreadyCast_338f0(primary, otherObj)) {
            Actor* secondary;  // src: GUESS (medium) second handle target taken from self [retyped secondary -> Actor: GUESS (confidence: medium), read off the code]
            unsigned secondaryId;  // src: GUESS (medium) id for the second handle
            if (apCombatController->cacheCount) {
                secondary = (Actor*)*(char**)&apCombatController->cachedTarget;
                secondaryId = 0;
            } else {
                secondaryId = apCombatController->targetHandle;
                secondary = 0;
            }
            Key key2;  // src: GUESS (medium) key for the second handle
            key2.id = secondaryId;
            key2.ptr = (char*)secondary;
            Actor* secondaryRef = 0;  // src: GUESS (medium) ref block for the second handle
            if (secondaryId) {
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&key2, &secondaryRef);
                secondary = secondaryRef;
            } else {
                secondaryRef = 0;
            }
            float dist = CombatMagicCasterArmor_CalculatePhysicalAttackRange(secondary, primary);  // src: GUESS (low) distance-like value
            if (dist > 0.0f) {
                float limit = apMagicItem->tacticalDuration;  // src: GUESS (low) float at (char*)((Struct_140836f60_other*)other)->unk38
                result = (limit >= *(float*)fCombatMagicTacticalDuration) || ((*(float*)fCombatMagicArmorDistanceMin + dist) > ((Struct_140836f60_inventory*)apCombatController->inventory)->effectiveDistanceMin);
            }
            if (secondaryRef)
                ReleaseRef((char*)secondaryRef);
        }
    }
    return result;
}

// sub_1408371b0  name: CombatMagicCasterArmor::CheckStopCast  // src: COMMONLIB (slot 0x7 of CombatMagicCaster: virtual bool CheckStopCast(CombatController* a_combatController); class CombatMagicCasterArmor by the exe's RTTI, vtbl_14194bcf0+0x38)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408371b0: are the two targets of the combat record too close together (surface distance <= 0) or farther apart than the
// setting 0x1420a2f08 plus that distance. From the retail asm (2026-11-25); it was a trap stub (entry of the table 0x14194bd28).
bool CombatMagicCasterArmor::CheckStopCast(CombatController* rec /* src: GUESS (low) */) {
    SKD_FN(1408371b0);  // src: GUESS (confidence: medium) (read off the code: class CombatMagicCasterArmor)
    int byPointer = rec->cacheCount;  // src: GUESS (medium) the record holds pointers (+0xd0, +0xd8) instead of handles (+0x28, +0x2c)

    unsigned firstHandle = byPointer ? 0 : rec->attackerHandle;
    Actor* first = (Actor*)(byPointer ? (char*)rec->cachedAttacker : nullptr);  // src: GUESS (medium)
    RefGuard_1408371b0 ref1;
    if (firstHandle) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&firstHandle, &ref1.p);
        first = (Actor*)ref1.p;
    }

    unsigned secondHandle = byPointer ? 0 : rec->targetHandle;
    Actor* second = (Actor*)(byPointer ? (char*)rec->cachedTarget : nullptr);  // src: GUESS (medium)
    RefGuard_1408371b0 ref2;
    if (secondHandle) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&secondHandle, &ref2.p);
        second = (Actor*)ref2.p;
    }

    float d = CombatMagicCasterArmor_CalculatePhysicalAttackRange(second, first);
    if (!(d > 0.0f))
        return true;
    float limit = ((Struct_1408371b0_DAT_1420a2f00*)fCombatMagicArmorDistanceMax)->unk08;  // src: GUESS (medium)
    float distSq = CombatUtilities_CalculateDistanceSquared_6a730(first, second);  // src: GUESS (medium)
    limit += d;
    return distSq > limit * limit;
}

// sub_1408507f0  name: CombatMagicCasterArmor::GetObjectType  // src: LE_MAP (?GetObjectType@CombatMagicCasterArmor@@UBEIXZ, LE matcher vtable pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 2)
unsigned CombatMagicCasterArmor::GetObjectType_1408507f0() {
    SKD_FN(1408507f0);
    try {
        unsigned int tlsSlot = g_tls_index;  // src: GUESS (medium) (TLS slot index for the per-thread block)
        ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + tlsSlot * 8);  // src: GUESS (medium) (per-thread data block)
        // Fast path: this thread's generation already covers the cached value.
        if (CombatMagicCasterArmor_GetObjectType_507f0_guard <= tlsBlock->initThreadEpoch)
            return CombatMagicCasterArmor_GetObjectType_507f0_static_int;
        crt_Init_thread_header(&CombatMagicCasterArmor_GetObjectType_507f0_guard);
        if (CombatMagicCasterArmor_GetObjectType_507f0_guard != -1)
            return CombatMagicCasterArmor_GetObjectType_507f0_static_int;
        CombatMagicCasterArmor_GetObjectType_507f0_static_int = BSCRC32_Hash("CombatMagicCasterArmor");
        crt_Init_thread_footer(&CombatMagicCasterArmor_GetObjectType_507f0_guard);
        return CombatMagicCasterArmor_GetObjectType_507f0_static_int;
    } catch (...) {
        throw;
    }
}
