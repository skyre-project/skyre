// ActorMagicCaster: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorMagicCaster.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with ActorMagicCaster.cpp.
#include "types/PlayerCharacter.h"
#include "types/ShadowSceneNode.h"
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include "types/MagicItem.h"
#include "types/ActorMagicCaster.h"
#include "types/Struct_1401bb0c0.h"
#include "types/TESObjectLIGH.h"
#include "types/TESObjectCELL.h"
#include "flag_bit_getter.h"
#include <intrin.h>
#include "types/BSLight.h"
#include "types/NiPointLight.h"
#include "types/ActorValueOwner.h"
#include "types/TESForm.h"
#include "types/EffectSetting.h"
#include "types/ReferenceEffectController.h"
#include "types/NiNode.h"
#include "types/AIProcess.h"
#include "types/ProcessLists.h"
#include <windows.h>
#include "types/MagicCaster.h"
#include <stdint.h>
#include "types/NiObjectNET.h"
#include "types/FixedStrings.h"
#include "skd_ints.h"
#include "types/ReferenceEffect.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405c08e0_actorBase_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405c08e0_actorBase_h {
    unsigned char _pad_0[0x1C8];
    unsigned char selectedSpells[0x8];  // 1C8  src: GUESS (low) (field of Actor)
};
}

namespace {
// Struct_1405c0cd0_ownerActor_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405c0cd0_ownerActor_h {
    unsigned char _pad_0[0x1C8];
    unsigned char selectedSpells[0x8];  // 1C8  src: GUESS (low) (field of Actor)
};
}

namespace {
// Struct_1405c0760_DAT_1420b485c_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1405c0760_DAT_1420b485c_el {
    unsigned int actionIndex;                 // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];          // 04
};
}

namespace {
// Struct_1405c08e0_GetAVEffect: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405c08e0_GetAVEffect {
    unsigned char _pad_0[0x88];
    char* light;  // 88  src: GUESS (medium)
};
}

namespace {
// Struct_1405c08e0_newLight: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405c08e0_newLight {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1405c08e0_newLight) == 0xC, "Struct_1405c08e0_newLight layout");
}

namespace {
// Struct_1405c0cd0_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405c0cd0_actor {
    unsigned char _pad_0[0xB8];
    unsigned char casterActor[0x8];  // B8  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: high) (ActorMagicCaster::pCasterActor)
};
static_assert(sizeof(Struct_1405c0cd0_actor) == 0xC0, "Struct_1405c0cd0_actor layout");
}

namespace {
// Struct_1405c0ea0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405c0ea0_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405c0ea0_unk00) == 0x18, "Struct_1405c0ea0_unk00 layout");
}
struct ShadowSceneNode;

// Opaque_1405c2100_dest: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405c2100_dest;

namespace {
struct Struct_1405c0cd0_effectSource;
struct Struct_1405c0ea0_node;
}

// Opaque_1405c0cd0_biped: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405c0cd0_biped;

namespace {
// Struct_1405c0cd0_avEffectParent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405c0cd0_avEffectParent {
    unsigned char _pad_0[0x28];
    Struct_1405c0cd0_effectSource* effectShader;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1405c0cd0_avEffectParent) == 0x30, "Struct_1405c0cd0_avEffectParent layout");
}

namespace {
// Struct_1405c0cd0_effectSource: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405c0cd0_effectSource {
    unsigned char _pad_0[0x1B3];
    unsigned char shaderFlags;  // 1B3  src: GUESS (low)
    unsigned char _pad_1B4[0x4];
};
static_assert(sizeof(Struct_1405c0cd0_effectSource) == 0x1B8, "Struct_1405c0cd0_effectSource layout");
}

namespace {
// Struct_1405c0ea0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405c0ea0_node {
    unsigned char _pad_0[0x8];
    Struct_1405c0ea0_node* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405c0ea0_node) == 0x10, "Struct_1405c0ea0_node layout");
}

