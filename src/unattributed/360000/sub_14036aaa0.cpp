// name: Sqrt_Execute  // src: EXE (script command table entry 142089350 "Sqrt": its execute function)
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" char sub_14036aaa0(SCRIPT_PARAMETER* self /* src: GUESS (high) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (high) */, TESObjectREFR* unk3 /* src: GUESS (low) */, TESObjectREFR* unk4 /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* outLength /* src: GUESS (medium) */, unsigned* off /* src: GUESS (high) */) {
    float components[6];  // src: GUESS (low)
    components[0] = 0.0f;
    // Script parse fills components[0] with the squared value; the length is its square root.
    char parsed = Script_ParseParameters(self, (char*)data, off, unk3, unk4, script, ctx, components);  // src: GUESS (low)
    if (!parsed)
        return parsed;  // src: GUESS (low)
    *outLength = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(components[0])));
    return 1;
}
