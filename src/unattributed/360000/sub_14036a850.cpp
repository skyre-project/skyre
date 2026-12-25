// name: Sin_Execute  // src: EXE (script command table entry 142089260 "Sin": its execute function)
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <math.h>
// sub_14036a850: parse-helper wrapper; returns sin(deg) or asin(clamp)*deg as double via a7
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" float crt_sinf(float);  // 1415a98ee
extern "C" float asinf_a9900(float);  // 1415a9900

extern "C" char sub_14036a850(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* ctxA /* src: GUESS (low) */, TESObjectREFR* ctxB /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* out /* src: GUESS (high) */, unsigned* off /* src: GUESS (medium) */) {
    char parsed;  // src: GUESS (medium)
    float value;  // src: GUESS (medium)
    unsigned bits;  // src: GUESS (high)
    float degrees;  // src: GUESS (medium)
    float raw;  // src: GUESS (medium)
    int isArcFunc;  // src: GUESS (low)
    isArcFunc = 0;
    raw = 0.0f;
    parsed = Script_ParseParameters((char*)self, (char*)data, off, ctxA, (long long)ctxB, script, (long long)ctx, &raw, &isArcFunc);  // src: GUESS (low)
    if (parsed) {
        value = raw;
        if (isArcFunc) {
            // asin domain is [-1, 1]; clamp out-of-range input to the bounds
            bits = 0xBF800000u;
            if (raw < -1.0f || (bits = 0x3F800000u, raw > 1.0f))
                value = *(float*)&bits;
            // 57.295776 = 180/pi: radians to degrees
            degrees = asinf_a9900(value) * 57.295776f;
        } else {
            // 0.017453292 = pi/180: degrees to radians before sin
            degrees = crt_sinf(raw * 0.017453292f);
        }
        *out = degrees;
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
