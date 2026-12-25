// name: Papyrus_Game_GetRealHoursPassed  // src: EXE (Papyrus native registration "Game"."GetRealHoursPassed")
#include "types/PlayerCharacter.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) unsigned int GetTickCount(void);
extern "C" PlayerCharacter* DAT_143230778;

// Accumulates elapsed milliseconds in the object at 0x988 and returns it scaled to hours.
extern "C" float sub_140a25070(void) {
    PlayerCharacter* self = g_pPlayer;
    self->totalPlayingTime += (long long)GetTickCount() - self->lastPlayingTimeUpdate;
    self->lastPlayingTimeUpdate = GetTickCount();
    s64 accumulatedMs = self->totalPlayingTime;  // src: GUESS (medium) accumulated tick count in ms [retyped accumulatedMs -> s64: GUESS (confidence: low), read off the code]
    float hours = accumulatedMs;  // src: GUESS (medium) ms converted to hours
    if (accumulatedMs < 0)
        hours = hours + 1.8446744e19f;  // unsigned-range fixup for negative values
    return hours * 2.7777779e-7f;  // 1 / 3600000: ms to hours
}
