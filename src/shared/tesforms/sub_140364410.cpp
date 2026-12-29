// name: SetQuestDelay_Execute  // src: EXE (script command table entry 142087f00 "SetQuestDelay": its execute function)
// Calls sub_140344ca0 with a float out-param; on success stores it into *(v9+0xd8), invokes v9->vt[0x50](v9,4), returns 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"

namespace {
// Struct_140364410_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140364410_target {
    unsigned char _pad_0[0xD8];
    float unkD8;  // D8
};
static_assert(sizeof(Struct_140364410_target) == 0xDC, "Struct_140364410_target layout");
}
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0

extern "C" char sub_140364410(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* unusedFlag /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    Struct_140364410_target* target = 0;  // src: GUESS (medium) object that receives the float
    float value = 0.0f;  // src: GUESS (medium) parsed float
    char ok = Script_ParseParameters((char*)self, (char*)data, off, reference, (long long)secondRef, scriptObj, (long long)ctx, &target, &value);  // src: GUESS (low)
    if (ok) {
        if (target) {
            // Store the parsed value, then notify the object via vfunc slot 0x50 with code 4.
            target->unkD8 = value;
            (*(void (**)(void*, int))(*(char**)target + 0x50))(target, 4);
        }
        return 1;
    }
    return ok;  // src: GUESS (low)
}
