// name: SetFavorState_Execute  // src: EXE (script command table entry 14208b0b0 "SetFavorState": its execute function)
// sub_140368b40: tag-checked dispatch via sub_140344ca0 (Script::ParseParameters) / sub_140687cd0 (Actor::SetCommandState), always returns true
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESForm.h"
struct Actor;
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void Actor_SetCommandState(Actor* param_1, char param_2);  // 140687cd0

extern "C" char sub_140368b40(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* obj /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* unused7 /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    TESForm* target = 0;  // src: GUESS (medium)
    // type byte 0x3e gates the follow-up call
    if (obj->formType == 0x3e)
        target = obj;
    if (target) {
        int result = 0;  // src: GUESS (medium)
        if (Script_ParseParameters(self, (char*)data, off, obj, secondRef, script, ctx, &result)) {
            Actor_SetCommandState((Actor*)target, result != 0);
        }
    }
    return 1;
}
