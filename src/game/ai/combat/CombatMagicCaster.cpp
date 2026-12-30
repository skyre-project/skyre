// CombatMagicCaster: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatMagicCaster.h
#include "types/TESObjectREFR.h"
#include "types/BSHandleRefObject.h"
#include "types/Effect.h"
#include "types/CombatController.h"
#include "types/CombatMagicTargetHandle.h"
#include "types/CombatInventoryItemMagic.h"
#include "types/NiRefObject.h"
#include "types/CombatMagicCaster.h"
#include <intrin.h>
#include "types/MagicItem.h"
#include "types/CombatMagicCasterOffensive.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/Actor.h"
#include "types/CombatMagicCasterWard.h"
#include <windows.h>
#include "types/ActorValueOwner.h"
#include "types/CombatInventoryItemMagicT.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140833510_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140833510_out {
    unsigned char _pad_0[0x8];
    long long targetActor;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140833510_out) == 0x10, "Struct_140833510_out layout");
}

namespace {
// Struct_140833780_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140833780_this {
    unsigned char _pad_0[0x28];
    int targetHandle;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x9C];
    int useTargetPointer;  // C8  src: GUESS (low)
    unsigned char _pad_CC[0x4];
    long long targetPointer;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_140833780_this) == 0xD8, "Struct_140833780_this layout");
}

