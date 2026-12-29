// name: GetWithinPackageLocation_Execute  // src: EXE (script command table entry 142085020 "GetWithinPackageLocation": its execute function)
// sub_14036bfb0: calls Script::ParseParameters (sub_140344ca0) with a 0xFF-seeded byte out-param; on success forwards that byte to GetNumericPackageData (sub_14033cee0).
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char GetWithinPackageLocation_Condition(TESObjectREFR* a1, unsigned char a2, int a3, void* out);  // 14033cee0

extern "C" char sub_14036bfb0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    unsigned char byteOut[24];  // src: GUESS (medium) out-param, seeded 0xFF
    byteOut[0] = 0xFF;
    char ok = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &byteOut[0]);  // src: GUESS (medium) parse success flag
    if (ok)
        return GetWithinPackageLocation_Condition(apRefObject, byteOut[0], 0, afReturnValue);
    return ok;  // src: GUESS (low)
}
