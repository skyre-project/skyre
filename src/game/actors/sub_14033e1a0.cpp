// name: GetInfamyNonViolent_Condition  // src: EXE (script command table entry 1420891c0 "GetInfamyNonViolent": its condition function)
// Reconstructed sub_14033e1a0: computes non-violent infamy crime gold into *a4, logs it under a TLS debug flag, returns 1.
#include "types/PlayerCharacter.h"
#include "types/Character.h"
#include "types/TESObjectREFR.h"
#include "types/TESFaction.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct PlayerCharacter;

// Opaque_14033e1a0_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033e1a0_unusedArg;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" PlayerCharacter* DAT_143230778;
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141839750[];

extern "C" char sub_14033e1a0(TESObjectREFR* self /* src: GUESS (medium) */, TESFaction* faction /* src: GUESS (medium) */, Opaque_14033e1a0_unusedArg* unusedArg /* src: GUESS (low) */, double* outGold /* src: GUESS (medium) */) {
    Character* factionForm = 0;  // src: GUESS (medium) candidate form whose type byte at +0x1A is 0x3E
    *(unsigned long long*)outGold = 0;
    if (faction)
        goto LABEL_7;
    if (self && (unsigned char)((char*)self)[0x1a] == 0x3e)
        factionForm = (Character*)self;
    if (factionForm) {
        faction = factionForm->GetCrimeTrackingFaction();
        if (faction) {
        LABEL_7:
            *outGold = g_pPlayer->GetNonViolentAccumulatedCrimeGoldValue((unsigned long long)faction);
        }
    }
    {
        // TEB TLS array, then this module's TLS block; the flag at +0x600 gates logging
        char* tlsArray = (char*)__readgsqword(0x58);  // src: GUESS (medium)
        char* moduleTls = *(char**)(tlsArray + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
        if (moduleTls[0x600])
            ConsoleLog_PrintLine(g_pConsoleLog, str_TotalNonViolentInfamyCrimeGoldOfFToThePlayer, *outGold);
    }
    return 1;
}