// Opaque_1408335f0_cachedResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408335f0_cachedResult;
extern "C" char DAT_141953718[];
extern "C" __int64 NiRefObject_dtor_54f30(NiRefObject* self) throw(...);  // 140854f30
struct VObj;
extern "C" void CombatObject_SaveGame();  // 140854f80
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, VObj* obj);  // 140854fa0
extern "C" void CombatObject_LoadGame();  // 140854f90
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090
extern "C" bool EffectSetting_IsTrue_Conditions(char* owner, long long a2, long long src);  // 14014b890
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" char sub_1405d3e30(void* a1, void* a2);
extern "C" float EffectItem_GetMagnitude(char* obj);  // 1401488a0
namespace {
struct Ctx {
    long long a0;
    long long a1;
    float f;
    long long a2;
    long long a3;
    char pad[4];
    int i;
};
struct Handle {
    int id;
    long long cache;
};
struct Out {
    long long p;
    long long copy;
};
struct Rel {
    long long p;
    __forceinline ~Rel() {
        if (p && (_InterlockedDecrement((volatile long*)&((TESObjectREFR*)p)->_refCount) & 0x3FF) == 0)
            ((NiRefObject*)&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p))->DeleteThis();
    }
};
}
extern "C" bool CombatMagicCaster_CheckTargetValid_33780(void* a, void* b, void* c);  // 140833780
namespace {
struct RelGuard {
    char** slot;
    ~RelGuard() {
        char* held = *slot;  // src: GUESS (medium) object whose refcount this guard drops
        if (held) {
            volatile long* refCount = (volatile long*)(held + 0x28);  // src: GUESS (medium) refcount at +0x28
            if (((_InterlockedExchangeAdd(refCount, -1) - 1) & 0x3FF) == 0) {
                void** vt = *(void***)(held + 0x20);  // src: GUESS (medium) vtable of the held object's embedded handler
                ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)(held + 0x20))->DeleteThis)(held + 0x20);  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
struct MagicItem;
namespace {
struct Rel_140833660 {
    char* p;
    __forceinline ~Rel_140833660() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)&((TESObjectREFR*)p)->_refCount, -1);
            if (((old - 1) & 0x3ff) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" unsigned MagicSystem_GetMagicCastingSource(void* p);  // 1401536e0
extern "C" int MagicUtilities_GetAssociatedResource(const MagicItem* o, int flag);  // 1405d51c0
extern "C" char DAT_1419539b0[];
extern "C" void MagicTarget_VisitEffects(void* self, void* visitor);  // 1405d2ed0
// 1405d2ed0
namespace {
struct MagicCastVisitor {
    void* vt;
    void* target;
    bool result;
    MagicCastVisitor(void* t) : vt((void*)MagicCastOnTarget_vftable), target(t), result(false) {}
    ~MagicCastVisitor() {}
};
}
namespace {
// Struct_140833bb0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140833bb0_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140833bb0_unk20) == 0x10, "Struct_140833bb0_unk20 layout");
}
namespace {
// Struct_140833bb0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140833bb0_target {
    unsigned char _pad_0[0xA0];
    unsigned char magicTarget[0x8];  // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140833bb0_target) == 0xA8, "Struct_140833bb0_target layout");
}
namespace {
// Struct_140833bb0_resolvedTarget: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140833bb0_resolvedTarget {
    unsigned char _pad_0[0x20];
    Struct_140833bb0_unk20* handleRefObject;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140833bb0_resolvedTarget) == 0x28, "Struct_140833bb0_resolvedTarget layout");
}
// 1405d2ed0
namespace {
struct MagicCastOnTarget {
    void* vt;
    void* target;
    unsigned char flag;
    MagicCastOnTarget(void* t) : vt(MagicCastOnTarget_vftable), target(t), flag(0) {}
    ~MagicCastOnTarget() {}
};
}
namespace {
// Struct_14084b2c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14084b2c0_self {
    void* registrationCaster;                        // 00  src: GUESS (medium) (holds the method table that registers this class)
    void* registrationMagicItem;                        // 08  src: GUESS (medium) (holds the method table that registers this class)
    void* registrationShoutItem;                        // 10  src: GUESS (medium) (holds the method table that registers this class)
    void* registrationStaffItem;                        // 18  src: GUESS (medium) (holds the method table that registers this class)
    void* registrationPotionItem;                        // 20  src: GUESS (medium) (holds the method table that registers this class)
    void* registrationScrollItem;                        // 28  src: GUESS (medium) (holds the method table that registers this class)
};
static_assert(sizeof(Struct_14084b2c0_self) == 0x30, "Struct_14084b2c0_self layout");
}
typedef unsigned long long u64;
struct Map;
extern "C" unsigned int CombatMagicCasterLight_GetObjectType_50a70(void* self);  // 140850a70
extern "C" unsigned int CombatInventoryItemMagicT_GetObjectType_4de10(void);  // 14084de10
extern "C" unsigned int CombatInventoryItemMagicT_GetObjectType_4f760(void);  // 14084f760
extern "C" unsigned int CombatInventoryItemMagicT_GetObjectType_4ffd0(void);  // 14084ffd0
extern "C" unsigned int CombatInventoryItemMagicT_GetObjectType_4e680(void);  // 14084e680
extern "C" unsigned int CombatInventoryItemMagicT_GetObjectType_4eef0(void);  // 14084eef0
extern "C" bool BSScatterTable_Insert_0d6f0(void* m, void* pkey, void* pval, void* extra);  // 14080d6f0
extern "C" void* BSTSingletonImplicit_QInstance_0dc90(void);  // 14080dc90
extern "C" char DAT_14194d458[];
extern "C" char DAT_14194d558[];
extern "C" char DAT_14194d658[];
extern "C" char DAT_14194d698[];
extern "C" char DAT_14194d858[];
extern "C" char DAT_14194d898[];
extern "C" char DAT_14194d998[];
extern "C" char DAT_14194da98[];
extern "C" char DAT_14194db98[];
extern "C" char DAT_14194dc98[];
extern "C" char DAT_14194dd98[];
extern "C" char DAT_14194deb8[];
extern "C" char DAT_14194ded8[];
extern "C" char DAT_14194def8[];
extern "C" char DAT_14194df18[];
extern "C" char DAT_14194df38[];
extern "C" char DAT_14194df58[];
namespace {
// Struct_14084bec0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14084bec0_self {
    void* registrationCaster;                        // 00  src: GUESS (medium) (holds the method table that registers this class)
    void* registrationMagicItem;                        // 08  src: GUESS (medium) (holds the method table that registers this class)
    void* registrationShoutItem;                        // 10  src: GUESS (medium) (holds the method table that registers this class)
    void* registrationStaffItem;                        // 18  src: GUESS (medium) (holds the method table that registers this class)
    void* registrationPotionItem;                        // 20  src: GUESS (medium) (holds the method table that registers this class)
    void* registrationScrollItem;                        // 28  src: GUESS (medium) (holds the method table that registers this class)
};
static_assert(sizeof(Struct_14084bec0_self) == 0x30, "Struct_14084bec0_self layout");
}
extern "C" unsigned int CombatMagicCasterStagger_GetObjectType_50d70(void* self);  // 140850d70
extern "C" unsigned int CombatInventoryItemMagicT_GetObjectType_4e170(void);  // 14084e170
extern "C" unsigned int CombatInventoryItemMagicT_GetObjectType_4fac0(void);  // 14084fac0
extern "C" unsigned int CombatInventoryItemMagicT_GetObjectType_50330(void);  // 140850330
extern "C" unsigned int CombatInventoryItemMagicT_GetObjectType_4e9e0(void);  // 14084e9e0
extern "C" unsigned int CombatInventoryItemMagicT_GetObjectType_4f250(void);  // 14084f250
extern "C" char DAT_14194a660[];
extern "C" char DAT_14194a760[];
extern "C" char DAT_14194a860[];
extern "C" char DAT_14194a8a0[];
extern "C" char DAT_14194a9a0[];
extern "C" char DAT_14194aaa0[];
extern "C" char DAT_14194aba0[];
extern "C" char DAT_14194aca0[];
extern "C" char DAT_14194ae18[];
extern "C" char DAT_14194aed0[];
extern "C" char DAT_14194afd0[];
extern "C" char DAT_14194b228[];
extern "C" char DAT_14194b248[];
extern "C" char DAT_14194b268[];
extern "C" char DAT_14194b288[];
extern "C" char DAT_14194b320[];
extern "C" char DAT_14194b340[];

