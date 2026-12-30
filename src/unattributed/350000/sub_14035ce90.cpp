// name: SetWeather_Execute  // src: EXE (script command table entry 142083bd0 "SetWeather": its execute function)
// sub_14035ce90 — script command handler forwarding parsed form and flag to sub_140415440
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/Sky.h"
#include <stdint.h>
struct Sky;
struct TESWeather;

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, char* ctx, ...);  // 140344ca0
extern "C" void Sky_SetWeather(Sky* sky /* src: GUESS (medium) */, TESWeather* form /* src: GUESS (medium) */, bool hasFlag /* src: GUESS (medium) */, bool noLog /* src: GUESS (medium) */);  // 140415440

extern "C" __declspec(thread) char tls_systemOutput;

extern "C" bool sub_14035ce90(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* reserved3 /* src: GUESS (low) */, TESObjectREFR* reserved4 /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* unused7 /* src: GUESS (low) */, unsigned* offset /* src: GUESS (medium) */) {
    void* form = nullptr;  // src: GUESS (medium) (filled by script parser as the target form)
    int flag = 0;  // src: GUESS (low) (parser output, nonzero enables the flag)
    // Parse the command arguments; bail out if parsing fails.
    if (!Script_ParseParameters((char*)self, (char*)data, offset, reserved3, (long long)reserved4, script, (char*)ctx, &form, &flag))
        return false;

    bool noLog = (tls_systemOutput == 0);  // src: GUESS (medium) (thread-local flag gates logging)
    bool hasFlag = (flag != 0);  // src: GUESS (medium) (nonzero parsed flag)
    Sky* sky = Sky::GetInstance();  // src: GUESS (high) (singleton returns Sky*)
    Sky_SetWeather(sky, (TESWeather*)form, hasFlag, noLog);
    return true;
}
