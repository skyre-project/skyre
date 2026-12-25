// name: TESActorBase::SetBaseActorValue  // src: COMMONLIB (TESActorBase::SetBaseActorValue, ActorValueOwner vtable slot 4)
// sub_1403b0240: sets one of the actor values an actor base stores itself: the AI values (aggression, confidence, energy,
// morality, mood) in TESAIForm, and the health / magicka / stamina offsets and speed in TESActorBaseData. Others are ignored.
// Virtual (slot 4 of the ActorValueOwner part of TESActorBase / TESNPC, vtables 14185eae0, 14185efe0); reached through
// ActorValueOwner::SetBaseActorValue on a base form (console "setav" on a base, Papyrus ActorBase / scripts, NPC templates).
#include "types/TESActorBase.h"
#include "types/_enums.h"

// TESAIForm setters (value, and whether to mark the form changed); src: GUESS (confidence: medium) (bit fields of the AI data at +8)
extern "C" void TESAIForm_SetAggression(TESAIForm* ai, unsigned char aggression, bool markChanged);  // 1401de970: SetAggression (bits 0-1)
extern "C" void TESAIForm_SetConfidence(TESAIForm* ai, unsigned char confidence, bool markChanged);  // 1401deae0: SetConfidence (bits 2-4)
extern "C" void sub_1401deb30(TESAIForm* ai, unsigned char energy, bool markChanged);  // SetEnergy (bits 5-12)
extern "C" void TESAIForm_SetMorality(TESAIForm* ai, unsigned char morality, bool markChanged);  // 1401deb70: SetMorality (bits 13-14)
extern "C" void sub_1401debc0(TESAIForm* ai, unsigned char mood);  // SetMood (bits 15-17)
// TESActorBaseData setters; src: GUESS (confidence: medium) (store a word of the actor data, then mark the form changed)
extern "C" void sub_1401dd4f0(TESActorBaseData* data, unsigned short value);  // SetHealthOffset (+0x1C)
extern "C" void sub_1401dd4b0(TESActorBaseData* data, unsigned short value);  // SetMagickaOffset (+0x0C)
extern "C" void sub_1401dd4d0(TESActorBaseData* data, unsigned short value);  // SetStaminaOffset (+0x0E)
extern "C" void sub_1401dd960(TESActorBaseData* data, unsigned short value);  // SetSpeedMult (+0x16)

extern "C" void sub_1403b0240(ActorValueOwner* self, unsigned int actorValue, float value) {
    TESActorBase& actorBase = static_cast<TESActorBase&>(*self);
    TESAIForm& ai = actorBase;
    TESActorBaseData& data = actorBase;
    switch (actorValue) {
    case ActorValue::kAggression:
        TESAIForm_SetAggression(&ai, (unsigned char)(int)value, true);
        break;
    case ActorValue::kConfidence:
        TESAIForm_SetConfidence(&ai, (unsigned char)(int)value, true);
        break;
    case ActorValue::kEnergy:
        sub_1401deb30(&ai, (unsigned char)(int)value, true);
        break;
    case ActorValue::kMorality:
        TESAIForm_SetMorality(&ai, (unsigned char)(int)value, true);
        break;
    case ActorValue::kMood:
        sub_1401debc0(&ai, (unsigned char)(int)value);
        break;
    case ActorValue::kHealth:
        sub_1401dd4f0(&data, (unsigned short)(int)value);
        break;
    case ActorValue::kMagicka:
        sub_1401dd4b0(&data, (unsigned short)(int)value);
        break;
    case ActorValue::kStamina:
        sub_1401dd4d0(&data, (unsigned short)(int)value);
        break;
    case ActorValue::kSpeedMult:
        sub_1401dd960(&data, (unsigned short)(int)value);
        break;
    }
}
