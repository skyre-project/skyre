// name: SetCameraFOV_Execute  // src: EXE (script command table entry 14208e490 "SetCameraFOV": its execute function)
// sub_1403757c0: query two float params via sub_140344ca0, clamp/default them, push to globals.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct SceneGraph;
struct BSSceneGraph;
struct NiCamera;
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void BSShaderUtil_SetCameraFOV(BSSceneGraph* self, float fov, char forceUpdate, NiCamera* camera, char applyToCamera);  // 141516f90
extern "C" void BSShaderManager_SetFOV(float f);  // 1414ecc80
extern "C" SceneGraph* DAT_143230740;
extern "C" char DAT_1431a5478[];
extern "C" float DAT_1420cf9e0;
extern "C" float DAT_1420cf9f8;

extern "C" char sub_1403757c0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* extra0 /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* flags /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    float fFOV /* name src: FO4_PDB */ = 0.0f;  // name was: valueA (GUESS medium)
    float valueB = 0.0f;  // src: GUESS (medium)
    char parsed = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, extra0, (long long)apContainer, apScript, (long long)apScriptLocals, (char*)&fFOV, (char*)&valueB);  // src: GUESS (medium)
    if (parsed) {
        float clampedA = fFOV;  // src: GUESS (medium)
        // Clamp to 160; zero means unset, so default to 75.
        if (fFOV < 160.0f) {
            if (fFOV == 0.0f) {
                fFOV = 75.0f;
                clampedA = 75.0f;
            }
        } else {
            fFOV = 160.0f;
            clampedA = 160.0f;
        }
        float clampedB = valueB;  // src: GUESS (medium)
        if (valueB < 160.0f) {
            if (valueB == 0.0f) {
                valueB = 75.0f;
                clampedB = 75.0f;
            }
        } else {
            valueB = 160.0f;
            clampedB = 160.0f;
        }
        // Non-positive values are inverted before being stored.
        if (clampedA <= 0.0f)
            clampedA = -1.0f / clampedA;
        if (clampedB <= 0.0f)
            clampedB = -1.0f / clampedB;
        BSShaderUtil_SetCameraFOV((BSSceneGraph*)Main_spWorldRoot, clampedA, 0, 0, 0);
        BSShaderManager_SetFOV(clampedA);
        // Same value is written to two camera-state fields of the object behind DAT_1431a5478.
        *(float*)(*(char**)PlayerCamera_pInstance + 0x13C) = clampedA;
        *(float*)(*(char**)PlayerCamera_pInstance + 0x140) = clampedA;
        fDefaultWorldFOV_Display = clampedA;
        fDefault1stPersonFOV_Display = clampedB;
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
