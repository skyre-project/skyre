// SCRIPT_PARAMETER: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SCRIPT_PARAMETER.h
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
#include "types/ScriptLocals.h"
struct ScriptLocals;
struct TESForm;
struct Owner;
extern "C" bool ScriptLocals_CheckActionFlag(ScriptLocals* self, TESForm* key, unsigned int mask);  // 140341cb0
// Opaque_14034dc70_inObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14034dc70_inObj;

// sub_14034dbd0  name: Script::OnOpenFunction  // src: FO4_PDB (?OnOpenFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEAMAEAI@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 2.1 above the next one)
// sub_14034dbd0: zero *a7; if (a3 && a6 && sub_140341cb0(a6, 0, 0x10000)) *a7 = 1.0 (double bits); return 1
char SCRIPT_PARAMETER::ConditionFunction_IsFlagSetResult(s64 a2, TESObjectREFR* flag /* src: GUESS (low) */, TESObjectREFR* a4, int a5, void* owner__p, s64* outBits /* src: GUESS (medium) */) {
    SKD_FN(14034dbd0);
    Owner* owner /* src: GUESS (medium) */ = (Owner*)owner__p;
    *outBits = 0;
    // 1.0 as IEEE-754 double bit pattern
    if (flag && owner && ScriptLocals_CheckActionFlag((ScriptLocals*)owner, 0, 0x10000))
        *outBits = 0x3FF0000000000000LL;
    return 1;
}

// sub_14034dc20  name: Script::OnCloseFunction  // src: FO4_PDB (?OnCloseFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEAMAEAI@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 2.1 above the next one)
bool SCRIPT_PARAMETER::CheckFlagConditionResult(s64 key /* src: GUESS (low) */, TESObjectREFR* gate /* src: GUESS (medium) */, TESObjectREFR* extra /* src: GUESS (low) */, int flags /* src: GUESS (low) */, void* owner__p, u64* outValue /* src: GUESS (high) */) {
    SKD_FN(14034dc20);
    Owner* owner /* src: GUESS (medium) */ = (Owner*)owner__p;
    *outValue = 0;
    // Output is 1.0 (double bits) only when gate is set and owner passes the 0x20000 flag check.
    if (gate && owner && ScriptLocals_CheckActionFlag((ScriptLocals*)owner, 0, 0x20000))
        *outValue = 0x3ff0000000000000ULL;
    return true;
}

// sub_14034dc70  name: Script::OnGrabFunction  // src: FO4_PDB (?OnGrabFunction@Script@@SA_NPEBUSCRIPT_PARAMETER@@PEBDPEAVTESObjectREFR@@2PEAV1@PEAVScriptLocals@@AEAMAEAI@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 2.1 above the next one)
// sub_14034dc70: zeroes *a7, sets it to 1.0 if a3 && a6 && sub_140341cb0(a6,0,0x80000); returns 1
char SCRIPT_PARAMETER::GetFlagConditionValue(void* inObj__p, TESObjectREFR* gate /* src: GUESS (low) */, TESObjectREFR* extra /* src: GUESS (low) */, int flags /* src: GUESS (low) */, ScriptLocals* owner /* src: GUESS (low) */, u64* outValue /* src: GUESS (medium) */) {
    SKD_FN(14034dc70);
    Opaque_14034dc70_inObj* inObj /* src: GUESS (low) */ = (Opaque_14034dc70_inObj*)inObj__p;
    *outValue = 0;
    // Only report 1.0 when the owner passes the flag check.
    if (gate && owner && ScriptLocals_CheckActionFlag(owner, 0, 0x80000))
        *outValue = 0x3FF0000000000000ULL;
    return 1;
}

// sub_14034dd80  name: Script::OnReleaseFunction  // src: FO4_PDB (order: between 14034dcc0 and 14034df70; same size, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 71, here 71)
char SCRIPT_PARAMETER::TESForm_EvaluateFlagCondition(s64 reserved2 /* src: GUESS (low) */, TESObjectREFR* target /* src: GUESS (low) */, TESObjectREFR* reserved3 /* src: GUESS (low) */, int reserved4 /* src: GUESS (low) */, void* owner__p, s64* result /* src: GUESS (medium) */) {
    SKD_FN(14034dd80);
    Owner* owner /* src: GUESS (medium) */ = (Owner*)owner__p;
    *result = 0;
    // Result becomes 1.0 (double bits) only when the owner passes the 0x100000 flag check.
    if (target && owner && ScriptLocals_CheckActionFlag((ScriptLocals*)owner, 0, 0x100000))
        *result = 0x3ff0000000000000LL;
    return 1;
}
