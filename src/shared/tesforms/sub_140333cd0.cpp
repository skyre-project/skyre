// name: GetPCInFaction_Condition  // src: EXE (script command table entry 1420813d0 "GetPCInFaction": its condition function)
#include "types/TESFaction.h"
#include "types/TESObjectREFR.h"
#include "types/PlayerCharacter.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140333cd0_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140333cd0_extra;
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void* DAT_1431dfb38;
extern "C" void* DAT_1431dfb30;
extern "C" float DAT_1431dfb40;
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141837460[];
extern "C" char sub_140333cd0(TESObjectREFR* self /* src: GUESS (low) */, TESFaction* form /* src: GUESS (medium) */, Opaque_140333cd0_extra* extra /* src: GUESS (low) */, double* result /* src: GUESS (medium) */) {
    PlayerCharacter* cachedForm = g_pPlayer;  // src: GUESS (low)
    PlayerCharacter* target = 0;  // src: GUESS (low)
    double value;  // src: GUESS (low)
    *(unsigned long long*)result = 0;
    TESFaction* candidate = 0;  // src: GUESS (low)
    // only form-type byte 0x1a == 0x0b qualifies as a candidate
    if (form && form->formType == 0xb)
        candidate = form;
    // same pair as last time: reuse the cached result
    if (((void*)cachedForm) == g_pCharacter && candidate == g_pTESFaction) {
        value = g_Script_GetInFaction_Condition_float;
        *result = value;
        goto LABEL_15;
    }
    if (cachedForm) {
        // cached form must have type byte 0x3e to be used as the check target
        if (cachedForm->formType == 0x3e)
            target = cachedForm;
        if (target) {
            // cache the result of the virtual check for this pair
            if (target->IsInFaction(candidate)) {
                value = 1.0;
                *result = 1.0;
            } else {
                value = *result;
            }
            g_pCharacter = cachedForm;
            g_pTESFaction = candidate;
            g_Script_GetInFaction_Condition_float = value;
            goto LABEL_15;
        }
    }
    return 1;
LABEL_15:
    // per-thread flag check (TLS slot) before logging the value
    if (*((unsigned char*)*(void**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetInFactionF, value);
    return 1;
}
