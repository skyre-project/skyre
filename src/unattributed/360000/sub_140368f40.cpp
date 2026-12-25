// name: GetBribeAmount_Execute  // src: EXE (script command table entry 14208b6a0 "GetBribeAmount": its execute function)
// sub_140368f40: bribe-cost check; stores cost to *a7 and logs "%s costs %0.2f to bribe" when the TLS debug flag is set.
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ConsoleLog.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct Actor;

extern "C" long long Actor_CalculateBribeAmount(Actor* actor);  // 140688470
extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_14183eee0[];

extern "C" char sub_140368f40(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* ctxB /* src: GUESS (low) */, TESObjectREFR* form /* src: GUESS (medium) */, TESObjectREFR* extra /* src: GUESS (low) */, Script* flagA /* src: GUESS (low) */, ScriptLocals* flagB /* src: GUESS (low) */, double* outCost /* src: GUESS (medium) */) {
    TESForm* bribeForm;  // src: GUESS (medium)
    if (!form)
        return 1;
    bribeForm = 0;
    if (form->formType == 0x3e)  // type byte 0x3e gates the bribe path
        bribeForm = form;
    if (!bribeForm)
        return 1;
    unsigned int cost = Actor_CalculateBribeAmount((Actor*)bribeForm);  // src: GUESS (medium)  // retail passes it (Hex-Rays dropped the argument, 2026-11-11)
    unsigned long long tlsIndex = g_tls_index;  // src: GUESS (medium)
    double costValue = (double)(long long)cost;  // src: GUESS (medium)
    *outCost = costValue;
    char* tls = (char*)__readgsqword(0x58);  // TLS array base (retail: mov rax,gs:[0x58]; blk = [rax+idx*8])
    char* blk = *(char**)(tls + tlsIndex * 8);
    if (blk[0x600]) {  // TLS debug flag
        ConsoleLog* logStream = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low)
        const char* formName = form->GetFullName();  // src: GUESS (medium)
        ConsoleLog_PrintLine(logStream, str_SCostsFToBribe, formName, costValue);
    }
    return 1;
}
