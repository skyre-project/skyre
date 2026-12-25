// BoundItemEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BoundItemEffect.h
#include "types/TESForm.h"
#include "types/TESBoundObject.h"
#include "types/Actor.h"
#include "types/EffectSetting.h"
#include "types/MagicTarget.h"
#include "types/BoundItemEffect.h"
#include "types/AIProcess.h"
struct AIProcess;
struct ActiveEffect;
struct EffectSetting;
extern "C" EffectSetting* ActiveEffect_QEffectSetting(ActiveEffect* a);  // 1405bb090
extern "C" unsigned long long AIProcess_GetEquippedLeftHand(AIProcess* a);  // 1406eb4a0
extern "C" unsigned long long AIProcess_GetEquippedRightHand(AIProcess* a);  // 1406eb4b0

// sub_1405c3eb0  name: BoundItemEffect::SetUpWeapon  // src: LE_MAP (?SetUpWeapon@BoundItemEffect@@AAEXAAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.2, gap 4.8)
// sub_1405c3eb0: clears a1->b1 after conditionally re-resolving a1->50 via sub_1405d0ed0
void BoundItemEffect::SetUpWeapon(Actor* ctx /* src: GUESS (low) */) {
    SKD_FN(1405c3eb0);
    if (this->needsWeaponCheck) {
        AIProcess* ref = ctx->currentProcess;  // src: GUESS (low)
        TESForm* resolved = 0;  // src: GUESS (low)
        TESBoundObject* current;  // src: GUESS (low)
        if (ref) {
            // castingSource is read as an int to pick the resolver
            if (this->castingSource)
                current = (TESBoundObject*)AIProcess_GetEquippedRightHand(ref);
            else
                current = (TESBoundObject*)AIProcess_GetEquippedLeftHand(ref);
        } else {
            current = 0;
        }
        if (this->target) {
            if (!current || current->formType != 0x29)
                goto L13;
            EffectSetting* owner = ActiveEffect_QEffectSetting(this);  // src: GUESS (low)
            TESForm* ownerField = (owner->data).associatedForm;  // src: GUESS (low)
            if (ownerField->formType == 0x29)
                resolved = ownerField;
            if (current != resolved) {
            L13:
                MagicTarget* target = this->target;  // src: GUESS (medium)
                MagicItem* spell = this->spell;  // src: GUESS (medium)
                int id = this->caster;  // src: GUESS (medium)
                target->Dispel((SpellItem*)spell, &id, 0);
            }
        }
        this->needsWeaponCheck = false;
    }
}
