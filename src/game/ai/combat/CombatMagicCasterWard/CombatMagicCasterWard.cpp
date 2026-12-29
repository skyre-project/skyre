// CombatMagicCasterWard: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatMagicCasterWard.h
#include "types/Struct_140834660.h"
#include "types/TESObjectREFR.h"
#include "types/CombatInventoryItemMagicT.h"
#include "types/EffectSetting.h"
#include "types/ActorMagicCaster.h"
#include "types/CombatInventoryItemMagic.h"
#include "types/CombatGroupRecord.h"
#include "types/CombatController.h"
#include "types/CombatObject.h"
#include "types/CombatMagicCasterWard.h"
#include <windows.h>
#include <intrin.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESObjectWEAP.h"
#include "types/MagicItem.h"
#include "types/Actor.h"
#include <stdint.h>
#include "types/NiRefObject.h"
#include "types/Struct_14084cd20.h"
#include "types/BGSProjectile.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/CombatUtilities.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/CombatState.h"

namespace {
// Struct_HandleHold_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_HandleHold_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1408343c0_state: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408343c0_state {
    unsigned char _pad_0[0x5];
    signed char unk05;  // 05
};
static_assert(sizeof(Struct_1408343c0_state) == 0x6, "Struct_1408343c0_state layout");
}

namespace {
// Struct_140834660_items_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140834660_items_el {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0xA4];
};
static_assert(sizeof(Struct_140834660_items_el) == 0xA8, "Struct_140834660_items_el layout");
}

namespace {
// Struct_140834b30_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140834b30_entry {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_140834b30_entry) == 0x18, "Struct_140834b30_entry layout");
}

namespace {
// Struct_140834b30_handleArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140834b30_handleArray {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140834b30_handleArray) == 0x18, "Struct_140834b30_handleArray layout");
}
extern "C" char DAT_1420a2a28[];
extern "C" char DAT_1420a2a40[];
extern "C" char CombatMagicCaster_CheckStartCast_339f0(void**, void*);  // 1408339f0
extern "C" char CombatMagicCaster_CheckAlreadyCast_33bb0(CombatMagicCasterWard*, CombatController*);  // 140833bb0
extern "C" bool CombatMagicCasterWard_CheckForIncomingProjectile(CombatMagicCasterWard* self, char* owner__p);  // 140834b30
extern "C" char CombatState_CheckTargetEngaged(void*);  // 140856750
extern "C" char DAT_1420a2cc8[];
extern "C" char DAT_1420a2c98[];
extern "C" char DAT_14324430c[];
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
namespace {
struct Key {
    unsigned v;
    unsigned pad;
    void* p;
};
struct RcGuard {
    void* p;
    ~RcGuard() {
        if (p && (_InterlockedDecrement((volatile long*)&((TESObjectREFR*)p)->_refCount) & 0x3FF) == 0) {
            char* obj = (char*)&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p);
            ((NiRefObject*)obj)->DeleteThis();
        }
    }
};
}
struct VObj;
extern "C" void CombatObject_SaveGame();  // 140854f80
extern "C" void CombatObject_Save(void* stream, VObj* obj);  // 140854fa0
extern "C" void AITimer_SaveGame(float* self, BGSSaveGameBuffer* stream);  // 140736e90
extern "C" void AITimer_LoadGame(float* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" bool Actor_IsPointInViewCone(char* self, float* p, float a3);  // 1406a3290
extern "C" float Actor_GetAimHeading(Actor* self);  // 1406add10
extern "C" char* Actor_GetCurrentAttackData(char* a);  // 1406ca270
extern "C" bool Character_IsMeleeAttackState(char* a);  // 1406cb9d0
extern "C" bool Character_IsRangedAttackState(char* a);  // 1406cb9f0
extern "C" float CombatUtilities_GetWeaponReach(char* a1, char* a2);  // 140866b20
extern "C" float CombatUtilities_GetProjectileMaximumRange(void* a1, float a2);  // 140867c20
extern "C" bool CombatUtilities_CheckFiringArc(float* a1, float* a2, float angle, float tol);  // 14086b950
extern "C" float DAT_1418121c8;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be30;
extern "C" float DAT_1420a15d0;
extern "C" float DAT_1420a1be8;
extern "C" float DAT_1420a2a70;
extern "C" float DAT_1420a2cf8;
extern "C" char* DAT_1431df300;
namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct HandlePair {
    unsigned handle;
    unsigned pad;
    char* ptr;
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle /* src: GUESS (medium) */, char** out /* src: GUESS (medium) */);  // 14017ed00
namespace {
struct HandleHold {
    char* p;  // src: GUESS (medium)
    HandleHold(char* v /* src: GUESS (medium) */) : p(v) {}
    ~HandleHold() {
        // Drop the reference; the last release calls the object's release slot.
        if (p && (_InterlockedDecrement((volatile long*)&((Struct_HandleHold_p*)p)->unk28[0]) & 0x3FF) == 0)
            ((NiRefObject*)&((Struct_HandleHold_p*)p)->unk20[0])->DeleteThis();
    }
};
}
extern "C" void NiRefObject_dtor_54f30(NiRefObject*);  // 140854f30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141953718[];
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_14194ae58[];
extern "C" long DAT_14331c620;
extern "C" void* CombatMagicCasterWard_ctor(void* obj /* src: GUESS (medium) */, void* wrapped /* src: GUESS (medium) */);  // 14084cd20
namespace {
// Struct_140850ef0_threadLocal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140850ef0_threadLocal {
    unsigned char _pad_0[0x2A08];
    int unk2A08;  // 2A08
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_140850ef0_threadLocal) == 0x2A10, "Struct_140850ef0_threadLocal layout");
}
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_1432546d4;
extern "C" unsigned DAT_1432546d0;
extern "C" char DAT_1419537a8[];
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

