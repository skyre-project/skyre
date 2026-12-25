// name: SetRumble_Execute  // src: EXE (script command table entry 142088860 "SetRumble": its execute function)
// sub_140364080: calls sub_140344ca0 with a float scratch triple; on success emits two sub_140cee260 calls and returns 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void Rumble_AddDiscreteRumble(int which, float x, float y);  // 140cee260

extern "C" char sub_140364080(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedArg /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    unsigned outs[3];  // src: GUESS (low)
    outs[1] = 0;
    outs[2] = 0;
    outs[0] = 0;
    // retail: ExtractArgs(a1, a2, a8, a3, a4, a5, a6, outs...) (stack slots 0..2 = a4, a5, a6; vcall3 stackarg_audit)
    bool ok = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, (void*)&outs[1], (void*)&outs[2], (void*)&outs[0]);  // src: GUESS (low)
    if (ok) {
        Rumble_AddDiscreteRumble(0, *(float*)&outs[1], *(float*)&outs[0]);  // src: GUESS (low)
        Rumble_AddDiscreteRumble(1, *(float*)&outs[2], *(float*)&outs[0]);  // src: GUESS (low)
        return 1;
    }
    return ok;  // src: GUESS (low)
}