namespace {
// Struct_1405c19f0_innerObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405c19f0_innerObj {
    unsigned char _pad_0[0x30];
    void* innerChild;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1405c19f0_innerObj) == 0x38, "Struct_1405c19f0_innerObj layout");
}
extern "C" void TutorialMenu_OpenTutorialMenu(int param_1);  // 140987240
extern "C" void HUDMenu_FlashMeter(int a);  // 14098dbe0
struct PlayerCharacter;
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, Struct_1401bb0c0* ctx, bool dedupe);  // 140991a30
extern "C" void* MagicSystem_GetCannotCastString(int a);  // 1401537e0
extern "C" long long SourceActionMap_DoAction(Actor* self, int actionIndex);  // 1405c2bf0
extern "C" long long DAT_1431df300;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char DAT_1420b485c[];
extern "C" void BGSAttachTechniques_AttachItem(void*);  // 1401f6170
extern "C" int Actor_GetCurrentProcessType(Actor*);  // 140675520
extern "C" BSLight* ShadowSceneNode_GetQueuedLight(ShadowSceneNode* self, NiPointLight* key);  // 14150f7b0
extern "C" void bhkWorld_EnableCollision(void*, bool, bool, int);  // 14104d120
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void* WeaponEnchantmentController_ctor(void* self, void* a, void* b, void* c);  // 1405dcb90
extern "C" unsigned MagicUtilities_GetAssociatedResource(MagicItem* obj, int idx);  // 1405d51c0
extern "C" NiNode* AIProcess_GetWeaponBone_21400(void* p, void* q);  // 140721400
extern "C" void* sub_140721460(void* p, void* q);
extern "C" void BSShaderUtil_EnableBloodDecalGeometry(void* p, bool f);  // 141515380
extern "C" void BSShaderUtil_SetWeaponBloodAmount(void* p, float f);  // 1415153e0
namespace {
struct Helper {
    static void* operator new(unsigned long long) { return MemoryManager_Allocate_0b9f0(0x40); }
    static void* operator new(unsigned long long, void* p) { return p; }
    static void operator delete(void*) {}
    __forceinline Helper(void* a, void* b, void* c) { WeaponEnchantmentController_ctor(this, a, b, c); }
};
}
namespace {
// Struct_1405c0ea0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405c0ea0_owner {
    Struct_1405c0ea0_unk00* unk00;  // 00
    unsigned char _pad_8[0x28];
    void* controller;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405c0ea0_owner) == 0x38, "Struct_1405c0ea0_owner layout");
}
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" ProcessLists* DAT_14219e570;
extern "C" char DAT_143211930[];
namespace {
struct LockRel {
    void* p;
    __forceinline ~LockRel() {
        void* held = p;  // src: GUESS (medium)
        if (held) {
            _mm_lfence();
            if (*(unsigned*)held == GetCurrentThreadId()) {
                if (*(int*)((char*)held + 4) == 1) {
                    *(unsigned*)held = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((long volatile*)((char*)held + 4), 0, 1);
                } else {
                    _InterlockedDecrement((long volatile*)((char*)held + 4));
                }
            }
        }
    }
};
}
extern "C" char DAT_1420b4850[];
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0

// sub_1405c0760  name: ActorMagicCaster::FailCast  // src: LE_MAP (?FailCast@ActorMagicCaster@@QAEXW4CannotCastReason@MagicSystem@@@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 2)
// sub_1405c0760: guarded dispatch on self+0xb8/+0x28 vfuncs, optional 0x19/0x26 helper calls, then clears low 2 bits of self+0xf8.
void ActorMagicCaster::FailCast(int failReason /* src: GUESS (low) */) {
    SKD_FN(1405c0760);
    int failCode;  // src: GUESS (low) (value passed to sound and HUD helpers)
    if ((long long)this->actor == TESObjectREFR_pPlayerRefr) {
        MagicItem* spell = this->currentSpell;  // src: GUESS (low)
        if (spell) {
            failCode = ((unsigned (*)(void*))(*(const MagicItem_vtbl**)(spell))->GetSpellType)(spell);
            g_pPlayer->PlayMagicFailureSound(failCode);
            if (failReason == 1) {
                HUDMenu_FlashMeter(0x19);
            } else if (failReason == 8) {
                HUDMenu_FlashMeter(0x26);
            }
            const char* cannotCastText = (const char*)MagicSystem_GetCannotCastString(failReason);  // src: GUESS (medium) (cannot-cast string lookup)
            SendHUDMessage_ShowHUDMessage(cannotCastText, 0, true);
            if ((unsigned)failCode == 0xC && failReason == 5)
                TutorialMenu_OpenTutorialMenu(0x102);
        }
    }
    int castingSourceId = this->castingSource;  // src: GUESS (medium) (casting source enum at +0xF4)
    Actor* casterActor = this->GetCasterAsActor();  // src: GUESS (medium) (vslot 0x60 is GetCasterAsActor)
    if ((unsigned)(castingSourceId - 3) > 1 && *(unsigned*)&((Struct_1405c0760_DAT_1420b485c_el*)g_ActorMagicCaster_data)[(long long)castingSourceId].actionIndex != 0x174)
        SourceActionMap_DoAction(casterActor, *(int*)&((Struct_1405c0760_DAT_1420b485c_el*)g_ActorMagicCaster_data)[(long long)castingSourceId].actionIndex);
    this->SetCurrentSpell(0);
    this->flags &= 0xfffffffcu;
}

