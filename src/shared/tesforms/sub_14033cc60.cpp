// name: GetCrimeGoldNonviolent_Condition  // src: EXE (script command table entry 142086010 "GetCrimeGoldNonviolent": its condition function)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include "types/TESFaction.h"
#include <intrin.h>
#include "types/PlayerCharacter.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct Actor;
struct TESFaction;
// sub_14033cc60: actor crime-gold value query; writes double to *a4, logs via TLS debug flag, returns 1.
extern "C" TESFaction* Actor_GetCrimeTrackingFaction(Actor* self /* src: GUESS (low) */);  // 14067ea40
extern "C" void ConsoleLog_PrintLine(void* logger /* src: GUESS (low) */, void* format /* src: GUESS (low) */, ...);  // 14090f1b0
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141838e80[];
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_14033cc60(TESObjectREFR* self /* src: GUESS (high) */, TESFaction* useDefault /* src: GUESS (low) */, s64 reserved /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    TESFaction* faction = 0;  // src: GUESS (medium) faction whose formType is 0x3e
    *(unsigned long long*)outValue = 0;
    if (self) {
        double value = 0.0;  // src: GUESS (medium) gold amount as double
        if ((self->formType) == 0x3e)
            faction = (TESFaction*)self;
        if (faction) {
            unsigned int goldAmount;  // src: GUESS (medium) value returned by vfunc 0x960
            if (useDefault) {
                goldAmount = ((unsigned int (*)(void*, TESFaction*))(*(PlayerCharacter_vtbl**)g_pPlayer)->GetNonViolentCrimeGoldValue)(g_pPlayer, useDefault);
            } else {
                TESFaction* crimeKey = Actor_GetCrimeTrackingFaction((Actor*)faction);  // src: GUESS (low)
                goldAmount = g_pPlayer->GetNonViolentCrimeGoldValue(crimeKey);
            }
            value = (double)(long long)goldAmount;
            *outValue = value;
        }
        ModuleTlsBlock* tlsData = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) per-thread data block
        if (tlsData->systemOutput) {
            ConsoleLog_PrintLine(g_pConsoleLog, str_ActorNonViolentCrimeGoldIsF, value);
        }
    }
    return 1;
}
