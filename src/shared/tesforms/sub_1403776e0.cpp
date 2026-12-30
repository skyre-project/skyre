// name: CompleteAllQuestStages_Execute  // src: EXE (script command table entry 14208fde0 "CompleteAllQuestStages": its execute function)
// sub_1403776e0: scan quest-stage list; if all done and TLS debug flag set, log completion; returns 1.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESDataHandler.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void Script_SetProcessScripts(unsigned char a);  // 140346390
extern "C" unsigned int Script_GetProcessScripts();  // 1403463a0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" int CompleteAllQuestStagesFunctor(void* a);  // 140382a60
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" char str_141841b10[];

extern "C" char sub_1403776e0(SCRIPT_PARAMETER* self, SCRIPT_FUNCTION__ScriptData* a2, TESObjectREFR* a3, TESObjectREFR* a4, Script* a5, ScriptLocals* a6, double* logArg /* src: GUESS (low) */) {
    unsigned char savedScriptFlags = Script_GetProcessScripts();  // src: GUESS (low)
    Script_SetProcessScripts(0);
    TESDataHandler* manager = g_pTESDataHandler;  // src: GUESS (low)
    unsigned int count = manager->formArrays[77].size;  // src: GUESS (medium)
    void** it = count ? (void**)manager->formArrays[77].data : 0;  // src: GUESS (medium)
    for (;;) {
        void** endIt = count ? (void**)((char*)manager->formArrays[77].data + 8ull * count) : 0;  // src: GUESS (medium)
        if (it == endIt)
            break;
        if (CompleteAllQuestStagesFunctor(*it) == 1) {
            count = manager->formArrays[77].size;
            ++it;
        } else {
            // Entry not done: restart the scan from the list head.
            count = manager->formArrays[77].size;
            if (count)
                it = (void**)((char*)manager->formArrays[77].data + 8ull * count);
            else
                it = 0;
        }
    }
    Script_SetProcessScripts(savedScriptFlags);
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    if (tlsBlock->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, str_AllQuestStagesCompleted, *(double*)logArg);
    return 1;
}
