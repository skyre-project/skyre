// name: StopShaderParticleGeometry_Execute  // src: EXE (script command table entry 14208bba0 "StopShaderParticleGeometry": its execute function)
#include "types/TESForm.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
struct BGSShaderParticleGeometryData;
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void BSTempEffectSPG_FadeOutSPG(BGSShaderParticleGeometryData* self, float f);  // 1404b5070

// Parses script parameters; if the parsed target has type byte 0x38, forwards the parsed float to it.
extern "C" char sub_1403696f0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* arReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, unsigned* arOffset /* name src: FO4_PDB */) {
    TESForm* /* src: FO4_PDB */ pform /* name src: FO4_PDB */ = 0;  // name was: target (GUESS medium)
    float f = 0.0f;  // src: GUESS (medium)
    Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, arOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &pform, &f);
    // Type byte at +0x1A identifies the target form; only 0x38 accepts the float.
    if (pform && pform->formType == 0x38)
        BSTempEffectSPG_FadeOutSPG((BGSShaderParticleGeometryData*)pform, f);
    return 1;
}
