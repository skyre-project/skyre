// name: GetInfamyViolent_Condition  // src: EXE (script command table entry 142089170 "GetInfamyViolent": its condition function)
// Resolves a crime-gold value for an actor/form, stores it as a double, logs it if the TLS debug flag is set; returns true.
#include "types/PlayerCharacter.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include "types/TESFaction.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct Actor;
struct TESFaction;
struct PlayerCharacter;

// Opaque_14033e100_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033e100_unusedArg;

extern "C" TESFaction* Actor_GetCrimeTrackingFaction(Actor* self);  // 14067ea40
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141839718[];

extern "C" char sub_14033e100(TESObjectREFR* self /* src: GUESS (low) */, TESFaction* form /* src: GUESS (medium) */, Opaque_14033e100_unusedArg* unusedArg /* src: GUESS (low) */, double* crimeGold /* src: GUESS (medium) */) {
    *(long long*)crimeGold = 0;
    if (!form) {
        // No form passed in: fall back to the reference's base form when its type byte is 0x3E.
        if (self && self->formType == 0x3e) {
            form = Actor_GetCrimeTrackingFaction((Actor*)self);
        }
    }
    if (form) {
        *crimeGold = g_pPlayer->GetViolentAccumulatedCrimeGoldValue((unsigned long long)form);
    }
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    if (tls->systemOutput) {
        ConsoleLog_PrintLine(g_pConsoleLog, str_TotalViolentInfamyCrimeGoldOfFToThePlayer, *crimeGold);
    }
    return 1;
}
