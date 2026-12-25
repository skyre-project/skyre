// name: GetLastBumpDirection_Execute  // src: EXE (script command table entry 14208b330 "GetLastBumpDirection": its execute function)
// sub_140368830: if sub_140344ca0(...) succeeds, tail-call sub_14033df60(a3,0,0,a7); else return 0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
// Opaque_14033df60_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033df60_a3;
// Opaque_14033df60_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033df60_a2;
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" char GetLastBumpDirection_Condition(TESObjectREFR* a, Opaque_14033df60_a2*, Opaque_14033df60_a3*, double* d);

extern "C" char sub_140368830(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* target /* src: GUESS (low) */, TESObjectREFR* extra /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* out /* src: GUESS (low) */, unsigned* offset /* src: GUESS (medium) */) {
    // Parse the script parameters first (Script::ParseParameters); only dispatch when parsing succeeds.
    if (Script_ParseParameters((char*)self, (char*)data, offset, target, (long long)extra, script, (long long)ctx))
        return GetLastBumpDirection_Condition(target, 0, 0, out);  // Script_GetLastBumpDirection
    return 0;
}
