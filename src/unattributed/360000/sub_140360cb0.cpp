// name: RemoveImageSpaceModifier_Execute  // src: EXE (script command table entry 1420867e0 "RemoveImageSpaceModifier": its execute function)
// sub_140360cb0: forwards to sub_140344ca0 with a zeroed out-slot and float pointer varargs; on success releases the slot via sub_1402a3dd0 and returns 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void ImageSpaceModifierInstanceForm_Stop(void*);  // 1402a3dd0
extern "C" float DAT_141b5be28;

// sub_1402a3dd0 is ImageSpaceModifierInstanceForm::Stop; it releases the out-slot on success.
extern "C" char sub_140360cb0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* arg4 /* src: GUESS (low) */, TESObjectREFR* arg5 /* src: GUESS (low) */, Script* arg6 /* src: GUESS (low) */, ScriptLocals* arg7 /* src: GUESS (low) */, double* extraArg /* src: GUESS (low) */, int* off /* src: GUESS (medium) */) {
    float defaultFloat = kFloat_1_copy10;  // src: GUESS (low)
    long long outSlot = 0;  // src: GUESS (medium)
    char parsed = Script_ParseParameters((char*)self, (char*)data, (unsigned*)off, arg4, (long long)arg5, arg6, (long long)arg7, &outSlot, &defaultFloat);  // src: GUESS (medium)
    if (parsed) {
        ImageSpaceModifierInstanceForm_Stop((void*)outSlot);
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
