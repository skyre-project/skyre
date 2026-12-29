// name: CanPayCrimeGold_Condition  // src: EXE (script command table entry 1420885e0 "CanPayCrimeGold": its condition function)
// Crime Gold pay check: sets *a4 to 1.0 if threshold met, logs when TLS debug flag set.
#include "types/TESObjectREFR.h"
#include "types/TESFaction.h"
#include <windows.h>
#include <intrin.h>
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names
struct Actor;
struct TESFaction;
struct TESObjectREFR;

// Opaque_14033cae0_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033cae0_unusedArg;

extern "C" PlayerCharacter* DAT_143230778;
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141838ea8[];

extern "C" int TESObjectREFR_GetGoldAmount(TESObjectREFR* self);  // 14068be50
extern "C" TESFaction* Actor_GetCrimeTrackingFaction(Actor* actor /* src: GUESS (medium) */);  // 14067ea40
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" char sub_14033cae0(TESObjectREFR* self /* src: GUESS (high) */, TESFaction* ownerRef /* src: GUESS (low) */, Opaque_14033cae0_unusedArg* unusedArg /* src: GUESS (low) */, double* payCheckOut /* src: GUESS (medium) */) {
    TESFaction* validFaction = 0;  // set only when self is a faction (formType 0x3E) (src: GUESS (low))
    *((unsigned long long*)payCheckOut) = 0;
    if (self) {
        if ((self->formType) == 0x3e)
            validFaction = (TESFaction*)self;
        if (validFaction) {
            unsigned int threshold = TESObjectREFR_GetGoldAmount(g_pPlayer);  // src: GUESS (medium)
            if (!ownerRef)
                ownerRef = Actor_GetCrimeTrackingFaction((Actor*)validFaction);  // src: GUESS (low)
            if (threshold >= (unsigned)g_pPlayer->GetCrimeGoldValue(ownerRef))
                *((unsigned long long*)payCheckOut) = 0x3FF0000000000000ULL;  // 1.0 as double bits
        }
        char* tls = (char*)__readgsqword(0x58);  // src: GUESS (high) TLS block
        if (((char*)*(void**)(tls + (unsigned long long)g_tls_index * 8))[0x600])
            ConsoleLog_PrintLine(g_pConsoleLog, str_CanPayCrimeGoldF, *((unsigned long long*)payCheckOut));
    }
    return 1;
}
