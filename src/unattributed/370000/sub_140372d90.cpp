// name: SetUFOCamSpeedMult_Execute  // src: EXE (script command table entry 1420905b0 "SetUFOCamSpeedMult": its execute function)
// sub_140372d90: forwards 8 args to sub_140344ca0 via a local float out-slot; on success stores v9[0] to DAT_1420ba1f8 and returns 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" float DAT_1420ba1f8;

extern "C" char sub_140372d90(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* reserved /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    // out-slot for the parsed float; only element 0 is kept
    float outValues[6];  // src: GUESS (low)
    // forwards to Script::ParseParameters (sub_140344ca0)
    char parsed = Script_ParseParameters(self, (char*)data, off, reference, secondRef, script, ctx, outValues);  // src: GUESS (medium)
    if (parsed) {
        fFreeCameraTranslationSpeed_Camera = outValues[0];
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
