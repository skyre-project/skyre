// name: GetObjectiveCompleted_Execute  // src: EXE (script command table entry 142086d80 "GetObjectiveCompleted": its execute function)
// sub_140361fb0: queries objective state via sub_140344ca0, stores 0.0/1.0 to *outValue, logs if TLS debug flag set.
#include "types/TESQuest.h"
#include "types/TESQuestObjective.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names
struct TESQuest;

namespace {
// Struct_140361fb0_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140361fb0_tls {
    unsigned char _pad_0[0x600];
    unsigned char systemOutput;  // 600  // src: LE_MAP (Script::m_bSystemOutput)
    unsigned char _pad_601[0x7];
};
static_assert(sizeof(Struct_140361fb0_tls) == 0x608, "Struct_140361fb0_tls layout");
}

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* TESQuest_GetObjective(TESQuest* a, int b);  // 1403cff90
extern "C" unsigned DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_14183eb78[];

extern "C" char sub_140361fb0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* ctxA /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    unsigned iindex /* name src: FO4_PDB */;  // name was: index (GUESS medium) (passed as &v12 to parser)
    TESQuest* pquest /* name src: FO4_PDB */;  // name was: object (GUESS medium) (passed as &v13 to parser)
    char parsed = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, ctxA, (long long)apContainer, apScript, (long long)apScriptLocals, &pquest, &iindex);  // src: GUESS (medium) (ParseParameters result)
    if (parsed) {
        if (pquest) {
            TESQuestObjective* objective = (TESQuestObjective*)TESQuest_GetObjective(pquest, iindex);  // src: GUESS (medium)
            if (objective) {
                double stateValue;  // src: GUESS (medium) (0.0 or 1.0 by status byte)
                // status byte values 2 and 3 count as "done"
                if ((unsigned char)(objective->flags - 2) > 1u)
                    stateValue = 0.0;
                else
                    stateValue = 1.0;
                *afReturnValue = stateValue;
                Struct_140361fb0_tls* tls = (Struct_140361fb0_tls*)*((char**)__readgsqword(0x58) + g_tls_index);  // src: GUESS (medium)
                // log only when the TLS debug flag is set
                if (tls->systemOutput)
                    ConsoleLog_PrintLine(g_pConsoleLog, str_GetObjectiveCompletedF, stateValue);
            }
        }
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