// sub_140833480  name: CombatMagicCaster::~CombatMagicCaster  // src: FO4_PDB (??1CombatMagicCaster@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 8.9)
// sub_140833480: CombatMagicCaster-style dtor; sets vptr, releases refcounted member at +0x10, tail-calls base dtor.
__int64 CombatMagicCaster::Destruct() {
    SKD_FN(140833480);
    CombatMagicCaster* self = this;
    CombatMagicCaster* bytes = self;  // src: GUESS (low)
    *(void**)bytes = CombatMagicCaster_vftable;
    CombatInventoryItemMagic* rc = bytes->inventoryItem;  // src: GUESS (medium) refcount block at +0x10
    if (rc && _InterlockedExchangeAdd((volatile long*)rc + 2, -1) == 1)
        rc->DeleteThis();
    return NiRefObject_dtor_54f30(self);
}

// sub_140833510  name: CombatMagicCaster::GetMagicTarget  // src: COMMONLIB (vtable slot 0xa: virtual void* GetMagicTarget(CombatController* a_combatController) const)
// sub_140833510: builds {int,qword} result via vcall+0x2b8 on self->+0x18, fields from a3; returns out.
void* CombatMagicCaster::GetMagicTarget(char* out, char* combatController__p /* src: GUESS (medium) */) {
    CombatController* combatController = (CombatController*)combatController__p;
    SKD_FN(140833510);
    CombatMagicCasterOffensive* self = (CombatMagicCasterOffensive*)this;
    MagicItem* obj = self->magicItem;
    int delivery = ((int (*)(void*))(*(const MagicItem_vtbl**)(obj))->GetDelivery)(obj);  // vcall slot 0x57 (+0x2b8) (src: GUESS (low))
    int flag = combatController->cacheCount;  // src: GUESS (low)
    long long payload;  // src: GUESS (low)
    if (delivery) {
        if (flag) {
            payload = (long long)combatController->cachedTarget;
            delivery = 0;
        } else {
            delivery = combatController->targetHandle;
            payload = 0;
        }
    } else {
        if (!flag) {
            delivery = combatController->attackerHandle;
            payload = 0;
        } else {
            payload = (long long)combatController->cachedAttacker;
        }
    }
    *(int*)out = delivery;
    ((Struct_140833510_out*)out)->targetActor = payload;
    return out;
}

