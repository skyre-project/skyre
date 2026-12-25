// name: GetCrimeGoldViolent_Condition  // src: EXE (script command table entry 142085fc0 "GetCrimeGoldViolent": its condition function)
// sub_14033cbb0: conditionally queries an actor's violent-crime gold via a global vtable and logs it when the TLS debug flag is set.
#include "types/TESObjectREFR.h"
#include "types/TESFaction.h"
#include <windows.h>
#include <intrin.h>
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names
struct Actor;
struct TESFaction;

// Opaque_14033cbb0_reserved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033cbb0_reserved;

extern "C" TESFaction* Actor_GetCrimeTrackingFaction(Actor* self);  // 14067ea40
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" PlayerCharacter* DAT_143230778;
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_14033cbb0(TESObjectREFR* self /* src: GUESS (medium) */, TESFaction* ownerRef /* src: GUESS (low) */, Opaque_14033cbb0_reserved* reserved /* src: GUESS (low) */, double* outGold /* src: GUESS (medium) */) {
    TESFaction* faction = 0;  // src: GUESS (medium)
    *(long long*)outGold = 0;
    if (self) {
        double goldValue = 0.0;  // src: GUESS (medium)
        // form type 0x3E (62) is FACTION; only factions have crime gold
        if (((char*)self)[0x1a] == 0x3e)
            faction = (TESFaction*)self;
        if (faction) {
            uint32_t goldAmount;  // src: GUESS (medium)
            if (ownerRef) {
                goldAmount = ((unsigned int (*)(void*, TESFaction*))(*(PlayerCharacter_vtbl**)g_pPlayer)->GetViolentCrimeGoldValue)(g_pPlayer, ownerRef);
            } else {
                TESFaction* ownerForm = Actor_GetCrimeTrackingFaction((Actor*)faction);  // src: GUESS (low)
                goldAmount = g_pPlayer->GetViolentCrimeGoldValue(ownerForm);
            }
            goldValue = (double)(long long)(unsigned int)goldAmount;
            *outGold = goldValue;
        }
        // debug flag in the thread-local block gates the log line
        if (*(char*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x600))
            ConsoleLog_PrintLine(g_pConsoleLog, "Actor violent Crime Gold is %.02f ", goldValue);
    }
    return 1;
}
