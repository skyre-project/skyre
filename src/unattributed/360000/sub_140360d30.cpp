// name: ApplyImageSpaceModifierCrossFade_Execute  // src: EXE (script command table entry 14208bbf0 "ApplyImageSpaceModifierCrossFade": its execute function)
// sub_140360d30: calls sub_140344ca0 with a float out-slot; on success calls sub_1402a4100(v10, f) and returns true.
#include "types/ImageSpaceModifierInstanceForm.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct ImageSpaceModifierInstanceForm;
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" ImageSpaceModifierInstanceForm* ImageSpaceModifierInstanceForm_TriggerCrossFade(void* p, float f);  // 1402a4100
extern "C" float DAT_141b5be28;

extern "C" bool sub_140360d30(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* extra0 /* src: GUESS (low) */, TESObjectREFR* extra1 /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* unused7 /* src: GUESS (low) */, int* offset /* src: GUESS (medium) */) {
    ImageSpaceModifierInstanceForm* out = 0;  // src: GUESS (medium) out slot filled by the parser
    float value = kFloat_1_copy10;  // src: GUESS (medium) float default
    bool ok = Script_ParseParameters((char*)self, (char*)data, (unsigned*)offset, extra0, (long long)extra1, script, (long long)ctx, &out, &value);  // src: GUESS (low)
    if (ok) {
        ImageSpaceModifierInstanceForm_TriggerCrossFade(out, value);
        return true;
    }
    return ok;  // src: GUESS (low)
}
