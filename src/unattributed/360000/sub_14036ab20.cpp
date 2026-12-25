// name: Log_Execute  // src: EXE (script command table entry 1420893a0 "Log": its execute function)
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <math.h>
// sub_14036ab20: if sub_140344ca0 succeeds, store log(X)/log(base) (or 0 when base==1) to *result and return 1.
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" float crt_logf(float);  // 1415a993c

extern "C" char sub_14036ab20(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* unk3 /* src: GUESS (low) */, TESObjectREFR* unk4 /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* result /* src: GUESS (medium) */, int* offset /* src: GUESS (medium) */) {
    float logBase = 2.7182817f;  // src: GUESS (medium)
    float values[3];  // src: GUESS (low)
    values[0] = 0.0f;
    char parsed = Script_ParseParameters((char*)self, (char*)data, (unsigned*)offset, unk3, (long long)unk4, script, (long long)ctx, reinterpret_cast<long long>(values), reinterpret_cast<long long>(&logBase));  // src: GUESS (medium)
    if (parsed) {
        double logValue;  // src: GUESS (medium)
        if (logBase == 1.0f) {
            logValue = 0.0;
        } else {
            float logX = crt_logf(values[0]);  // src: GUESS (medium)
            float logResult = logX / crt_logf(logBase);  // src: GUESS (medium)
            logValue = logResult;
        }
        *result = logValue;
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