// sub_1408335b0  name: CombatMagicCaster::SaveGame  // src: COMMONLIB (vtable slot 0x3: void SaveGame(BGSSaveGameBuffer* a_buf) override)
// sub_1408335b0: calls nullsub sub_140854f80, then tail-calls sub_140854fa0(a2, *(a1+0x10)).
void CombatMagicCaster::SaveGame(BGSSaveGameBuffer* buf) {
    SKD_FN(1408335b0);
    CombatObject_SaveGame();  // nullsub, kept for the original call sequence
    return CombatObject_Save(buf, (VObj*)this->inventoryItem);
}

// sub_1408335f0  name: CombatMagicCaster::LoadGame  // src: COMMONLIB (vtable slot 0x4: void LoadGame(BGSLoadGameBuffer* a_buf) override)
void CombatMagicCaster::LoadGame(BGSLoadGameBuffer* buf) {
    SKD_FN(1408335f0);
    CombatProjectileAimController* newObj;  // src: GUESS (medium)
    CombatInventoryItemMagic* prevObj;  // src: GUESS (medium)
    Opaque_1408335f0_cachedResult* cachedResult;  // src: GUESS (medium)

    CombatObject_LoadGame();
    newObj = ReadTaggedObject_55090(buf);
    prevObj = this->inventoryItem;
    if ((volatile long*)prevObj != (volatile long*)newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->_refCount);
        *(void**)&this->inventoryItem = newObj;
        // release the previous reference; destroy when the count hits zero
        if (prevObj && _InterlockedExchangeAdd((volatile long*)&prevObj->_refCount, -1) == 1)
            ((NiRefObject*)prevObj)->DeleteThis();
    }
    cachedResult = (Opaque_1408335f0_cachedResult*)this->inventoryItem->GetMagic();
    *(void**)&this->magicItem = cachedResult;
    return;  // src: GUESS (low)
}

// sub_140833780  name: CombatMagicCaster::CheckTargetValid  // src: COMMONLIB (CommonLibSSE-po3)
// Magic: resolve a ref-counted handle source from the effect record, ask the owner (target +0x48) to
// accept it via sub_14014b890, and if so build a context and run the target's sub_1405d3e30.
bool CombatMagicCaster::CheckTargetValid(Actor* refSrc /* src: GUESS (low) */, long long* target__p /* src: GUESS (medium) */) {
    CombatInventoryItemMagic* target = (CombatInventoryItemMagic*)target__p;
    SKD_FN(140833780);
    bool accepted = false;  // src: GUESS (high)
    long long handleCache;  // src: GUESS (medium)
    int handleId;  // src: GUESS (medium)
    Handle h;  // src: GUESS (medium)
    Out o;  // src: GUESS (medium)
    Rel rel;  // src: GUESS (medium)
    // Either a cached handle pointer or a numeric handle id, depending on the flag at +0xC8.
    if (((Struct_140833780_this*)this)->useTargetPointer) {
        handleCache = ((Struct_140833780_this*)this)->targetPointer;
        handleId = 0;
    } else {
        handleId = ((Struct_140833780_this*)this)->targetHandle;
        handleCache = 0;
    }
    h.id = handleId;
    h.cache = handleCache;
    rel.p = 0;
    o.p = 0;
    if (handleId) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)&h, (char**)&o);
        rel.p = o.p;
        handleCache = o.p;
        o.copy = o.p;
    } else {
        o.copy = handleCache;
    }
    if (EffectSetting_IsTrue_Conditions(*(char**)&target->effect->baseEffect, (long long)refSrc, handleCache)) {
        Effect* targetObj = target->effect;  // src: GUESS (medium)
        long long targetAux = (long long)targetObj->baseEffect;  // src: GUESS (low)
        MagicItem* vtblResult = target->GetMagic();  // src: GUESS (low)
        float targetScale = EffectItem_GetMagnitude((char*)targetObj);  // src: GUESS (low)
        long long ctxBase = (long long)refSrc + 0xA0;  // src: GUESS (medium)
        if (!refSrc)
            ctxBase = 0;
        Ctx ctx;  // src: GUESS (medium)
        ctx.a0 = ctxBase;
        ctx.a1 = handleCache;
        ctx.f = targetScale;
        ctx.a2 = targetAux;
        ctx.a3 = (long long)vtblResult;
        ctx.i = 0;
        accepted = sub_1405d3e30(target->effect, &ctx) != 0;  // src: GUESS (low)
    }
    return accepted;  // src: GUESS (low)
}

