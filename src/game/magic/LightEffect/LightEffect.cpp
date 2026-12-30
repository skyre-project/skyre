// LightEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LightEffect.h
#include "types/PlayerCharacter.h"
#include "types/MagicTarget.h"
#include "types/ActiveEffect.h"
#include "types/MagicItem.h"
#include "types/TESObjectREFR.h"
#include "types/LightEffect.h"
#include "types/Actor.h"
#include "types/NiNode.h"
#include "types/ShadowSceneNode.h"
#include "types/NiPointLight.h"
#include "types/BGSLoadGameBuffer.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include <stdint.h>
#include "types/_enums.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
#include "types/TESObjectLIGH.h"
struct ActiveEffect;
struct Actor;
struct MagicTarget;
struct PlayerCharacter;
extern "C" char DAT_1418f8140[];
struct Obj;
extern "C" Actor* MagicTarget_GetTargetAsActor(MagicTarget* p);  // 1405d26e0
extern "C" char DAT_1418f8210[];
extern "C" char DAT_1418f5b80[];
namespace {
struct Vis {
    void* vt;
    void* a;
    void* out;
    unsigned char flag;
};
}
extern "C" void LightEffect_AttachBestLightEffect(MagicTarget* p);  // 1405c9810
extern "C" ShadowSceneNode* DAT_1420d68b0;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void ActiveEffect_Revert(ActiveEffect* a);  // 1405bc0b0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
// 140cde250
namespace {
struct TagScope {
    volatile int* slot;
    int old;
    TagScope(volatile int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}
struct EffectSetting;
struct LightEffect;
struct NiAVObject;
struct NiLight;
struct TESObjectLIGH;
struct TESObjectREFR;
extern "C" NiLight* TESObjectLIGH_GenDynamic(TESObjectLIGH* self, TESObjectREFR* ref, NiAVObject* parentNode, unsigned char param_4, char param_5, char param_6);  // 140274390
extern "C" void* sub_1402e76f0(void* a);
extern "C" EffectSetting* ActiveEffect_QEffectSetting(ActiveEffect* a);  // 1405bb090
extern "C" NiAVObject* FindAttachNode(LightEffect* a, NiAVObject* b);  // 1405c9cb0
extern "C" void* NiPointer_NiRefObject_assign_c9ab0(void* a, void* b);  // 1405c9ab0
extern "C" int DAT_1420ab150;
extern "C" int DAT_143211450;
// Opaque_1405c9810_formPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405c9810_formPtr;
namespace {
// Struct_1405c9810_hit: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405c9810_hit {
    unsigned char _pad_0[0x50];
    void* formPtr;  // 50  src: GUESS (low)
    unsigned char _pad_58[0x38];
    void* light;  // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405c9810_hit) == 0x98, "Struct_1405c9810_hit layout");
}
namespace {
struct AttachVis {
    void* vt;
    char* self;
    void* result;
    ~AttachVis() {}
};
}
extern "C" char DAT_1418f8128[];

// sub_1405c92b0  name: LightEffect::LightEffect  // src: FO4_PDB (LightEffect::LightEffect, name bridge: our GUESS name, sim 0.92, call graph consistent)
// LightEffect ctor: base ctor call, vtable store, [+0x90]=0, return this.
LightEffect* LightEffect::Construct(TESObjectREFR* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, long long apEffect /* name src: FO4_PDB */) {
    SKD_FN(1405c92b0);
    try {
        this->ActiveEffect::Construct(apCaster, apSpell, (void*)apEffect);  // base ctor (ActiveEffect), src: GUESS (low)
    } catch (...) {
        throw;
    }
    (*(void**)this) = LightEffect_vftable;  // LightEffect vtable
    this->light = nullptr;  // src: GUESS (medium)
    return this;  // src: GUESS (low)
}

// sub_1405c93e0  name: LightEffect::SwitchAttachedRoot  // src: COMMONLIB (vtable slot 0xe: void SwitchAttachedRoot(NiNode* a_root, NiNode* a_attachRoot) override)
// sub_1405c93e0: attach light hit-effect visitor to the object at +0x50 and dispatch via vfunc +0x1A8.
void LightEffect::SwitchAttachedRoot(NiNode* root, NiNode* attachRoot) {
    SKD_FN(1405c93e0);
    MagicTarget* target = this->target;
    if (target && MagicTarget_GetTargetAsActor(target) && this->light) {
        Vis visitor;  // src: GUESS (high)
        visitor.vt = AttachLightHitEffectVisitor_vftable;
        visitor.a = attachRoot;
        visitor.out = 0;
        visitor.flag = 1;
        this->ForEachHitEffect(&visitor);
        void* visitorOut = 0;  // src: GUESS (medium)
        if (visitor.flag)
            visitorOut = visitor.out;
        visitor.vt = ActiveEffect_ForEachHitEffectVisitor_vftable;
        if (visitorOut) {
            NiNode* rootObj = (NiNode*)(*(void* (**)(void*))(*(char**)visitorOut + 0x18))(visitorOut);  // src: GUESS (low)
            if (rootObj) {
                bool updateFlag = true;  // src: GUESS (low)
                rootObj->AttachChild(this->light, updateFlag);
            }
        }
    }
}

// sub_1405c9560  name: LightEffect::Update  // src: COMMONLIB (vtable slot 0x4: void Update(float a_delta) override)
// sub_1405c9560: if a1->+0x90 set, call sub_14150c7b0 on the global when sub_14150f710 is false; else tail-call sub_1405c9810 on sub_1405d26e0(a1->+0x50)+0xA0
void LightEffect::Update() {
    SKD_FN(1405c9560);
    if (this->light) {
        // global manager, only used when the light is present
        ShadowSceneNode* manager = g_pMainShadowSceneNode;  // src: GUESS (low) (global read, used as first arg)
        if (manager) {
            if (!manager->FindLightRecord(this->light)) {  // retail rdx = this->+0x90
                manager->AddLight(this->light, 1);
            }
        }
    } else {
        MagicTarget* target = this->target;  // src: GUESS (medium) (effect's target reference, resolved to an actor below)
        if (target) {
            Actor* actor = MagicTarget_GetTargetAsActor(target);  // src: GUESS (low) (resolves target to its actor)
            if (actor)
                return LightEffect_AttachBestLightEffect(&static_cast<MagicTarget&>(*actor));  // tail call, offset 0xA0 of the actor
        }
    }
}

// sub_1405c95f0  name: LightEffect::Finish  // src: COMMONLIB (vtable slot 0x15: void Finish() override)
// sub_1405c95f0: teardown-style helper; calls sub_1405c9750, optional sub_1405d26e0 chain, vfunc+0x2b8 check, tail-calls sub_140758e40.
void LightEffect::Finish() {
    SKD_FN(1405c95f0);
    this->DetachLight();
    MagicTarget* target = this->target;
    if (target) {
        Actor* targetActor = MagicTarget_GetTargetAsActor(target);  // src: GUESS (medium) (returns Actor* per prototype)
        if (targetActor)
            LightEffect_AttachBestLightEffect((MagicTarget*)&(*(void**)((char*)(targetActor) + 0xA0)));  // 0xA0: MagicTarget subobject
    }
    MagicItem* spell = this->spell;
    s64 delivery = ((long long (*)(void*))(*(const MagicItem_vtbl**)(spell))->GetDelivery)(spell);  // src: GUESS (low) (vtbl slot GetDelivery)
    if ((int)delivery)
        return (void)((long long)g_pPlayer->SetLightTarget(0));
    return;  // src: GUESS (low)
}

// sub_1405c9940  name: LightEffect::FinishLoadGame  // src: COMMONLIB (vtable slot 0xa: void FinishLoadGame(BGSLoadFormBuffer* a_buf) override)
// sub_1405c9940: call sub_1405bc030((ActiveEffect*)this, a2), then tail-dispatch vtable slot +0xA0 on this.
unsigned long long LightEffect::FinishLoadGame(BGSLoadGameBuffer* buf /* src: COMMONLIB (vtable slot 0xA FinishLoadGame param) */) {
    SKD_FN(1405c9940);
    // Base-class FinishLoadGame first, then the Start slot (0xA0) dispatch.
    this->ActiveEffect::FinishLoadGame(buf);
    return ((long long (*)(void*))(*(const LightEffect_vtbl**)this)->Start)(this);
}

// sub_1405c9970  name: LightEffect::Revert  // src: COMMONLIB (vtable slot 0xb: void Revert(BGSLoadFormBuffer* a_buf) override)
// sub_1405c9970: calls sub_1405bc0b0(a), then tail-calls sub_1405c9750(a)
void LightEffect::Revert(BGSLoadGameBuffer* buf) {
    SKD_FN(1405c9970);
    ActiveEffect_Revert(this);
    this->DetachLight();
}

// sub_1405c9c40  name: LightEffect::~LightEffect  // src: COMMONLIB (vtable slot 0x13: ~LightEffect() override)
LightEffect* LightEffect::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1405c9c40);
    try {
        NiPointLight* light = this->light;
        // drop the NiPointer reference; destroy the light when the last ref goes
        if (light && _InterlockedExchangeAdd((long*)((char*)light + 8), -1) == 1)
            light->DeleteThis();
        this->Destruct_1405bccd0();
        // scalar deleting dtor: free the object when bit 0 is set
        if ((flags & 1) != 0)
            operator_delete_sized(this, 0x98);
        return this;
    } catch (...) {
        throw;
    }
}