// sub_1405c08e0  name: ActorMagicCaster::AttachCastingArt  // src: FO4_PDB (?AttachCastingArt@ActorMagicCaster@@QEAAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
void ActorMagicCaster::Activate() {
    SKD_FN(1405c08e0);
    if (!Bit(&this->flags, 0, 3) && this->castingArtData.attachedArt != 0) {
        TESObjectLIGH* lightSource = 0;  // src: GUESS (medium)
        TESObjectCELL* cell = this->actor->parentCell;  // src: GUESS (medium)
        char* handle = cell ? (char*)cell->GetbhkWorld() : 0;  // src: GUESS (medium)
        this->castingArtData.physicsWorld = handle;
        BGSAttachTechniques_AttachItem(&this->castingArtData);
        Actor* casterActor = this->GetCasterAsActor();  // src: GUESS (medium)
        if (Actor_GetCurrentProcessType(casterActor) == 0) {
            int slotIndex = this->castingSource;  // src: GUESS (low)
            Actor* actorBase = this->GetCasterAsActor();  // src: GUESS (low)
            MagicItem* slotItem = (MagicItem*)(((void**)((Struct_1405c08e0_actorBase_h*)actorBase)->selectedSpells)[(long long)slotIndex]);  // src: GUESS (low)
            if (slotItem) lightSource = (TESObjectLIGH*)((Struct_1405c08e0_GetAVEffect*)(slotItem->MagicItem::GetAVEffect()))->light;
            if (lightSource) {
                NiNode* magicNode = this->GetMagicNode();  // src: GUESS (medium)
                Actor* caster = this->GetCasterAsActor();  // src: GUESS (medium)
                NiPointLight* dynamicLight = (NiPointLight*)lightSource->GenDynamic((long long*)caster, (long long*)magicNode, true, true, true);  // src: GUESS (medium)
                BSLight* newLight = ShadowSceneNode_GetQueuedLight(g_pMainShadowSceneNode, dynamicLight);  // src: GUESS (medium)
                BSLight* oldLight = this->light;  // src: GUESS (medium)
                if ((char*)oldLight != (char*)newLight) {
                    if (newLight) _InterlockedIncrement((long*)(int*)&newLight->_refCount);
                    this->light = newLight;
                    if (oldLight) {
                        if (_InterlockedExchangeAdd((volatile long*)&oldLight->_refCount, -1) == 1)
                            oldLight->DeleteThis();
                    }
                }
            }
        }
        if (this->castingArtData.physicsWorld != 0) bhkWorld_EnableCollision(this->castingArtData.attachedArt, true, true, 0);
        this->AttachEnchantmentVisuals();
        this->flags |= 8;
    }
}

