// name: Cos_Execute  // src: EXE (script command table entry 1420892b0 "Cos": its execute function)
// sub_14036a920: cloned from sub_14036a850 (same instruction shape; address references re-pointed by shapeclone.py)
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <math.h>
// sub_14036a920: parse-helper wrapper; returns sin(deg) or asin(clamp)*deg as double via a7
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" float crt_cosf(float);  // 1415a98e8
extern "C" float acosf_a98fa(float);  // 1415a98fa

// Parses a script parameter, then writes sin(deg) or asin(clamped)*deg to *outAngle.
extern "C" char sub_14036a920(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* outAngle /* src: GUESS (medium) */, unsigned* offset /* src: GUESS (medium) */) {
    char parsed;  // src: GUESS (high)
    float rawValue;  // src: GUESS (medium)
    unsigned clampBits;  // src: GUESS (medium)
    float degrees;  // src: GUESS (medium)
    float value;  // src: GUESS (medium)
    int isArcSine;  // src: GUESS (medium)
    isArcSine = 0;
    rawValue = 0.0f;
    parsed = Script_ParseParameters((char*)self, (char*)data, offset, reference, (long long)secondRef, script, (long long)ctx, &rawValue, &isArcSine);  // src: GUESS (low)
    if (parsed) {
        value = rawValue;
        if (isArcSine) {
            // asin domain is [-1, 1]; clamp out-of-range input
            clampBits = 0xBF800000u;
            if (rawValue < -1.0f || (clampBits = 0x3F800000u, rawValue > 1.0f))
                value = *(float*)&clampBits;
            degrees = acosf_a98fa(value) * 57.295776f;
        } else {
            degrees = crt_cosf(rawValue * 0.017453292f);
        }
        *outAngle = degrees;
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
