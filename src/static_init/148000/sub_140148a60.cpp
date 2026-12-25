// name: EffectItem::GetCost  // src: FO4_PDB (EffectItem::GetCost, confidence: high; stands at the same place in 3 paired functions; 5 neighbours of the same source file paired; size 0.96; callees same 2, other 0)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140148a60 (SkyrimSE.exe 1.7.104.0): float scalar from self+0x18; if other != 0 and class id at owner->+0x78 in [6,23], rescale via two float helpers; clamp at 0
#include "types/EffectSetting.h"
#include "types/PlayerCharacter.h"
#include "types/Effect.h"
extern "C" {
float ActorValueOwner_GetClampedActorValue(void* self, int id);
float MagicFormulas_AdjustMagicSpellCost(void* self, float v, int id);
}

extern "C" float sub_140148a60(Effect* self, PlayerCharacter* playerCharacter) {
    Effect* const self_ = (Effect*)self;
    float cost = self_->cost;
    if (playerCharacter != 0) {
        int innerIndex = (*(int*)&self_->baseEffect->data.associatedSkill);
        if ((unsigned int)(innerIndex - 6) < 0x12) {
            float clampedActorValue = ActorValueOwner_GetClampedActorValue(&static_cast<ActorValueOwner&>(*playerCharacter), innerIndex);
            cost = MagicFormulas_AdjustMagicSpellCost(&static_cast<ActorValueOwner&>(*playerCharacter), cost, (int)clampedActorValue);
        }
    }
    if (cost <= 0.0f) cost = 0.0f;
    return cost;
}
