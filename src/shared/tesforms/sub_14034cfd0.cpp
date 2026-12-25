// name: GetWithinDistance_Execute  // src: EXE (script command table entry 14208b240 "GetWithinDistance": its execute function)
// Calls sub_140344ca0 for a 64-bit handle and float; if it succeeds, tail-calls sub_140330320 with the float converted to an int64 offset (2^63 range fold).
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include <windows.h>
#include "skd_ints.h"
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" char Script_GetWithinDistanceConditionFunction(TESObjectREFR* p, TESObjectREFR* v, long long off, void* q);  // 140330320

extern "C" char sub_14034cfd0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    TESObjectREFR* /* src: FO4_PDB */ ptargref /* name src: FO4_PDB */ = 0;  // name was: baseVal (GUESS medium) out value from Script::ParseParameters
    float fl = 0.0f;  // src: GUESS (medium) float parsed from the script
    bool ok = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &ptargref, &fl);  // src: GUESS (low)
    if (ok) {
        // Values at or above 2^63 are folded down and flagged in the sign bit, matching unsigned-to-signed conversion.
        float value = fl;  // src: GUESS (medium) working copy of the parsed float
        u64 foldBit = 0;  // src: GUESS (medium) sign-bit offset applied after the fold
        unsigned bits = 0x5F000000u;  // src: GUESS (high) IEEE-754 bit pattern of 2^63
        float twoTo63 = *(float*)&bits;  // src: GUESS (high) threshold from the bit pattern
        if (value >= twoTo63) {
            value = value - twoTo63;
            if (value < twoTo63)
                foldBit = 0x8000000000000000ULL;
        }
        return Script_GetWithinDistanceConditionFunction(apRefObject, ptargref, (long long)value + (long long)foldBit, afReturnValue);
    }
    return ok;  // src: GUESS (low)
}
