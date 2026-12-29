// name: GetLeveledEncounterValue_Execute  // src: EXE (script command table entry 142080480 "GetLeveledEncounterValue": its execute function)
// GetLeveledEncounterValue helper: lookup, scale by float, truncate, clamp >= 1.0, debug log if TLS flag set.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" float ExtraLevCreaModifier_GetMultiplier_84a50(int v);  // 140184a50
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_140364130(SCRIPT_PARAMETER* self /* src: GUESS (high) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (high) */, TESObjectREFR* refr /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* locals /* src: GUESS (low) */, double* valueOut /* src: GUESS (medium) */, int* outOffset /* src: GUESS (medium) */) {
    double* out = valueOut;  // src: GUESS (medium) alias of the output slot
    *(long long*)out = 0;
    *(unsigned*)&valueOut = 4;
    if (!Script_ParseParameters(self, (char*)data, outOffset, refr, secondRef, scriptObj, locals, &valueOut))
        return 0;
    if (refr) {
        unsigned short calcLevel = refr->GetCalcLevel(false);  // src: GUESS (medium) GetCalcLevel result
        unsigned lookupKey = *(unsigned*)&valueOut;  // src: GUESS (low) parsed script float bits
        *out = calcLevel;
        __m128d scaled = _mm_set_sd(ExtraLevCreaModifier_GetMultiplier_84a50(lookupKey) * *out);  // src: GUESS (low) scaled value
        double scaledDouble = _mm_cvtsd_f64(scaled);  // src: GUESS (low) scaled value as double
        s64 truncated = _mm_cvttsd_si64(scaled);  // src: GUESS (medium) truncated integer
        double clamped = scaledDouble;  // src: GUESS (medium) result after truncation fix-up
        if (truncated != (long long)0x8000000000000000ULL && (double)truncated != scaledDouble) {
            truncated -= _mm_movemask_pd(_mm_unpacklo_pd(scaled, scaled)) & 1;
            clamped = truncated;
        }
        *out = clamped;
        if (clamped < 1.0) {  // minimum encounter value is 1
            *(long long*)out = 0x3ff0000000000000LL;
            clamped = 1.0;
        }
        if (*(unsigned char*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x600))
            ConsoleLog_PrintLine(g_pConsoleLog, "GetLeveledEncounterValue >> %0.2f", clamped);
    }
    return 1;
}
