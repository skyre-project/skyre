// name: RunCellTest_Execute  // src: EXE (script command table entry 14208fd40 "RunCellTest": its execute function)
// Wrapper: forwards args to sub_140344ca0 (Script::ParseParameters) with a local out-slot; on success calls sub_1401a4030 (TES::ProcessPendingCells) on DAT_1432303b8 with v9[0] and returns 1.
#include "types/TES.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
struct TES;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" TES* DAT_1432303b8;

// Script-command Execute shape: 8 args, a7 = double& result (unused), a8 = opcode offset pointer (retail [rsp+98h]).
extern "C" char sub_1403775a0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedResult /* src: GUESS (high) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    unsigned outValues[6];  // src: GUESS (medium) out-slot filled by the parser
    outValues[0] = 0;
    char parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, outValues);  // src: GUESS (medium)
    if (parsed) {
        g_tes->RunCellTest(outValues[0]);
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
