// DetectLifeEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DetectLifeEffect.h
#include "types/DetectLifeEffect.h"
#include "types/Actor.h"
#include "types/MemoryManager.h"
#include "types/ReferenceEffectController.h"
#include "types/NiRefObject.h"
#include "types/ReferenceEffect.h"
#include "types/BSHandleRefObject.h"
#include "types/BGSSoundDescriptorForm.h"
#include "types/Struct_1401488a0.h"
#include "types/_nested.h"
#include "types/EffectSetting.h"
#include "types/MagicTarget.h"
#include "types/ActiveEffect.h"
#include "types/MagicItem.h"
#include "types/TESObjectREFR.h"
#include <math.h>
#include "mem_tag_handle_ref_spin_guard.h"
#include "types/TESObjectARMO.h"
#include "types/BGSSaveGameBuffer.h"
#include <intrin.h>
#include "types/BSTempEffect.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/Effect.h"
#include <string.h>
#include "types/BSAudio.h"
#include "types/ValueModifierEffect.h"
#include <windows.h>
#include "types/NiNode.h"
#include "types/BGSSaveLoadGame.h"
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_RefRel_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRel_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1405bd8f0_g_EffectSetting_InitItemImpl_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405bd8f0_g_EffectSetting_InitItemImpl_data_el {
    unsigned int flags;                 // 00  src: GUESS (medium)
    unsigned char _pad_4[0x14];         // 04
};
}
struct Actor;
struct MagicTarget;
struct Obj;
extern "C" Actor* MagicTarget_GetTargetAsActor(MagicTarget* target /* src: GUESS (low) */);  // 1405d26e0
extern "C" void* DAT_1431df300;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle /* src: GUESS (medium) */, char** out /* src: GUESS (medium) */);  // 1402676c0
extern "C" char DAT_142076028[];
namespace {
struct RefRel {
    char* p;  // src: GUESS (low)
    __forceinline ~RefRel() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)&((Struct_RefRel_p*)p)->unk28[0], -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)&((Struct_RefRel_p*)p)->unk20[0])->DeleteThis();
    }
};
}
namespace {
struct Ctx {
    char* a;  // src: GUESS (low)
    unsigned n;  // src: GUESS (low)
    float f;  // src: GUESS (low)
    bool b;  // src: GUESS (low)
};
}
namespace {
// Struct_1405c5900_refPair: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405c5900_refPair {
    long long target;                   // 00  // src: FO4_PDB (confidence: high) (ActiveEffectFactory::CheckTargetArgs::pTarget)
    long long caster;                   // 08  // src: FO4_PDB (confidence: high) (ActiveEffectFactory::CheckTargetArgs::pCaster)
};
static_assert(sizeof(Struct_1405c5900_refPair) == 0x10, "Struct_1405c5900_refPair layout");
}
struct MemoryManager;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1418f6d90[];
namespace {
// Sets a TLS tag slot for the duration of the scope, restoring the old value on exit.
struct TagScope_1405c5940 {
    volatile int* slot;  // src: GUESS (medium)
    int old;  // src: GUESS (medium)
    TagScope_1405c5940(volatile int* s /* src: GUESS (medium) */, int v /* src: GUESS (medium) */) : slot(s), old(*s) { *s = v; }
    ~TagScope_1405c5940() { *slot = old; }
};
}

// sub_1405c58a0  name: DetectLifeEffect::CheckCustomSkillUseConditions  // src: COMMONLIB (vtable slot 0x17: virtual bool CheckCustomSkillUseConditions() const override)
// sub_1405c58a0: returns (sub_1405d26e0(*(this+0x50)) != DAT_1431df300)
bool DetectLifeEffect::CheckCustomSkillUseConditions() {
    SKD_FN(1405c58a0);
    // +0x50 holds the pointer that is passed to the lookup helper
    return MagicTarget_GetTargetAsActor(this->target) != TESObjectREFR_pPlayerRefr;
}

// sub_1405c58c0  name: DetectLifeEffect::~DetectLifeEffect  // src: COMMONLIB (vtable slot 0x13: virtual ~DetectLifeEffect())
// sub_1405c58c0: scalar deleting destructor (dtor; if (flags & 1) delete(this, 0x90); return this)
DetectLifeEffect* DetectLifeEffect::DeletingDtor(unsigned int flags) {
    SKD_FN(1405c58c0);
    this->Destruct_1405bccd0();
    // bit 0 set: the caller wants the object freed (sizeof == 0x90)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x90);
    return this;
}

