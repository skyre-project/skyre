// name: SetLensFlareGlobalIntensity_Execute  // src: EXE (script command table entry 14208dbd0 "SetLensFlareGlobalIntensity": its execute function)
// Sets the lens flare global intensity (optionally via sub_140344ca0) and logs it.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_1418408b8[];
extern "C" float DAT_1420d6ee8;

extern "C" char sub_14036e940(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* extra3 /* src: GUESS (low) */, TESObjectREFR* extra4 /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* unused7 /* src: GUESS (low) */, unsigned* offset /* src: GUESS (medium) */) {
    float intensity = 0.0f;  // src: GUESS (high)
    float parsedValue = 0.0f;  // src: GUESS (high)
    char ok;  // src: GUESS (high)
    // Parsed value is only used when a parameter string is present.
    if (self) {
        ok = Script_ParseParameters(self, (char*)data, offset, extra3, extra4, script, ctx, &parsedValue);  // src: GUESS (low)
        if (!ok)
            return ok;  // src: GUESS (low)
        intensity = parsedValue;
    }
    fLensFlareGlobalIntensity_ImageSpace = intensity;
    ConsoleLog_PrintLine(g_pConsoleLog, str_LensFlareGlobalIntensitySetToF, (double)intensity);
    return 1;
}
