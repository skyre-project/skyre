// name: SetQuestAliases_Execute  // src: EXE (script command table entry 14208d3b0 "SetQuestAliases": its execute function)
// sub_1403748f0: SetQuestAliases dispatch; on success logs "succeeded"/"failed" for the returned object.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ConsoleLog.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
struct TESQuest;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0
extern "C" unsigned char TESQuest_FillAliases(TESQuest* a, unsigned long long b, void* c, void* d);  // 1403d3d10
extern "C" void* DAT_1431dfb70;

extern "C" char sub_1403748f0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    long long pquest /* name src: FO4_PDB */ = 0;  // name was: object (GUESS medium) returned quest object, filled by the parser
    char parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &pquest);  // src: GUESS (high) Script::ParseParameters
    if (parsed) {
        if (pquest) {
            char ok = TESQuest_FillAliases((TESQuest*)pquest, 0, 0, 0);  // src: GUESS (medium) TESQuest::FillAliases result
            ConsoleLog* logger = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium) log sink for ConsoleLog::PrintLine
            const char* status = "failed";  // src: GUESS (high)
            if (ok)
                status = "succeeded";
            // virtual slot 0x190 returns the quest's display name
            const char* name = (*(const char* (**)(long long))(*(char**)pquest + 0x190))(pquest);  // src: GUESS (medium) name of the object
            ConsoleLog_PrintLine(logger, "SetQuestAliases '%s' %s", name, status);
        }
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
