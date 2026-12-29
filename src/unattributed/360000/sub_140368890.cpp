// name: CameraShake_Execute  // src: EXE (script command table entry 14208b380 "CameraShake": its execute function)
// sub_140368890: query via sub_140344ca0, clamp out-float to [0,1], then apply a 3-float block (from a3 or DAT_143230778) via sub_1405584a0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "global_names.h"  // global names
struct PlayerCharacter;
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" unsigned long long ShakeCamera(float, void*, float);  // 1405584a0
extern "C" PlayerCharacter* DAT_143230778;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140368890(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    float queryOut[2];  // src: GUESS (medium) out-params of the query, [0] clamped below
    float blockVals[3];  // src: GUESS (medium) 3-float block passed to ShakeCamera
    queryOut[0] = 0.5f;
    queryOut[1] = 0.0f;
    if (!Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &queryOut[0], &queryOut[1]))
        return 0;
    float s = queryOut[0];  // src: GUESS (medium) clamped strength value
    if (s >= 0.0f) {
        if (s > 1.0f) {
            s = 1.0f;
            queryOut[0] = s;
        }
    } else {
        s = 0.0f;
        queryOut[0] = s;
    }
    if (apRefObject) {
        float shakeX = ((float*)apRefObject)[0x15];
        float shakeY = ((float*)apRefObject)[0x16];
        blockVals[0] = shakeX;
        blockVals[2] = ((float*)apRefObject)[0x17];
        blockVals[1] = shakeY;
    } else {
        // fall back to the global block when no per-call block was given
        float* g = (float*)g_pPlayer;
        blockVals[0] = g[0x15];
        blockVals[1] = g[0x16];
        blockVals[2] = g[0x17];
    }
    ShakeCamera(s, blockVals, queryOut[1]);
    return 1;
}
