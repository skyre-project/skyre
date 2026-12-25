// name: SetConsoleScopeQuest_Execute  // src: EXE (script command table entry 142091d20 "SetConsoleScopeQuest": its execute function)
// Console command handler: set console scope quest
#include "types/TESQuest.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ConsoleLog.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void SetGlobal_0a810(void* a);  // 14090a810
extern "C" float ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0

extern "C" void* DAT_1431dfb70;
extern "C" __declspec(thread) char consoleLog_tls600;

extern "C" bool sub_140379bf0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* auxA /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedArg /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    TESQuest* /* src: FO4_PDB */ pquest /* name src: FO4_PDB */ = nullptr;  // name was: quest (GUESS medium)
    if (!Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, auxA, apContainer, apScript, apScriptLocals, &pquest))
        return false;

    SetGlobal_0a810(pquest);
    if (consoleLog_tls600 != 0) {
        if (pquest) {
            unsigned int formId = pquest->formID;  // src: GUESS (medium)
            ConsoleLog* console = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium)
            const char* name = pquest->GetFormEditorID();  // src: GUESS (medium)
            ConsoleLog_PrintLine(console, "Console Scope Quest >> %s (%08X)", name, formId);
            return true;
        }
        ConsoleLog_PrintLine((ConsoleLog*)g_pConsoleLog, "Console Scope Quest >> EMPTY");
    }
    return true;
}
