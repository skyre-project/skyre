// name: SetMeshLODLevel_Execute  // src: EXE (script command table entry 1420901a0 "SetMeshLODLevel": its execute function)
// Console command handler: set mesh LOD level override
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" float ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" unsigned char DAT_1420d683b;
extern "C" void* DAT_1431dfb70;
extern "C" __declspec(thread) char consoleLog_tls600;

extern "C" bool sub_140377ce0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* reference /* src: GUESS (low) unused placeholder */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* a7 /* src: GUESS (low) unused placeholder */, unsigned* auiOffset /* name src: FO4_PDB */) {
    float lodValue = 0.0f;  // src: GUESS (medium) parsed numeric argument
    if (!Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, reference, apContainer, apScript, apScriptLocals, &lodValue))
        return false;

    unsigned char lodLevel = (unsigned char)(int)lodValue;  // src: GUESS (high) stored to LOD override global
    bool logEnabled = consoleLog_tls600 != 0;  // src: GUESS (medium) console log flag
    BSShaderManager_ucCurrentMeshLODLevel = lodLevel;
    if (logEnabled)
        ConsoleLog_PrintLine(g_pConsoleLog, "Mesh LOD level override set to %d", (unsigned int)lodLevel);
    return true;
}
