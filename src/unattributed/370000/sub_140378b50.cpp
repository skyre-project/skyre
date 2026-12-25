// name: SetMPSParticleMax_Execute  // src: EXE (script command table entry 142090ec0 "SetMPSParticleMax": its execute function)
// sub_140378b50: call sub_140344ca0 for a 32-bit out value; on success with value <= 0xFFFF store it as a word to DAT_1420cfa68 and return true.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" unsigned short DAT_1420cfa68;

extern "C" char sub_140378b50(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* extra1 /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* extra3 /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    unsigned outValue[6];  // src: GUESS (medium) out slot passed to the parser, only [0] is read
    outValue[0] = 0;
    if (!Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, extra1, apContainer, apScript, apScriptLocals, outValue) || outValue[0] > 0xFFFF)
        return 0;
    BSPSysMultiTargetEmitterCtlr_usMaxParticlesPerEmitterS = outValue[0];
    return 1;
}