// sub_140833b00  name: CombatMagicCaster::CheckTargetValid  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140833b00: vtable lookup -> resolve handle -> sub_140833780 -> conditional refcount release (bool result)
bool CombatMagicCaster::CheckTargetValid(void* combatController /* src: GUESS (medium) */) {
    SKD_FN(140833b00);
    CombatMagicCasterWard* self = (CombatMagicCasterWard*)this;
    char targetBuf[0x20];  // src: GUESS (low) scratch buffer passed to GetMagicTarget
    char* resolved[2];  // src: GUESS (medium) resolved target plus release slot
    RelGuard g{resolved};  // src: GUESS (low) scope guard that releases resolved target on exit
    CombatMagicTargetHandle* targetOrHandle = (CombatMagicTargetHandle*)self->GetMagicTarget(targetBuf, (char*)combatController);  // src: GUESS (low) handle or direct pointer
    resolved[0] = 0;
    char* target;  // src: GUESS (medium) target used for the validity check
    if (targetOrHandle->handle) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)targetOrHandle, resolved);
        target = resolved[0];
    } else {
        target = (char*)targetOrHandle->target;
    }
    resolved[1] = target;
    bool valid = CombatMagicCaster_CheckTargetValid_33780(combatController, target, self->inventoryItem);  // src: GUESS (medium) validity result
    return valid;  // src: GUESS (low)
}

namespace {
// the caster's reference on its inventory item; the last reference deletes the item
struct ItemRef_14084d930 {
    CombatInventoryItemMagic* item;
    ~ItemRef_14084d930() {
        if (item && _InterlockedExchangeAdd((volatile long*)&item->_refCount, -1) == 1)
            ((NiRefObject*)item)->DeleteThis();
    }
};
// frees the block once the base destructor has run, when bit 0 of the flag is set
struct FreeOnExit_14084d930 {
    CombatMagicCaster* self;
    unsigned int freeFlag;
    ~FreeOnExit_14084d930() {
        if ((freeFlag & 1) != 0)
            operator_delete_sized(self, 0x20);
    }
};
}

// sub_14084d930  name: CombatMagicCaster::~CombatMagicCaster  // src: COMMONLIB (vtable slot 0x0: ~CombatMagicCaster() override)
// body: MUDCRAB (skyrim/ai/combat/CombatMagicCaster_84d930.cpp)
CombatMagicCaster* CombatMagicCaster::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(14084d930);
    *(void**)this = CombatMagicCaster_vftable;
    FreeOnExit_14084d930 freeOnExit{this, freeFlag};
    {
        // member at +0x10 is a refcounted object; drop one reference before the base destructor
        ItemRef_14084d930 item{inventoryItem};
    }
    NiRefObject_dtor_54f30(this);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140833660  name: CombatMagicCaster::CheckCost  // src: LE_MAP (?CheckCost@CombatMagicCaster@@KA_NPBVCombatController@@PBVCombatInventoryItemMagic@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
char CombatMagicCaster::CheckCost(CombatController* self, CombatInventoryItemMagicT* item /* src: GUESS (medium) */) {
    SKD_FN(140833660);
    if (item->currentAV <= 0.0f)  // threshold field at +0x40
        return 1;
    unsigned handleId = MagicSystem_GetMagicCastingSource(*(void**)(&item->itemSlot));  // src: GUESS (medium)
    MagicItem* owner = item->GetMagic();  // src: GUESS (low)
    int assocIndex = MagicUtilities_GetAssociatedResource(owner, handleId);  // MagicUtilities::GetAssociatedResource (src: GUESS (low))
    if (assocIndex == -1)
        return 1;
    Actor* resource;  // src: GUESS (medium)
    int handleBits;  // src: GUESS (medium)
    if (self->cacheCount) {
        resource = self->cachedAttacker;
        handleBits = 0;
    } else {
        handleBits = self->attackerHandle;
        resource = 0;
    }
    int handle = handleBits;  // src: GUESS (medium)
    char* handleRef = 0;  // src: GUESS (medium)
    if (handleBits) {
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(&handle, &handleRef);  // BSPointerHandle::get
        resource = (Actor*)handleRef;
    }
    Rel_140833660 guard = {handleRef};  // src: GUESS (low)
    float threshold = item->currentAV;  // src: GUESS (medium)
    float value = static_cast<ActorValueOwner&>(*resource).GetActorValue((unsigned)assocIndex);  // src: GUESS (medium)
    char result = value > threshold;  // src: GUESS (medium)
    return result;
}

