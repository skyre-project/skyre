// name: GetInfamy_Condition  // src: EXE (script command table entry 142089120 "GetInfamy": its condition function)
// Looks up a crime-gold total for the player, stores it as a double in *a4, logs it if TLS flag 0x600 is set, returns true.
#include "types/PlayerCharacter.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include "types/TESFaction.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct Actor;
struct TESFaction;
struct PlayerCharacter;

// Opaque_14033e060_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033e060_unusedArg;

extern "C" TESFaction* Actor_GetCrimeTrackingFaction(Actor* self);  // 14067ea40: Actor::GetCrimeFaction
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0: ConsoleLog::PrintLine
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1418396e8[];

extern "C" char sub_14033e060(TESObjectREFR* self /* src: GUESS (medium) */, TESFaction* faction /* src: GUESS (medium) */, Opaque_14033e060_unusedArg* unusedArg /* src: GUESS (low) */, double* outGold /* src: GUESS (high) */) {
    *outGold = 0;
    // formType 0x3e (Faction) at offset 0x1A: resolve the faction from the form when none was passed
    if (!faction) {
        if (self && ((char*)self)[0x1a] == 0x3e)
            faction = Actor_GetCrimeTrackingFaction((Actor*)self);
    }
    if (faction)
        *(double*)outGold = (double)(unsigned int)g_pPlayer->GetTotalAccumulatedCrimeGold((unsigned long long)faction);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) per-thread data block
    // TLS flag 0x600 enables logging of the total
    if (tls->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, str_TotalInfamyCrimeGoldOfFToThePlayer, *(double*)outGold);
    return 1;
}
