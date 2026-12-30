// name: GetIsCrimeFaction_Condition  // src: EXE (script command table entry 142081a10 "GetIsCrimeFaction": its condition function)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include "types/TESFaction.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct Actor;
struct TESFaction;

// Opaque_14033dae0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033dae0_unused;
extern "C" TESFaction* Actor_GetCrimeTrackingFaction(Actor* self);  // 14067ea40
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141839588[];
extern "C" char sub_14033dae0(TESObjectREFR* form /* src: GUESS (medium) */, TESFaction* target /* src: GUESS (low) */, Opaque_14033dae0_unused* unused /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    TESFaction* faction = 0;  // src: GUESS (medium)
    *(unsigned long long*)outValue = 0;
    if (form) {
        // formType 0x3E is the faction form type; only faction forms are checked
        if ((form->formType) == 0x3e)
            faction = (TESFaction*)form;
        if (faction) {
            if (Actor_GetCrimeTrackingFaction((Actor*)faction) == (TESFaction*)target)
                *(unsigned long long*)outValue = 0x3FF0000000000000ULL;
            ModuleTlsBlock* threadLocals = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + g_tls_index);  // src: GUESS (medium)
            if (threadLocals->systemOutput)
                ConsoleLog_PrintLine(g_pConsoleLog, str_GetCrimeFactionResultsIsF, *outValue);
        }
    }
    return 1;
}