// sub_1408338f0  name: CombatMagicCaster::CheckAlreadyCast  // src: LE_MAP (?CheckAlreadyCast@CombatMagicCaster@@KA_NPAVActor@@PBVMagicItem@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408338f0: MagicCastOnTarget visitor dispatch on self+0xA0; returns visitor result byte.
// static
char CombatMagicCaster::CheckAlreadyCast(Actor* self, MagicItem* target /* src: GUESS (high) */) {
    SKD_FN(1408338f0);
    MagicCastVisitor visitor((void*)target);  // src: GUESS (medium)
    if (!self)
        return 0;
    // Casting type 2 skips the effect visit.
    if (((unsigned int (*)(void*))(*(const MagicItem_vtbl**)(target))->GetCastingType)(target) != 2)
        MagicTarget_VisitEffects(&static_cast<MagicTarget&>(*self), &visitor);
    return visitor.result;
}

// sub_140833bb0  name: CombatMagicCaster::CheckAlreadyCast  // src: FO4_PDB (CombatMagicCaster::CheckAlreadyCast, grow rv6 G3)
// sub_140833bb0: vcall lookup -> resolve handle -> visit target with MagicCastOnTarget, then release refcount.
unsigned char CombatMagicCaster::CheckAlreadyCast_140833bb0(CombatController* combatController /* src: GUESS (medium) */) {
    SKD_FN(140833bb0);
    CombatMagicCasterWard* self /* src: GUESS (high) */ = (CombatMagicCasterWard*)this;
    char targetBuf[16];  // src: GUESS (low) out-buffer for GetMagicTarget
    long long resolved[2];  // src: GUESS (low) [0] = resolved ref, [1] = target
    Struct_140833bb0_resolvedTarget* resolvedTarget = 0;  // src: GUESS (medium) refcounted object from handle
    Struct_140833bb0_target* target;  // src: GUESS (medium) object the cast is applied to
    // GetMagicTarget returns a pointer to either a handle (+0) or a raw object pointer (+8)
    CombatMagicTargetHandle* targetResult = (CombatMagicTargetHandle*)self->GetMagicTarget(targetBuf, (char*)combatController);  // src: GUESS (low)
    resolved[0] = 0;
    if (targetResult->handle != 0) {
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer_676c0)(targetResult, resolved);  // src: GUESS (low)
        resolvedTarget = (Struct_140833bb0_resolvedTarget*)resolved[0];
        target = (Struct_140833bb0_target*)resolved[0];
    } else {
        target = (Struct_140833bb0_target*)targetResult->target;
    }
    resolved[1] = (long long)target;
    MagicItem* magicItem = self->magicItem;
    MagicCastOnTarget visitor(magicItem);  // src: GUESS (medium) visitor carrying the magic item
    if (target && (unsigned)magicItem->GetCastingType() != 2)
        MagicTarget_VisitEffects(&target->magicTarget, &visitor);
    // release the handle's refcount; free when the low 10 bits reach zero
    if (resolvedTarget && ((_InterlockedExchangeAdd((volatile long*)((long long)resolvedTarget + 0x28), -1) - 1) & 0x3ff) == 0)
        ((NiRefObject*)&resolvedTarget->handleRefObject)->DeleteThis();
    return visitor.flag;
}

