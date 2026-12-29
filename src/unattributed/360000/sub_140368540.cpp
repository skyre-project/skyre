// name: GetPathingTargetSpeedAngle_Execute  // src: EXE (script command table entry 14208acf0 "GetPathingTargetSpeedAngle": its execute function)
// Wrapper: sub_140344ca0 fills a 24-byte record; if it succeeds, forwards record[0] and a7 to sub_14033d480.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
// Opaque_14033d480_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033d480_unused;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char GetPathingTargetSpeedAngle_Condition(TESObjectREFR* self, int b, Opaque_14033d480_unused* zero, double* outAngle);

extern "C" char sub_140368540(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    char record[24];  // src: GUESS (medium) 24-byte record filled by the parser
    if (Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, record))
        return GetPathingTargetSpeedAngle_Condition(apRefObject, record[0], 0, afReturnValue);
    return 0;
}