// sub_1408343c0  name: CombatMagicCasterWard::CheckStartCast  // src: COMMONLIB (vtable slot 0x6: bool CheckStartCast(CombatController* a_combatController) override)
// sub_1408343c0: gated type/flag check on a1 (float threshold at a1[2]+0x38) selecting between byte result, sub_140856750, or OR of two predicates.
char CombatMagicCasterWard::CheckStartCast_1408343c0(CombatController* apCombatController /* name src: FO4_PDB */) {
    SKD_FN(1408343c0);
    if (!CombatMagicCaster_CheckStartCast_339f0((void**)this, apCombatController) || CombatMagicCaster_CheckAlreadyCast_33bb0(this, apCombatController) || !this->CheckTargetValid(apCombatController))
        return 0;
    float gateValue = this->inventoryItem->tacticalDuration;  // src: GUESS (low)
    if (gateValue > *(float*)fCombatMagicDefaultLongDuration)
        return ((Struct_1408343c0_state*)apCombatController->state)->unk05;
    return (gateValue > *(float*)fCombatMagicDefaultShortDuration) ? CombatState_CheckTargetEngaged(apCombatController->state) : this->CheckForHostileTarget((char*)apCombatController, 0) || CombatMagicCasterWard_CheckForIncomingProjectile(this, (char*)apCombatController);
}