// sub_14084b2c0  name: CombatMagicCaster::CombatMagicCaster  // src: GUESS (confidence: medium) (six factory/creator pairs in an aggregate)
// Constructs the 6-slot CombatMagicCaster aggregate: registers six factory/creator pairs and sets final vtables.
void** CombatMagicCaster::Construct_14084b2c0() {
    SKD_FN(14084b2c0);
    Struct_14084b2c0_self* self /* src: GUESS (high) */ = (Struct_14084b2c0_self*)this;
    unsigned int key;  // src: GUESS (medium) (map key from slot id)
    void** slotPtr;  // src: GUESS (medium) (address of the slot being registered)
    u64 extra;  // src: GUESS (low) (unused output of the registration call)

    key = CombatMagicCasterLight_GetObjectType_50a70(self);
    self->registrationCaster = AutoRegisterFactory_int_CombatObject_256_vftable_64;
    slotPtr = (void**)self;
    BSScatterTable_Insert_0d6f0((char*)BSTSingletonImplicit_QInstance_0dc90() + 8, &key, &slotPtr, &extra);
    self->registrationCaster = AutoRegisterCombatObject_CombatMagicCasterLight_vftable;

    key = CombatInventoryItemMagicT_GetObjectType_4de10();
    self->registrationMagicItem = AutoRegisterFactory_int_CombatObject_256_vftable_65;
    slotPtr = &self->registrationMagicItem;
    BSScatterTable_Insert_0d6f0((char*)BSTSingletonImplicit_QInstance_0dc90() + 8, &key, &slotPtr, &extra);
    self->registrationMagicItem = AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCast_vftable_11;

    key = CombatInventoryItemMagicT_GetObjectType_4f760();
    self->registrationShoutItem = AutoRegisterFactory_int_CombatObject_256_vftable_66;
    slotPtr = &self->registrationShoutItem;
    BSScatterTable_Insert_0d6f0((char*)BSTSingletonImplicit_QInstance_0dc90() + 8, &key, &slotPtr, &extra);
    self->registrationShoutItem = AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCast_vftable_12;

    key = CombatInventoryItemMagicT_GetObjectType_4ffd0();
    self->registrationStaffItem = AutoRegisterFactory_int_CombatObject_256_vftable_67;
    slotPtr = &self->registrationStaffItem;
    BSScatterTable_Insert_0d6f0((char*)BSTSingletonImplicit_QInstance_0dc90() + 8, &key, &slotPtr, &extra);
    self->registrationStaffItem = AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCast_vftable_12;

    key = CombatInventoryItemMagicT_GetObjectType_4e680();
    self->registrationPotionItem = AutoRegisterFactory_int_CombatObject_256_vftable_68;
    slotPtr = &self->registrationPotionItem;
    BSScatterTable_Insert_0d6f0((char*)BSTSingletonImplicit_QInstance_0dc90() + 8, &key, &slotPtr, &extra);
    self->registrationPotionItem = AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCas_vftable_12;

    key = CombatInventoryItemMagicT_GetObjectType_4eef0();
    self->registrationScrollItem = AutoRegisterFactory_int_CombatObject_256_vftable_69;
    slotPtr = &self->registrationScrollItem;
    BSScatterTable_Insert_0d6f0((char*)BSTSingletonImplicit_QInstance_0dc90() + 8, &key, &slotPtr, &extra);

    self->registrationCaster = AutoRegisterCombatMagicCaster_CombatMagicCasterLight_vftable;
    self->registrationMagicItem = AutoRegisterCombatMagicCaster_CombatMagicCasterLight_vftable_AutoRegisterCombatObject;
    self->registrationShoutItem = AutoRegisterCombatMagicCaster_CombatMagicCasterLight_vftable_AutoRegisterCombatObject_2;
    self->registrationStaffItem = AutoRegisterCombatMagicCaster_CombatMagicCasterLight_vftable_AutoRegisterCombatObject_3;
    self->registrationPotionItem = AutoRegisterCombatMagicCaster_CombatMagicCasterLight_vftable_AutoRegisterCombatObject_4;
    self->registrationScrollItem = AutoRegisterCombatMagicCaster_CombatMagicCasterLight_vftable_AutoRegisterCombatObject_5;
    return (void**)self;
}

