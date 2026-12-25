// name: GetInSharedCrimeFaction_Condition  // src: EXE (script command table entry 14208b650 "GetInSharedCrimeFaction": its condition function)
// sub_14033e240: crime-faction check; sets *a4 to 1.0 on match, logs under TLS debug flag, returns 1
#include "types/Character.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/TESFaction.h"
#include <windows.h>
#include <intrin.h>
#include "types/Actor.h"
#include "types/ConsoleLog.h"
#include "global_names.h"  // global names
struct Actor;
struct TESFaction;

// Opaque_14033e240_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033e240_unusedArg;

extern "C" TESFaction* Actor_GetCrimeTrackingFaction(Actor* self);  // 14067ea40
extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0

extern "C" char DAT_141839790[];
extern "C" char DAT_1418397c0[];
extern "C" void* DAT_1431dfb70;
extern "C" unsigned DAT_14369a278;

extern "C" char sub_14033e240(TESObjectREFR* self /* src: GUESS (medium) */, TESObjectREFR* ref /* src: GUESS (low) */, Opaque_14033e240_unusedArg* unusedArg /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    Character* checkedForm = 0;  // src: GUESS (medium) set only when form type byte is 0x3E
    *((long long*)outValue) = 0;
    if (self && ref) {
        if (((char*)self)[0x1a] == 0x3e)
            checkedForm = (Character*)self;
        if (checkedForm) {
            TESFaction* faction = Actor_GetCrimeTrackingFaction((Actor*)ref);  // src: GUESS (medium) return type from callee
            if (checkedForm->HasFactionThatCaresAboutCrime(faction)) {
                *((long long*)outValue) = 0x3FF0000000000000LL;  // 1.0 as double bits
                // per-thread block; byte at +0x600 is the debug-log enable flag
                char* tlsBlock = (char*)((void**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) TLS block
                if (tlsBlock[0x600]) {  // debug-log flag
                    ConsoleLog* logHandle = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low) log handle
                    const char* refName = ref->GetFullName();  // src: GUESS (medium) name of ref
                    const char* matchName = checkedForm->GetFullName();  // src: GUESS (medium) name of matched form
                    ConsoleLog_PrintLine(logHandle, str_SHasACrimeFactionThatCaresAboutS, matchName, refName);
                }
            } else {
                // same TLS debug flag check, different log format for the no-match case
                char* tlsBlock = (char*)((void**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) TLS block
                if (tlsBlock[0x600]) {  // debug-log flag
                    ConsoleLog* logHandle = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low) log handle
                    const char* refName = ref->GetFullName();  // src: GUESS (medium) name of ref
                    const char* matchName = checkedForm->GetFullName();  // src: GUESS (medium) name of checked form
                    ConsoleLog_PrintLine(logHandle, str_SDoesNotHaveACrimeFactionThatCaresAboutS, matchName, refName);
                }
            }
        }
    }
    return 1;
}