// sub_140834480  name: CombatMagicCasterWard::CheckStopCast  // src: COMMONLIB (vtable slot 0x7: bool CheckStopCast(CombatController* a_combatController) override)
// Conditional timer/state update on a1 (float +0x20/+0x24) with a refcounted temp released via RAII guard.
unsigned int CombatMagicCasterWard::CheckStopCast_140834480(CombatController* apCombatController /* name src: FO4_PDB */) {
    SKD_FN(140834480);
    unsigned char stopCast = 0;  // src: GUESS (medium) set when the cast should be stopped
    Key handleKey;  // src: GUESS (low) handle key built from the controller
    char* handleOut[2];  // src: GUESS (low) out-slots for the resolved target
    unsigned handleId;  // src: GUESS (low)
    Actor* magicTarget;  // src: GUESS (low) [retyped magicTarget -> Actor: GUESS (confidence: medium), read off the code]
    RcGuard rcGuard;  // src: GUESS (medium) RAII release of the resolved target
    rcGuard.p = 0;
    if (apCombatController->cacheCount) {
        magicTarget = apCombatController->cachedAttacker;
        handleId = 0;
    } else {
        handleId = apCombatController->attackerHandle;
        magicTarget = 0;
    }
    handleKey.v = handleId;
    handleKey.p = magicTarget;
    handleOut[0] = 0;
    if (handleId) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleKey.v, handleOut);
        rcGuard.p = handleOut[0];
        magicTarget = (Actor*)handleOut[0];
    }
    handleOut[1] = (char*)magicTarget;
    float threshold = *(float*)fCombatMagicWardMagickaCastLimit;  // src: GUESS (medium) compared against the target's value
    if (magicTarget->GetActorValuePercentage(0x19) >= threshold) {
        // cooldown gate: re-evaluate only once the timer has expired or is unset
        if (this->cooldownTimer.targetTime == 0.0f ||
            (*(float*)AITimer_fTimer - this->cooldownTimer.startTime) > this->cooldownTimer.targetTime) {
            if (this->CheckForHostileTarget((char*)apCombatController, true) || CombatMagicCasterWard_CheckForIncomingProjectile(this, (char*)apCombatController)) {
                *(unsigned*)&this->cooldownTimer.targetTime = 0;
            } else if (this->cooldownTimer.targetTime == 0.0f) {
                this->cooldownTimer.startTime = *(float*)AITimer_fTimer;
                this->cooldownTimer.targetTime = *(float*)fCombatMagicWardCooldownTime;
            } else {
                stopCast = 1;
            }
        }
    } else {
        stopCast = 1;
    }
    return (unsigned int)(unsigned char)(stopCast);
}

// sub_1408345d0  name: CombatMagicCasterWard::SaveGame  // src: COMMONLIB (vtable slot 0x3: void SaveGame(BGSSaveGameBuffer* a_buf) override)
// sub_1408345d0: calls nullsub, sub_140854fa0(stream, self->obj), tail-calls sub_140736e90(self+0x20, stream)
void CombatMagicCasterWard::SaveGame(BGSSaveGameBuffer* buf) {
    SKD_FN(1408345d0);
    CombatObject_SaveGame();
    CombatObject_Save(buf, (VObj*)this->inventoryItem);
    // cooldownTimer sits at +0x20; passed by address to the save helper
    AITimer_SaveGame((float*)&this->cooldownTimer, buf);
}

// sub_140834610  name: CombatMagicCasterWard::LoadGame  // src: COMMONLIB (vtable slot 0x4: void LoadGame(BGSLoadGameBuffer* a_buf) override)
// sub_140834610: calls sub_1408335f0(self, (BGSLoadGameBuffer*)stream), then tail-calls sub_140736f20(self+0x20, stream).
void CombatMagicCasterWard::LoadGame(BGSLoadGameBuffer* buf) {
    SKD_FN(140834610);
    this->CombatMagicCaster::LoadGame(buf);
    AITimer_LoadGame((float*)(&this->cooldownTimer), buf);
}