// sub_14084bec0  name: CombatMagicCaster::CombatMagicCaster  // src: GUESS (confidence: medium) (Registers six vtable pairs into self's slots and keys a map by GetCombatMagicCasterStaggerId, so it )
// Registers six AutoRegisterFactory/AutoRegisterCombatObject vtable pairs into the object's 6 slots.
void** CombatMagicCaster::Construct_14084bec0() {
    SKD_FN(14084bec0);
    Struct_14084bec0_self* self /* src: GUESS (medium) */ = (Struct_14084bec0_self*)this;
    int key;  // src: GUESS (medium)
    uint64_t slotAddr;  // src: GUESS (medium)
    uint64_t out;  // src: GUESS (low)

    // Each stagger/magic type hash is paired with a slot address and inserted into the global map.
    key = CombatMagicCasterStagger_GetObjectType_50d70(self);  // src: GUESS (low)
    self->registrationCaster = AutoRegisterFactory_int_CombatObject_256_vftable_46;
    slotAddr = (uint64_t)self;
    BSScatterTable_Insert_0d6f0((char*)BSTSingletonImplicit_QInstance_0dc90() + 8, &key, &slotAddr, &out);
    self->registrationCaster = AutoRegisterCombatObject_CombatMagicCasterStagger_vftable;

    key = CombatInventoryItemMagicT_GetObjectType_4e170();
    self->registrationMagicItem = AutoRegisterFactory_int_CombatObject_256_vftable_47;
    slotAddr = (uint64_t)&self->registrationMagicItem;
    BSScatterTable_Insert_0d6f0((char*)BSTSingletonImplicit_QInstance_0dc90() + 8, &key, &slotAddr, &out);
    self->registrationMagicItem = AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCast_vftable_8;

    key = CombatInventoryItemMagicT_GetObjectType_4fac0();
    self->registrationShoutItem = AutoRegisterFactory_int_CombatObject_256_vftable_48;
    slotAddr = (uint64_t)&self->registrationShoutItem;
    BSScatterTable_Insert_0d6f0((char*)BSTSingletonImplicit_QInstance_0dc90() + 8, &key, &slotAddr, &out);
    self->registrationShoutItem = AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCast_vftable_9;

    key = CombatInventoryItemMagicT_GetObjectType_50330();
    self->registrationStaffItem = AutoRegisterFactory_int_CombatObject_256_vftable_49;
    slotAddr = (uint64_t)&self->registrationStaffItem;
    BSScatterTable_Insert_0d6f0((char*)BSTSingletonImplicit_QInstance_0dc90() + 8, &key, &slotAddr, &out);
    self->registrationStaffItem = AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCast_vftable_9;

    key = CombatInventoryItemMagicT_GetObjectType_4e9e0();
    self->registrationPotionItem = AutoRegisterFactory_int_CombatObject_256_vftable_50;
    slotAddr = (uint64_t)&self->registrationPotionItem;
    BSScatterTable_Insert_0d6f0((char*)BSTSingletonImplicit_QInstance_0dc90() + 8, &key, &slotAddr, &out);
    self->registrationPotionItem = AutoRegisterCombatObject_CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCas_vftable_9;

    key = CombatInventoryItemMagicT_GetObjectType_4f250();
    self->registrationScrollItem = AutoRegisterFactory_int_CombatObject_256_vftable_51;
    slotAddr = (uint64_t)&self->registrationScrollItem;
    BSScatterTable_Insert_0d6f0((char*)BSTSingletonImplicit_QInstance_0dc90() + 8, &key, &slotAddr, &out);

    // Final pass installs the second vtable of each pair into the same slots.
    self->registrationCaster = AutoRegisterCombatMagicCaster_CombatMagicCasterStagger_vftable;
    self->registrationMagicItem = AutoRegisterCombatMagicCaster_CombatMagicCasterStagger_vftable_AutoRegisterCombatObject;
    self->registrationShoutItem = AutoRegisterCombatMagicCaster_CombatMagicCasterStagger_vftable_AutoRegisterCombatObject_2;
    self->registrationStaffItem = AutoRegisterCombatMagicCaster_CombatMagicCasterStagger_vftable_AutoRegisterCombatObject_3;
    self->registrationPotionItem = AutoRegisterCombatMagicCaster_CombatMagicCasterStagger_vftable_AutoRegisterCombatObject_4;
    self->registrationScrollItem = AutoRegisterCombatMagicCaster_CombatMagicCasterStagger_vftable_AutoRegisterCombatObject_5;
    return (void**)self;  // src: GUESS (low)
}
