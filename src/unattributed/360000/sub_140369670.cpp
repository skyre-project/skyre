// name: PlayShaderParticleGeometry_Execute  // src: EXE (script command table entry 14208bb50 "PlayShaderParticleGeometry": its execute function)
// sub_140369670: forwards to sub_140344ca0 collecting an out-pointer and float; if result tagged 0x38, calls sub_1404b4f20; returns true.
#include "types/TESForm.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void BSTempEffectSPG_FadeInSPG(void* p, float f);  // 1404b4f20

extern "C" bool sub_140369670(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* extra3 /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */ /* src: GUESS (low) */, double* reserved /* src: GUESS (low) */, unsigned* arOffset /* name src: FO4_PDB */) {
    TESForm* /* src: FO4_PDB */ pform /* name src: FO4_PDB */ = 0;  // name was: outObj (GUESS low)
    float outFloat = 0.0f;  // src: GUESS (medium)
    // Out-pointer and float are filled by the parser; a tagged object gets a follow-up call.
    Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, arOffset, extra3, (long long)apContainer, apScript, (long long)apScriptLocals, &pform, &outFloat);
    if (pform && (char)pform->formType == 0x38)
        BSTempEffectSPG_FadeInSPG(pform, outFloat);
    return true;
}