// sub_1405c92f0  name: LightEffect::Instantiate  // src: FO4_PDB (LightEffect::Instantiate, obj order: same position between paired neighbours, sim 0.71)
// LightEffect factory: TLS-tagged MM alloc, ctor sub_1405baa30, vtable set, +0x90 cleared.
// static
LightEffect* LightEffect::Instantiate(TESObjectREFR* apCaster /* name src: FO4_PDB */, MagicItem* apSpell /* name src: FO4_PDB */, long long apEffect /* name src: FO4_PDB */) {
    SKD_FN(1405c92f0);
    unsigned idx = g_tls_index;
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)idx * 8);
    volatile int* tagSlot = (volatile int*)&tls->memContext;  // src: GUESS (confidence: medium)
    TagScope tag(tagSlot, 0x5F);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    LightEffect* newEffect = (LightEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x98, 0, false);  // src: GUESS (confidence: medium)
    if (newEffect) {
        newEffect->ActiveEffect::Construct(apCaster, apSpell, (void*)apEffect);
        *(void**)newEffect = LightEffect_vftable;
        ((void**)newEffect)[0x12] = 0;
        return newEffect;
    }
    return nullptr;
}

// sub_1405c9650  name: LightEffect::AttachLight  // src: FO4_PDB (LightEffect::AttachLight, obj order: same position between paired neighbours, sim 1.00)
// sub_1405c9650: conditionally creates and attaches a child object for actor a1 (size 235)
void LightEffect::AttachLight() {
    SKD_FN(1405c9650);
    LightEffect* const self = this;
    MagicTarget* target = self->target;
    Actor* actor;  // src: GUESS (medium) actor resolved from the target
    if (target)
        actor = MagicTarget_GetTargetAsActor(target);
    else
        actor = 0;
    if (!self->light) {
        if (actor) {
            if (!sub_1402e76f0(actor) && LightEffect_iLightCount <= iMagicLightMaxCount) {
                TESForm* baseForm = (TESForm*)*(char**)(((char*)ActiveEffect_QEffectSetting(this)) + 0x70);  // src: GUESS (medium) form at +0x70 of the owner
                if (baseForm) {
                    if (baseForm->formType == FormType::kLight) {
                        // vtbl slot 0x380 / 8 = 070 (Get3D2)
                        NiAVObject* attachNode = actor->Get3D2();  // src: GUESS (low)
                        NiNode* attachParent = (NiNode*)FindAttachNode(this, attachNode);  // src: GUESS (low)
                        if (attachParent) {
                            NiPointLight* dynLight = (NiPointLight*)TESObjectLIGH_GenDynamic((TESObjectLIGH*)baseForm, actor, attachParent, 1, 1, 0);  // src: GUESS (medium) result of TESObjectLIGH::GenDynamic
                            NiPointer_NiRefObject_assign_c9ab0(&this->light, dynLight);
                            actor->SetSpellEffectLight(self->light);
                            ++LightEffect_iLightCount;
                        }
                    }
                }
            }
        }
    }
}

