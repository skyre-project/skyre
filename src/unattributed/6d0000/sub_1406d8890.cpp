// name: Actor::UpdateCommandedActor  // src: FO4_PDB (order: between 1406d87a0 and 1406d8ac0; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 539, here 550)
// sub_1406d8890: refresh/rebind a[0x1F] link object with refcounted release, then notify via vfuncs.
#include "types/NiRefObject.h"
#include "types/MagicItem.h"
#include "types/TESPackage.h"
#include "types/TESForm.h"
#include "types/AIProcess.h"
#include "types/ActiveEffect.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_RefGuard_o: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_o {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0: BSPointerHandle::get
extern "C" long long DAT_1431df300;

namespace {
struct RefGuard {
    char* p;
    RefGuard() : p(0) {}
    ~RefGuard() {
        char* o = p;
        if (o) {
            long old = _InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_o*)o)->unk28[0], -1);
            if (((old - 1) & 0x3ff) == 0)
                ((NiRefObject*)&((Struct_RefGuard_o*)o)->unk20[0])->DeleteThis();
        }
    }
};
struct Ctx {
    void* p;
    unsigned id;
    float f;
    unsigned char b;
};
}

extern "C" void sub_1406d8890(Actor* self /* src: GUESS (medium) */, Actor* target /* src: GUESS (low) */, ActiveEffect* effect /* src: GUESS (medium) */) {
    if (self->currentProcess && (int)self->Actor::GetProcessLevel() <= 1) {
        bool refChanged;  // src: GUESS (medium)
        alignas(8) char handleBuf[4];  // src: GUESS (medium) (sub_140726eb0 stores a dword handle)
        char* handleRef = (char*)self->currentProcess->GetCommandingActor((unsigned*)handleBuf);  // src: GUESS (medium)
        {
            RefGuard refGuard;  // src: GUESS (low)
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(handleRef, &refGuard.p);  // src: GUESS (low)
            refChanged = refGuard.p != (char*)target;
        }
        if (refChanged)
            self->InitCommandedActor(target, effect);
        if (!self->IsInCombat()) {
            TESPackage* targetLowState = 0;  // src: GUESS (low)
            if (target && (long long)target != TESObjectREFR_pPlayerRefr) {
                AIProcess* targetProcessPtr = (AIProcess*)*(long long*)&target->currentProcess;  // src: GUESS (low)
                if (targetProcessPtr)
                    targetLowState = targetProcessPtr->GetPackageThatIsRunning();
            }
            TESPackage* ownLowState = self->currentProcess->GetPackageThatIsRunning();  // src: GUESS (low) [retyped ownLowState -> TESPackage: GUESS (confidence: low), read off the code]
            if ((!targetLowState || target->IsInCombat()) && (!ownLowState || !self->IsFollowing(target))) {
                self->InitiateSummonCreatureDefendPackage(target);
            }
        }
    }
    if (effect && (effect->flags & 0x80000) == 0 && self->IsInCombat()) {
        unsigned casterHandle = effect->caster;  // src: GUESS (medium)
        RefGuard refGuard2;  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&casterHandle, &refGuard2.p);  // src: GUESS (low)
        Actor* casterRef = (Actor*)refGuard2.p;  // src: GUESS (medium)
        if (casterRef) {
            MagicItem* spellObj = effect->spell;  // src: GUESS (medium)
            if (spellObj) {
                Ctx ctx;  // src: GUESS (low)
                ctx.p = effect->effect;
                ctx.id = 0xFFFFFFFFu;
                ctx.f = 0.0f;
                ctx.b = 0;
                if (spellObj->GetSkillUsageData(&ctx)) {
                    if (ctx.b)
                        ((void (*)(char*, unsigned int, float, void*, int))(*(const Actor_vtbl**)casterRef)->UseSkill)((char*)casterRef, ctx.id, ctx.f, effect->spell, 0);
                }
            }
        }
        effect->flags |= 0x80000u;
    }
}
