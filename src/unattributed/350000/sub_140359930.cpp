// name: GetIsCurrentPackage_Execute  // src: EXE (script command table entry 142081ce0 "GetIsCurrentPackage": its execute function)
// sub_140359930: wrapper that calls sub_140344ca0 with an out-slot, then conditionally calls sub_1403361e0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
struct TESObjectREFR;
// Opaque_1403361e0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403361e0_a3;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char GetIsCurrentPackage_Condition(TESObjectREFR* a, long long b, Opaque_1403361e0_a3* c, long long* d);

extern "C" char sub_140359930(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    long long outValues[3];  // src: GUESS (medium)
    outValues[0] = 0;
    char parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, outValues);  // src: GUESS (high)
    if (parsed) {
        // Second stage only runs when the first parse produced a value.
        if (apRefObject && outValues[0])
            return GetIsCurrentPackage_Condition(apRefObject, outValues[0], 0, (long long*)afReturnValue);
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