// sub_1405c0cd0  name: ActorMagicCaster::AttachEnchantmentVisuals  // src: FO4_PDB (ActorMagicCaster::AttachEnchantmentVisuals, Diaphora partial match (Local affinity, ratio 0.742), agrees with candidate rank 1)
// sub_1405c0cd0 -- if this+0xE8 is unset and the owner's slot object (kind 6, usable) qualifies, allocate+init
// the 0x40-byte helper, and for flagged forms toggle the owner's attached node.
void ActorMagicCaster::AttachEnchantmentVisuals() {
    SKD_FN(1405c0cd0);
    if (this->weaponEnchantmentController == nullptr) {
        long long slotIndex = *(int*)&this->castingSource;  // src: GUESS (medium)
        char* ownerActor = (char*)this->actor;  // src: GUESS (medium)
        MagicItem* slotObj = (MagicItem*)((char**)((Struct_1405c0cd0_ownerActor_h*)ownerActor)->selectedSpells)[slotIndex];  // src: GUESS (medium)
        if (slotObj) {
            if (slotObj->GetSpellType() == 6) {
                if (slotObj->GetCastingType()) {
                    unsigned assocIndex = MagicUtilities_GetAssociatedResource(slotObj, this->castingSource);  // src: GUESS (low)
                    bool doAttach;  // src: GUESS (medium)
                    if (assocIndex == 0xFFFFFFFFu) {
                        doAttach = true;
                    } else {
                        ActorValueOwner* valueTable = (ActorValueOwner*)((Struct_1405c0cd0_actor*)this->actor)->casterActor;  // src: GUESS (low)
                        float value = valueTable->GetActorValue(assocIndex);  // src: GUESS (low)
                        doAttach = !(value < slotObj->CalculateTotalGoldValue(this->actor));
                    }
                    if (doAttach) {
                        Helper* helper = new Helper((char*)this, (void*)this->actor, (char*)slotObj);  // src: GUESS (medium)
                        *(Helper**)&this->weaponEnchantmentController = helper;
                        EffectSetting* avEffect = (EffectSetting*)slotObj->GetAVEffect();  // src: GUESS (medium)
                        Struct_1405c0cd0_avEffectParent* avEffectParent = (Struct_1405c0cd0_avEffectParent*)*(char**)&(avEffect->data).enchantVisuals;  // src: GUESS (low)
                        Struct_1405c0cd0_effectSource* effectSource = (Struct_1405c0cd0_effectSource*)(avEffectParent ? *(char**)&avEffectParent->effectShader : *(char**)&(avEffect->data).enchantShader);  // src: GUESS (low)
                        if (effectSource) {
                            Struct_1405c0cd0_effectSource* effectSource2 = (Struct_1405c0cd0_effectSource*)(avEffectParent ? *(char**)&avEffectParent->effectShader : *(char**)&(avEffect->data).enchantShader);  // src: GUESS (low)
                            if (effectSource2->shaderFlags & 1) {
                                Actor* actorRef = this->actor;  // src: GUESS (low)
                                bool firstPerson;  // src: GUESS (medium)
                                if (((char*)actorRef) != ((char*)TESObjectREFR_pPlayerRefr) || actorRef->Is3rdPersonVisible())
                                    firstPerson = false;
                                else
                                    firstPerson = true;
                                Opaque_1405c0cd0_biped* biped = (Opaque_1405c0cd0_biped*)actorRef->GetBiped1(firstPerson);  // src: GUESS (medium)
                                void* attachNode;  // src: GUESS (low)
                                if (this->castingSource == 1)
                                    attachNode = AIProcess_GetWeaponBone_21400(actorRef->currentProcess, biped);
                                else
                                    attachNode = sub_140721460(this->actor->currentProcess, biped);
                                BSShaderUtil_EnableBloodDecalGeometry(attachNode, true);
                                BSShaderUtil_SetWeaponBloodAmount(attachNode, 0.0f);
                            }
                        }
                        ReferenceEffect::InstantiateHitEffects(this->weaponEnchantmentController, 0);
                    }
                }
            }
        }
    }
}

// sub_1405c0ea0  name: ActorMagicCaster::DetachEnchantmentVisuals  // src: FO4_PDB (?DetachEnchantmentVisuals@ActorMagicCaster@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 11.5, 2.0 above the next one)
// sub_1405c0ea0: lock-guarded cleanup of registry owner entries, release lock, drop object at +0xE8.
void ActorMagicCaster::DetachEnchantmentVisuals() {
    SKD_FN(1405c0ea0);
    ReferenceEffectController* controller = this->weaponEnchantmentController;
    if (controller) {
        ProcessLists* registry = ProcessLists_pInstance;  // src: GUESS (medium)
        {
            LockRel g;
            BSAutoLock_BSSpinLock_ctor((void**)&g, (volatile unsigned long*)&registry->magicEffectsLock);
            unsigned count = registry->magicEffects.size;  // src: GUESS (medium)
            if (count) {
                void** entries = (void**)registry->magicEffects.data;  // src: GUESS (medium)
                void** entryEnd = entries + count;  // src: GUESS (medium)
                for (; entries != entryEnd; ++entries) {
                    Struct_1405c0ea0_owner* owner = (Struct_1405c0ea0_owner*)*entries;  // src: GUESS (medium)
                    if (owner) {
                        Struct_1405c0ea0_node* node = (Struct_1405c0ea0_node*)(*(void* (**)(void*))(owner->unk00)->unk10)(owner);  // src: GUESS (medium)
                        if (node) {
                            // walk the list until the sentinel; a null link means no match
                            while (node != (void*)ReferenceEffect_ms_RTTI) {
                                node = node->next;
                                if (!node)
                                    goto LABEL_11;
                            }
                            if (owner->controller == controller)
                                owner->controller = nullptr;
                        }
                    }
                LABEL_11:;
                }
            }
        }
        ReferenceEffectController* controllerToRelease = this->weaponEnchantmentController;  // src: GUESS (medium)
        if (controllerToRelease)
            ((void (*)(void*, int))(*(ReferenceEffectController_vtbl**)(controllerToRelease))->__vecDelDtor)(controllerToRelease, 1);
        this->weaponEnchantmentController = nullptr;
    }
}

