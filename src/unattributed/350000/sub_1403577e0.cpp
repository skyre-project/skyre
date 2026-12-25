// name: EvaluateOwnerFlagCondition  // src: GUESS (confidence: low) (writes 0.0 or 1.0 to out-param based on owner flag check with mask 0x40, returns 1)
// sub_1403577e0: zero *a7; if (a3 && a6 && owner check(a6,0,0x40)) *a7 = 1.0; return 1
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "skd_ints.h"

struct Owner;
extern "C" bool ScriptLocals_CheckActionFlag(Owner* self, long long key, unsigned mask);  // 140341cb0

extern "C" char sub_1403577e0(SCRIPT_PARAMETER* self /* src: GUESS (low) */, s64 a2 /* src: GUESS (low) */, TESObjectREFR* flag /* src: GUESS (low) */, TESObjectREFR* a4 /* src: GUESS (low) */, int a5 /* src: GUESS (low) */, Owner* owner /* src: GUESS (medium) */, u64* out /* src: GUESS (medium) */) {
    *out = 0;  // default result is 0.0
    if (((long long)flag) && owner && ScriptLocals_CheckActionFlag(owner, 0, 0x40))
        *out = 0x3FF0000000000000ULL;  // 1.0 as double bits
    return 1;
}
