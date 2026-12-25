// name: SaveWorld_Execute  // src: EXE (script command table entry 14208edf0 "SaveWorld": its execute function)
// sub_14036e470: forwards params to sub_140344ca0 into a 520-byte buffer; on success calls sub_1401a4b80(DAT_1432303b8, buf) and returns 1.
#include "types/TES.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
struct TES;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" TES* DAT_1432303b8;

extern "C" char sub_14036e470(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    char paramBuf[520];  // output buffer filled by the parser (src: GUESS (low))
    if (Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, paramBuf /* src: GUESS (low) */)) {
        g_tes->SaveWorld(paramBuf);  // src: GUESS (low)
        return 1;
    }
    return 0;
}