// sub_1405c1880  name: ActorMagicCaster::StartCastingAnimations  // src: FO4_PDB (ActorMagicCaster::StartCastingAnimations, Diaphora partial match (Local affinity, ratio 0.870), agrees with candidate rank 1)
// sub_1405c1880: guarded dispatch on a1+0xf4 type table; calls vfunc+0x60, then sub_1405c2bf0 or returns 0.
char ActorMagicCaster::StartCastingAnimations() {
    SKD_FN(1405c1880);
    if (this->currentSpell) {
        // castingSource (F4) is an opaque byte array in the header, so it is read as an int by offset
        s64 sourceIndex = *(int*)&this->castingSource;  // src: GUESS (low) [retyped sourceIndex -> s64: GUESS (confidence: low), read off the code]
        // slot 0x60 / 8 = 0x0C: GetCasterAsActor
        Actor* caster = this->GetCasterAsActor();  // src: GUESS (medium)
        char result = 0;  // src: GUESS (high)
        if ((unsigned)(sourceIndex - 3) > 1 && *(int*)(gSourceActionMap + sourceIndex * 16) != 0x174)
            return SourceActionMap_DoAction(caster, *(int*)(gSourceActionMap + sourceIndex * 16));
        return result;
    } else {
        this->FinishCast();
        return 0;
    }
}

// sub_1405c19f0  name: ActorMagicCaster::DetachLight  // src: FO4_PDB (ActorMagicCaster::DetachLight, Diaphora partial match (Same rare KOKA hash, ratio 0.837), agrees with candidate rank 1)
long long ActorMagicCaster::DetachLight() {
    SKD_FN(1405c19f0);
    BSLight** lightSlot = &this->light;  // src: GUESS (medium) slot at +0xC8 holding the refcounted light
    long long releaseResult;  // src: GUESS (low) value carried out of the release path
    if (*lightSlot) {
        g_pMainShadowSceneNode->RemoveLight((unsigned long long*)lightSlot);
        releaseResult = (long long)*lightSlot;
        Struct_1405c19f0_innerObj* innerObj = (Struct_1405c19f0_innerObj*)*(char**)((char*)*lightSlot + 0x48);  // src: GUESS (low) sub-object at +0x48
        if (innerObj) {
            char* innerChild = (char*)innerObj->innerChild;  // src: GUESS (low) child at +0x30
            if (innerChild)
                releaseResult = (*(long long (**)(void*, void*))(*(char**)innerChild + 0x1c0))(innerChild, innerObj);
        }
        volatile BSLight* refCount = *lightSlot;  // src: GUESS (medium) refcount at +0x10
        if (*lightSlot) {
            *lightSlot = 0;
            releaseResult = (long long)(unsigned int)_InterlockedExchangeAdd((volatile long*)&refCount->_refCount, -1);
            if ((int)releaseResult == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refCount)->DeleteThis)((volatile long*)refCount);
        }
    }
    return releaseResult;  // src: GUESS (low)
}

// sub_1405c2100  name: ActorMagicCaster::GetCastingString  // src: FO4_PDB (order: between 1405c1fe0 and 1405c2190; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 102, here 125)
// sub_1405c2100: dispatch on *(int*)(a1+0xF4) (0/1/2 -> +0x278/+0x280/+0x288), call sub_140eb11e0; else return 0
char ActorMagicCaster::GetCastingString(Opaque_1405c2100_dest* dest /* src: GUESS (low) */) {
    SKD_FN(1405c2100);
    int castingSource = this->castingSource;  // src: GUESS (medium)
    if (castingSource) {
        int caseIndex = castingSource - 1;  // src: GUESS (low)
        if (caseIndex) {
            if (caseIndex == 1) {
                FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium)
                BSFixedString_assign_b11e0((char**)dest, (char**)&fixedStrings->magicOther);
                return 1;
            } else {
                return 0;
            }
        } else {
            FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium)
            BSFixedString_assign_b11e0((char**)dest, (char**)&fixedStrings->magicRight);
            return 1;
        }
    } else {
        FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium)
        BSFixedString_assign_b11e0((char**)dest, (char**)&fixedStrings->magicLeft);
        return 1;
    }
}
