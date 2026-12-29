// name: IsCurrentFurnitureObj_Execute  // src: EXE (script command table entry 142081d80 "IsCurrentFurnitureObj": its execute function)
// sub_140353fd0: calls Script::ParseParameters (sub_140344ca0) to fill a 3-slot record; on success forwards v[0] to IsCurrentFurnitureObj (sub_140331ee0).
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESForm.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char IsCurrentFurnitureObj_Condition_31ee0(TESForm* self, char* target, void* a3, double* result);  // 140331ee0

extern "C" char sub_140353fd0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    // 3-slot record filled by the parser; slot 0 is forwarded on success
    long long parsedSlots[1];  // src: GUESS (medium)
    parsedSlots[0] = 0;
    char parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, parsedSlots);  // src: GUESS (medium)
    if (!parsed)
        return parsed;
    return IsCurrentFurnitureObj_Condition_31ee0(apRefObject, (char*)parsedSlots[0], nullptr, afReturnValue);  // src: GUESS (low)
}
