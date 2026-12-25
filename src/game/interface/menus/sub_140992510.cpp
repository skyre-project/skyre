// name: GetActorValueDiffColor  // src: GUESS (confidence: medium) (returns hex color string by sign of value difference)
#include "types/PlayerCharacter.h"
#include "types/ActorValueOwner.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" PlayerCharacter* DAT_143230778;

extern "C" const char* sub_140992510(unsigned int actorValue /* src: GUESS (medium) */) {
    PlayerCharacter* player = g_pPlayer;  // src: GUESS (medium) (global singleton passed as self)
    float baseValue = (&static_cast<ActorValueOwner&>(*player))->GetActorValue(actorValue);  // src: GUESS (medium)
    float modValue = (&static_cast<ActorValueOwner&>(*player))->GetBaseActorValue(actorValue);  // src: GUESS (medium)
    // Difference between base and (modifier + second term); sign picks the color.
    float diff = baseValue - (modValue + player->GetActorValueModifier(2, actorValue));  // src: GUESS (medium)
    if (diff < -0.001f)
        return "#FF0000";
    if (diff > 0.001f)
        return "#189515";
    return "#FFFFFF";
}
