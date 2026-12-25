// name: HotLoadPlugin_Execute  // src: EXE (script command table entry 142093350 "HotLoadPlugin": its execute function)
// sub_14037bbf0: parse-and-dispatch wrapper; calls sub_140344ca0 (Script::ParseParameters) into a 520-byte buffer, then sub_1401c3a00 (TESDataHandler::HotLoadPlugin) and sub_1401c0c10 (TES::CloseAllFiles) on the global context.
#include "types/TESDataHandler.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" TESDataHandler* DAT_14219ded8;

extern "C" char sub_14037bbf0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */ /* src: GUESS (low) */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    char buf[520];  // src: GUESS (medium) parsed-result buffer passed to sub_1401c3a00
    if (!Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, buf))
        return 0;
    g_pTESDataHandler->HotLoadPlugin(buf);
    g_pTESDataHandler->CloseAllTES(1);
    return 1;
}