// sub_1405c9810  name: LightEffect::AttachBestLightEffect  // src: FO4_PDB (?AttachBestLightEffect@LightEffect@@KAXPEAVMagicTarget@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 12.2)
// sub_1405c9810: attach-best-light visitor dispatch on a light-effect object (rcx = a1, may be null)
// static
void LightEffect::AttachBestLightEffect(MagicTarget* effect /* src: GUESS (medium) */) {
    SKD_FN(1405c9810);  // src: GUESS (confidence: low) (read off the code: effect -> MagicTarget)
    if (!effect)
        return;
    AttachVis visitor;  // src: GUESS (medium)
    visitor.vt = LightEffect_AttachBestLightVisitor_vftable;
    visitor.self = (char*)effect;
    visitor.result = 0;
    effect->VisitEffects((SkyrimVM__EffectEventRelayFunctor*)&visitor);
    Struct_1405c9810_hit* hit = (Struct_1405c9810_hit*)visitor.result;  // src: GUESS (low)
    if (hit) {
        Actor* target = 0;  // src: GUESS (low)
        Opaque_1405c9810_formPtr* formPtr = (Opaque_1405c9810_formPtr*)hit->formPtr;  // src: GUESS (low)
        if (formPtr)
            target = MagicTarget_GetTargetAsActor((MagicTarget*)formPtr);
        if (!hit->light) {
            if (target) {
                if (!((long long (*)(char*))sub_1402e76f0)((char*)target) && LightEffect_iLightCount <= iMagicLightMaxCount) {
                    TESObjectLIGH* lightForm = (TESObjectLIGH*)*(char**)(((char*)ActiveEffect_QEffectSetting((ActiveEffect*)hit)) + 0x70);  // src: GUESS (medium)
                    if (lightForm) {
                        if (((char*)lightForm)[0x1a] == 0x1f) {
                            // target is an Actor (MagicTarget::AsActor result); slot 070 = Get3D2
                            NiAVObject* niNode = (*(const Actor_vtbl**)target)->Get3D2(target);  // src: GUESS (low)
                            NiNode* attachNode = (NiNode*)FindAttachNode((LightEffect*)hit, niNode);  // src: GUESS (low)
                            if (attachNode) {
                                NiPointLight* lightObj = (NiPointLight*)lightForm->GenDynamic((long long*)target, (long long*)attachNode, 1, 1, 0);  // src: GUESS (medium)
                                NiPointer_NiRefObject_assign_c9ab0(&hit->light, lightObj);
                                target->SetSpellEffectLight((NiPointLight*)hit->light);
                                ++LightEffect_iLightCount;
                            }
                        }
                    }
                }
            }
        }
    }
}
