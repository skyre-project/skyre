// name: Papyrus_Game_IsFastTravelEnabled  // src: EXE (Papyrus native registration "Game"."IsFastTravelEnabled")
// Game.IsFastTravelEnabled(): asks the player with the message suppressed (second argument true).
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names

extern "C" PlayerCharacter* DAT_143230778;  // the player

extern "C" bool sub_140a251f0() {
    return g_pPlayer->CanFastTravel(true);  // sub_140744320: the fast-travel check (the CanActivate name is a GUESS)
}
