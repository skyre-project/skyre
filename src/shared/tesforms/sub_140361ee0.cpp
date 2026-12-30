// name: GetObjectiveFailed_Execute  // src: EXE (script command table entry 142086380 "GetObjectiveFailed": its execute function)
// sub_140361ee0: objective-state query wrapper; stores 0.0/1.0 to *a7 and logs "GetObjectiveFailed" when the TLS debug flag is set.
#include "types/TESQuest.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESQuestObjective.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESQuest;

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* TESQuest_GetObjective(TESQuest* a, int b);  // 1403cff90
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;

extern "C" char sub_140361ee0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    unsigned int iindex /* name src: FO4_PDB */;  // name was: objIndex (GUESS low)
    TESQuest* /* src: FO4_PDB */ pquest /* name src: FO4_PDB */;  // name was: objHandle (GUESS medium)
    char ok = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &pquest, &iindex);  // src: GUESS (medium)
    if (!ok)
        return ok;  // src: GUESS (low)
    if (pquest) {
        TESQuestObjective* objective = (TESQuestObjective*)TESQuest_GetObjective(pquest, iindex);  // src: GUESS (medium)
        if (objective) {
            unsigned char stateCode = objective->flags - 4;  // src: GUESS (low)
            double value = (stateCode > 1) ? 0.0 : 1.0;  // src: GUESS (medium)
            *afReturnValue = value;
            ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
            if (tlsBlock->systemOutput)
                ConsoleLog_PrintLine(g_pConsoleLog, "GetObjectiveFailed >> %0.2f", value);
        }
    }
    return 1;
}
