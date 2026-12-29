// name: ApplyImageSpaceModifier_Execute  // src: EXE (script command table entry 142086790 "ApplyImageSpaceModifier": its execute function)
// sub_140360c20: forwards to sub_140344ca0 with a local out-slot; on success calls sub_1402a3940(out, DAT_141b5be28, 0) and returns 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "global_names.h"  // global names
struct ImageSpaceModifierInstanceForm;
struct NiAVObject;
extern "C" ImageSpaceModifierInstanceForm* ImageSpaceModifierInstanceForm_Trigger_a3940(void* form /* src: GUESS (medium) */, float strength /* src: GUESS (medium) */, NiAVObject* flags /* src: GUESS (low) */);  // 1402a3940
extern "C" bool Script_ParseParameters(char* params /* src: GUESS (medium) */, char* data /* src: GUESS (medium) */, unsigned* off /* src: GUESS (medium) */, long long a4 /* src: GUESS (low) */, long long a5 /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */, ...);  // 140344ca0
extern "C" char DAT_141b5be28[];

extern "C" char sub_140360c20(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* flags /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* a7 /* src: GUESS (low) */, int* offset /* src: GUESS (medium) */) {
    long long outForm = 0;  // src: GUESS (low)
    float strength = *(float*)kFloat_1_copy10;  // src: GUESS (low)
    char parsed = Script_ParseParameters((char*)self, (char*)data, (unsigned*)offset, (long long)flags, (long long)secondRef, script, (long long)ctx, &outForm, &strength);  // src: GUESS (medium)
    if (parsed) {
        // Trigger the modifier only when parsing succeeded.
        ImageSpaceModifierInstanceForm_Trigger_a3940((void*)outForm, strength, 0);
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
