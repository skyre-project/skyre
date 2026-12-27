// CalmEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CalmEffect.h
#include "types/MagicTarget.h"
#include "types/TargetValueModifierEffect.h"
#include "types/CalmEffect.h"
#include "types/TESObjectREFR.h"
#include "types/TESPackage.h"
#include "types/Actor.h"
#include "types/ActiveEffect.h"
#include "global_names.h"  // global names
struct Actor;
struct MagicTarget;
struct Obj;
extern "C" Actor* MagicTarget_GetTargetAsActor(MagicTarget* p);  // 1405d26e0
extern "C" void CombatManager_StopCombatWithActor(void* self, Actor* arg);  // 1408522a0
extern "C" TESPackage* AIProcess_GetRunOncePackage(void* p);  // 140721f50
extern "C" void* DAT_143254a78;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1405e57c0  name: CalmEffect::Start  // src: COMMONLIB (vtable slot 0x14: void Start() override)
void CalmEffect::Start() {
    SKD_FN(1405e57c0);
    ActiveEffect* const effect = this;  // src: GUESS (medium)
    MagicTarget* target = effect->target;  // src: GUESS (medium)
    if (target) {
        Actor* actor = MagicTarget_GetTargetAsActor(target);  // src: GUESS (medium)
        Actor* actorCast = actor;  // src: GUESS (low)
        if (actor) {
            if (actor->combatController) {
                actor->StopCombat();
                CombatManager_StopCombatWithActor(pCombatManager, actorCast);
                return (void)(this->Start_1405e5660());
            }
            if (actor->currentProcess) {
                if (actor->IsFleeing()) {
                    TESPackage* pkg = AIProcess_GetRunOncePackage(actorCast->currentProcess);  // src: GUESS (medium)
                    if (pkg) {
                        if (pkg->packData.packType == 0x16)
                            actorCast->EndInterruptPackage(0);
                    }
                }
            }
        }
    }
    return (void)(this->Start_1405e5660());
}

// sub_1405e5a70  name: CalmEffect::~CalmEffect  // src: COMMONLIB (vtable slot 0x13: ~CalmEffect() override)
// sub_1405e5a70: scalar deleting destructor wrapper; runs base dtor, then sized delete (0x98) if flags&1; returns this.
CalmEffect* CalmEffect::DeletingDtor(unsigned int flags) {
    SKD_FN(1405e5a70);
    this->Destruct_1405bccd0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x98);
    return this;
}
