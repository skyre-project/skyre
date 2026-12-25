// name: SetEmitterParticleMax_Execute  // src: EXE (script command table entry 142090e70 "SetEmitterParticleMax": its execute function)
// sub_140378ae0: calls sub_140344ca0 with a local out-slot; on success stores low word to DAT_1420cf408
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" unsigned short DAT_1420cf408;

extern "C" char sub_140378ae0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* extra0 /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* flags /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    unsigned parsed[6];  // src: GUESS (medium) out-slot for the parsed value
    parsed[0] = 0;
    // parse failure or a value above 16 bits is rejected
    if (!Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, extra0, apContainer, apScript, apScriptLocals, parsed) || parsed[0] > 0xFFFF)
        return 0;
    NiPSysEmitterCtlr_sLimitParticlesS = parsed[0];
    return 1;
}
