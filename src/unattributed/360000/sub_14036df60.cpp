// name: RumbleManager_Execute  // src: EXE (script command table entry 142091370 "RumbleManager": its execute function)
// Console command handler: parses two (x, y) float pairs and applies them via sub_140cee260.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, char* ctx, ...);  // 140344ca0
extern "C" void Rumble_AddDiscreteRumble(int which, float x, float y);  // 140cee260

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_14036df60(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* reserved3 /* src: GUESS (low) */, TESObjectREFR* reserved4 /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* unusedDouble /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    float rightY = 0.0f;
    float rightX = 0.0f;
    float leftY = 0.0f;
    float leftX = 0.0f;
    // Parse both pairs first; bail out if the parameter parse fails.
    if (!Script_ParseParameters((char*)self, (char*)data, off, reserved3, (long long)reserved4, script, (char*)ctx, &rightX, &rightY, &leftX, &leftY))
        return false;
    Rumble_AddDiscreteRumble(1, rightX, rightY);
    Rumble_AddDiscreteRumble(0, leftX, leftY);
    return true;
}