// sub_1405bd8f0  name: DetectLifeEffect::Update  // src: LE_MAP (?Update@DetectLifeEffect@@UAEXM@Z, matched by vtable slot 0x4 of DetectLifeEffect)
void DetectLifeEffect::Update_1405bd8f0(float afSecondsElapsed /* name src: FO4_PDB */) {
    SKD_FN(1405bd8f0);
    ActiveEffect* self = (ActiveEffect*)this;
    bool hitApplied = false;  // src: GUESS (medium)
    {
        RefRel refGuard = {0};  // src: GUESS (medium)
        unsigned casterHandle = self->caster;  // src: GUESS (medium)
        Actor* casterRef = 0;  // src: GUESS (medium)
        if (self->spell &&
            (*(unsigned*)&((Struct_1405bd8f0_g_EffectSetting_InitItemImpl_data_el*)g_EffectSetting_InitItemImpl_data)[(size_t)(self->effect->baseEffect->data.archetype)].flags & 0x80)) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&casterHandle, (char**)&casterRef);
            Actor* resolvedRef = casterRef;  // src: GUESS (medium)
            refGuard.p = (char*)resolvedRef;
            if (resolvedRef) {
                int passes;  // src: GUESS (low)
                if (((int (*)(void*))(*(const MagicItem_vtbl**)(self->spell))->GetCastingType)(self->spell) == 2)
                    passes = resolvedRef->IsCasting((long long)self->spell);
                else
                    passes = ((self->flags & 0x80000) == 0);
                if (passes && self->CheckCustomSkillUseConditions())
                    hitApplied = true;
            }
        }
    }
    if (hitApplied) {
        Ctx ctx;  // src: GUESS (medium)
        ctx.a = (char*)self->effect;
        ctx.n = 0xFFFFFFFF;
        ctx.f = 0.0f;
        ctx.b = false;
        if ((*(const MagicItem_vtbl**)(self->spell))->GetSkillUsageData(self->spell, &ctx)) {
            if (ctx.b) {
                if (((int (*)(void*))(*(const MagicItem_vtbl**)(self->spell))->GetCastingType)(self->spell) == 2)
                    ctx.f = ctx.f * afSecondsElapsed;
                float multiplier = self->GetCustomSkillUseMagnitudeMultiplier(afSecondsElapsed);  // src: GUESS (low)
                ctx.f = ctx.f * multiplier;
                unsigned targetHandle = self->caster;  // src: GUESS (medium)
                char* targetRefRaw = 0;  // src: GUESS (medium)
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&targetHandle, &targetRefRaw);
                {
                    Actor* targetRef = (Actor*)targetRefRaw;  // src: GUESS (medium)
                    RefRel targetGuard = {(char*)targetRef};  // src: GUESS (medium)
                    // retail +0x1a9: dword [rsp+0x20] = 0 -- the vfn takes a 5th argument (was garbage)
                    if (targetRef)
                        ((void (*)(void*, unsigned int, float, void*, unsigned int))(*(const Actor_vtbl**)targetRef)->UseSkill)(targetRef, ctx.n, ctx.f, self->spell, 0u);
                    self->flags |= 0x80000u;
                }
            }
        }
    }
}

// sub_1405c5900  name: DetectLifeEffect::CheckTarget  // src: FO4_PDB (DetectLifeEffect::CheckTarget, exact hash of the masked bytes, unique on both sides)
// sub_1405c5900: returns true if a1[1] == DAT_1431df300 and a1[0] is non-null and sub_1405d26e0(a1[0]) is non-null.
// static
bool DetectLifeEffect::CheckTarget(void* arArgs__p) {
    SKD_FN(1405c5900);
    Struct_1405c5900_refPair* arArgs /* name src: FO4_PDB */ = (Struct_1405c5900_refPair*)arArgs__p;
    long long ownerHandle = arArgs->caster;  // src: GUESS (low)
    if (ownerHandle) {
        if (ownerHandle == (*(long long*)&TESObjectREFR_pPlayerRefr)) {
            long long objPtr = arArgs->target;  // src: GUESS (low)
            if (objPtr) {
                if (((Actor * (*)(MagicTarget * p)) MagicTarget_GetTargetAsActor)((MagicTarget*)objPtr))
                    return true;
            }
        }
    }
    return false;
}

// sub_1405c5940  name: DetectLifeEffect::Instantiate  // src: FO4_PDB (?Instantiate@DetectLifeEffect@@SAPEAVActiveEffect@@PEAVActor@@PEAVMagicItem@@PEAVEffectItem@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 8.8 above the next one)
// sub_1405c5940: allocate and construct DetectLifeEffect (0x90 bytes) under TLS tag 0x5F; returns object or null.
// static
DetectLifeEffect* DetectLifeEffect::Instantiate(TESObjectREFR* ctxA /* src: GUESS (low) */, MagicItem* ctxB /* src: GUESS (low) */, long long ctxC /* src: GUESS (low) */) {
    SKD_FN(1405c5940);
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    volatile int* tagSlot = (volatile int*)&tlsBase->memContext;  // src: GUESS (medium)
    TagScope_1405c5940 tagScope(tagSlot, 0x5F);  // src: GUESS (low)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    ActiveEffect* obj = (ActiveEffect*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x90, 0, 0);  // src: GUESS (medium)
    if (obj) {
        obj->Construct(ctxA, ctxB, (void*)ctxC);  // src: GUESS (low)
        *(void**)obj = DetectLifeEffect_vftable;  // vtable pointer
    } else {
        obj = nullptr;
    }
    return (DetectLifeEffect*)obj;  // src: GUESS (low)
}