// sub_140834660  name: CombatMagicCasterWard::CheckForHostileTarget  // src: FO4_PDB (order: between 140834610 and 140834c00; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 859, here 1225)
// sub_140834660: checks whether any target in the actor's list satisfies proximity, LoS, or combat-state criteria
// sub_1406cb9f0  name: Character::IsRangedAttackState  // src: COMMUNITY (CrashLogger; the code agrees: attack state 8 to 14, the bow states)
// sub_1406cb9f0  name: Character::IsRangedAttackState  // src: COMMUNITY (CrashLogger; the code agrees: attack state 8 to 14, the bow states)
bool CombatMagicCasterWard::CheckForHostileTarget(char* owner__p /* src: GUESS (medium) */, bool relaxed /* src: GUESS (low) */) {
    CombatController* owner = (CombatController*)owner__p;
    SKD_FN(140834660);
    (void)((void*)this);
    unsigned ownerHandle /* src: GUESS (medium) */ = owner->attackerHandle;
    char* targetRef /* src: GUESS (medium) */;
    unsigned targetHandle /* src: GUESS (medium) */;
    if (owner->cacheCount != 0) {
        targetRef = (char*)owner->cachedAttacker;
        targetHandle = 0;
    } else {
        targetHandle = ownerHandle;
        targetRef = nullptr;
    }

    HandlePair handlePair;  // src: GUESS (low)
    handlePair.handle = targetHandle;
    handlePair.ptr = targetRef;

    RefGuard outerGuard;
    if (targetHandle != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handlePair.handle, &outerGuard.p);  // src: GUESS (low)
        targetRef = outerGuard.p;
    }

    char* savedTargetRef /* src: GUESS (medium) */ = targetRef;
    float* targetPos /* src: GUESS (medium) */ = (float*)&((TESObjectREFR*)targetRef)->data.location.x;
    float* savedTargetPos /* src: GUESS (medium) */ = targetPos;
    bool result = false;

    CombatGroupRecord* targetList /* src: GUESS (medium) */ = (CombatGroupRecord*)owner->combatGroup;
    unsigned targetIndex /* src: GUESS (medium) */ = 0;
    if (targetList->count != 0) {
        float halfPi /* src: GUESS (medium) */ = kFloat_1p570796;
        float unitOne /* src: GUESS (low) */ = kFloat_1_copy10;
        float degToRad /* src: GUESS (medium) */ = kFloat_0p01745329;

        while (true) {
            unsigned handle /* src: GUESS (medium) */ = ((Struct_140834660_items_el*)targetList->items)[(uintptr_t)targetIndex].unk00;
            RefGuard innerGuard;
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &innerGuard.p);
            Actor* candidate /* src: GUESS (medium) */ = (Actor*)(innerGuard.p);

            if (candidate && (candidate->currentCombatTarget == ownerHandle || ((char*)candidate) == TESObjectREFR_pPlayerRefr)) {
                float dz = candidate->data.location.z - targetPos[2];
                float dy = candidate->data.location.y - targetPos[1];
                float dx = candidate->data.location.x - targetPos[0];
                float distSq /* src: GUESS (medium) */ = (dx * dx + dy * dy) + dz * dz;
                float maxDist /* src: GUESS (medium) */ = fCombatMaximumProjectileRange;
                if (distSq <= maxDist * maxDist && Actor_IsPointInViewCone(targetRef, (float*)&candidate->data.location, halfPi)) {
                    if (Character_IsMeleeAttackState((char*)candidate)) {
                        if (relaxed || (candidate->actorState1.lifeState & 0xF0000000u) == 0x10000000u) {
                            s64* castInfo /* src: GUESS (low) */ = (s64*)Actor_GetCurrentAttackData((char*)candidate);
                            if (CombatUtilities::IsTargetWithinStrikeAngle(candidate, (TESObjectREFR*)targetRef, (float*)&candidate->data.location, targetPos, (char*)(*castInfo), unitOne, nullptr, 0)) {
                                float mult = fCombatMagicWardAttackReachMult;
                                char* candidateBase /* src: GUESS (low) */ = (char*)candidate->GetCurrentWeapon(false);
                                float r = CombatUtilities_GetWeaponReach((char*)candidate, candidateBase);
                                Struct_140834660* ownerData /* src: GUESS (low) */ = (Struct_140834660*)owner->inventory;
                                float thresh = ownerData->unk1A8 + r * mult;
                                if (distSq < thresh * thresh) {
                                    result = true;
                                    break;
                                }
                            }
                        }
                    } else if (Character_IsRangedAttackState((char*)candidate)) {
                        if (relaxed || (candidate->actorState1.lifeState & 0xF0000000u) < 0xC0000000u) {
                            float tol = fCombatRangedProjectileFiringArc * degToRad;
                            float ang = Actor_GetAimHeading(candidate);
                            if (CombatUtilities_CheckFiringArc((float*)&candidate->data.location, targetPos, ang, tol)) {
                                result = true;
                                break;
                            }
                        }
                    } else if (candidate->IsCasting(0)) {
                        float tol = fCombatMagicProjectileFiringArc * degToRad;
                        float ang = Actor_GetAimHeading(candidate);
                        if (CombatUtilities_CheckFiringArc((float*)&candidate->data.location, targetPos, ang, tol)) {
                            bool found = false;
                            bool cont = true;
                            unsigned i = 0;
                            char** slot = (char**)&candidate->magicCasters[0];
                            do {
                                if (!cont)
                                    break;
                                ActorMagicCaster* entry = (ActorMagicCaster*)*slot;
                                if (entry) {
                                    unsigned state = entry->state;
                                    if ((unsigned)(state - 3) <= 1u || (relaxed && state == 2)) {
                                        MagicItem* magicItem /* src: GUESS (medium) */ = entry->currentSpell;
                                        if (magicItem && magicItem->hostileCount > 0) {
                                            unsigned vret = ((unsigned (*)(char*))(*(const MagicItem_vtbl**)(magicItem))->GetDelivery)((char*)magicItem);
                                            if (vret == 2) {
                                                EffectSetting* obj = (EffectSetting*)magicItem->GetAVEffect();
                                                if (obj) {
                                                    BGSProjectile* subObj = (obj->data).projectileBase;
                                                    if (subObj) {
                                                        float val = CombatUtilities_GetProjectileMaximumRange(subObj, 0.0f);
                                                        if (val * val > distSq) {
                                                            found = true;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                cont = !found;
                                ++i;
                                ++slot;
                            } while (i < 4);

                            if (found) {
                                result = true;
                                break;
                            }
                            targetPos = savedTargetPos;
                        }
                    }
                }
            }
            targetRef = savedTargetRef;
            ++targetIndex;
            if (targetIndex >= targetList->count) {
                result = false;
                break;
            }
        }
    }
    return result;
}

// sub_140834b30  name: CombatMagicCasterWard::CheckForIncomingProjectile  // src: FO4_PDB (order: between 140834610 and 140834c00; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 247, here 199)
// sub_140834b30: iterate a handle array at (a2->+8)+0x50; OR together vfunc(+0x478) results of each resolved handle; release each handle.
bool CombatMagicCasterWard::CheckForIncomingProjectile(char* owner__p /* src: GUESS (medium) */) {
    CombatController* owner = (CombatController*)owner__p;
    SKD_FN(140834b30);
    bool anyTrue = false;  // src: GUESS (medium)
    char* container = (char*)owner->state;  // src: GUESS (low)
    Struct_140834b30_handleArray* handleArray = (Struct_140834b30_handleArray*)&((CombatState*)container)->anticipatedThreatArray.data;  // src: GUESS (medium)
    if (handleArray) {
        unsigned index = 0;  // src: GUESS (high)
        if (handleArray->unk10) {
            do {
                Struct_140834b30_entry* entry = (Struct_140834b30_entry*)((char**)handleArray->unk00)[index];  // src: GUESS (medium)
                unsigned handleId = entry->unk14;  // src: GUESS (medium)
                char* resolved = 0;  // src: GUESS (medium)
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handleId, &resolved);
                HandleHold g(resolved);  // src: GUESS (low)
                if (resolved && ((TESObjectREFR*)resolved)->AsProjectile())
                    anyTrue = true;
                ++index;
            } while (index < handleArray->unk10);
        }
    }
    return anyTrue;  // src: GUESS (low)
}

// sub_14083e300  name: CombatMagicCasterWard::~CombatMagicCasterWard  // src: COMMONLIB (vtable slot 0x0: ~CombatMagicCasterWard() override)
// CombatMagicCaster scalar deleting dtor: reset vptr, release +0x10 refcounted ptr, base dtor, optional free (size 0x28).
CombatMagicCasterWard* CombatMagicCasterWard::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(14083e300);
    (*(void**)this) = CombatMagicCaster_vftable;
    CombatInventoryItemMagic* refCount = this->inventoryItem;  // src: GUESS (medium) (+0x10 refcounted ptr per comment)
    if (refCount && _InterlockedExchangeAdd((volatile long*)&refCount->_refCount, -1) == 1)
        ((NiRefObject*)refCount)->DeleteThis();
    NiRefObject_dtor_54f30(this);  // src: GUESS (low)
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}

// sub_14084cd20  name: CombatMagicCasterWard::CombatMagicCasterWard  // src: FO4_PDB (CombatMagicCasterWard::CombatMagicCasterWard, vtref sim 0.85)
// CombatMagicCasterWard ctor (a1=this, a2=wrapped ref-counted object): sub_14084cd20
// body: MUDCRAB (skyrim/ai/combat/CombatMagicCasterWard_84cd20.cpp)
CombatMagicCasterWard* CombatMagicCasterWard::Construct(CombatInventoryItemMagic* wrapped__p /* src: FO4_PDB */ /* src: GUESS (medium) */) {
    CombatInventoryItemMagicT* wrapped = (CombatInventoryItemMagicT*)wrapped__p;
    SKD_FN(14084cd20);
    Struct_14084cd20* const self_ = (Struct_14084cd20*)this;  // src: GUESS (medium)
    try {
        *(void**)this = NiRefObject_vftable;
        self_->_refCount = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
        *(void**)this = CombatMagicCaster_vftable;
        self_->inventoryItem = wrapped;
        if (wrapped)
            _InterlockedIncrement((volatile long*)&wrapped->_refCount);
        // the caster reads the item back from its own field, as the base constructor does
        CombatInventoryItemMagicT* stored = (CombatInventoryItemMagicT*)self_->inventoryItem;
        self_->magicItem = ((void* (*)(void*))(*(const CombatInventoryItemMagicT_vtbl**)stored)->GetMagic)(stored);
        *(void**)this = CombatMagicCasterWard_vftable;
        self_->cooldownTimer = 0;
        return this;  // src: GUESS (low)
    } catch (...) {
        // the lookup failed: the caster drops the reference it took on the wrapped item
        CombatInventoryItemMagicT* held = (CombatInventoryItemMagicT*)self_->inventoryItem;
        if (held && _InterlockedExchangeAdd((volatile long*)&held->_refCount, -1) == 1)
            ((NiRefObject*)held)->DeleteThis();
        throw;
    }
}

// sub_140850ef0  name: CombatMagicCasterWard::GetObjectType  // src: LE_MAP (?GetObjectType@CombatMagicCasterWard@@UBEIXZ, LE matcher vtable pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 3)
// sub_140850ef0: TLS-indexed cached-value getter with one-time init of "CombatMagicCasterWard"
unsigned CombatMagicCasterWard::GetObjectType_140850ef0() {
    SKD_FN(140850ef0);
    try {
        ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TEB->ThreadLocalStoragePointer
        Struct_140850ef0_threadLocal* threadLocal = (Struct_140850ef0_threadLocal*)tlsSlots[g_tls_index];  // src: GUESS (medium) per-thread data block for this index
        int threadGen = threadLocal->unk2A08;  // src: GUESS (low) per-thread generation counter
        if (CombatMagicCasterWard_GetObjectType_50ef0_guard <= threadGen)
            return CombatMagicCasterWard_GetObjectType_50ef0_static_int;
        crt_Init_thread_header(&CombatMagicCasterWard_GetObjectType_50ef0_guard);
        if (CombatMagicCasterWard_GetObjectType_50ef0_guard != -1)
            return CombatMagicCasterWard_GetObjectType_50ef0_static_int;
        CombatMagicCasterWard_GetObjectType_50ef0_static_int = BSCRC32_Hash(str_CombatMagicCasterWard);
        crt_Init_thread_footer(&CombatMagicCasterWard_GetObjectType_50ef0_guard);
        return CombatMagicCasterWard_GetObjectType_50ef0_static_int;
    } catch (...) {
        throw;
    }
}
