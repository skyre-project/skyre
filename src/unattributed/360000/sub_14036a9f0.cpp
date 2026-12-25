// name: Tan_Execute  // src: EXE (script command table entry 142089300 "Tan": its execute function)
// sub_14036a9f0: script command handler for Tan / Atan
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include "global_names.h"  // global names

// Script::ParseParameters
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, char* ctx, ...);  // 140344ca0
extern "C" float atanf_a9936(float x);  // 1415a9936
extern "C" float crt_tanf(float x);  // 1415a9942

extern "C" float DAT_14182480c;
extern "C" float DAT_1418121c8;

extern "C" bool sub_14036a9f0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* extraA /* src: GUESS (low) */, TESObjectREFR* extraB /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* outValue /* src: GUESS (high) */, unsigned* offset /* src: GUESS (high) */) {
    int isInverse = 0;  // src: GUESS (medium) — out flag set by ParseParameters
    float val = 0.0f;  // src: GUESS (medium) — parsed numeric argument
    if (!Script_ParseParameters((char*)self, (char*)data, offset, extraA, (long long)extraB, script, (char*)ctx, &val, &isInverse))
        return false;

    float res;  // src: GUESS (medium) — computed trig result
    if (isInverse)
        res = atanf_a9936(val) * kFloat_57p29578;
    else
        res = crt_tanf(val * kFloat_0p01745329);

    *outValue = res;
    return true;
}
