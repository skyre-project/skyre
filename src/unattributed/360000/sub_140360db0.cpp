// name: RemoveImageSpaceModifierCrossFade_Execute  // src: EXE (script command table entry 14208bc40 "RemoveImageSpaceModifierCrossFade": its execute function)
// sub_140360db0: sets float 1.0 out-param, calls sub_140344ca0 with it; on success forwards the float to sub_1402a4400 and returns 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct ImageSpaceModifierInstanceForm;
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" ImageSpaceModifierInstanceForm* ImageSpaceModifierInstanceForm_StopCrossFade(float);  // 1402a4400

extern "C" char sub_140360db0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* reference /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (medium) */, Script* scriptObj /* src: GUESS (medium) */, ScriptLocals* locals /* src: GUESS (medium) */, double* a7, int* off /* src: GUESS (medium) */) {
    float value[6];  // src: GUESS (medium) out-param; only value[0] is read
    value[0] = 1.0f;  // default cross-fade strength when no param is given
    bool parsed = Script_ParseParameters(self, (char*)data, off, reference, secondRef, scriptObj, locals, value);  // src: GUESS (medium)
    if (parsed) {
        ImageSpaceModifierInstanceForm_StopCrossFade(value[0]);
        return 1;
    }
    return parsed;
}
