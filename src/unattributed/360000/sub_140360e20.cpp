// name: SetCellImageSpace_Execute  // src: EXE (script command table entry 142086920 "SetCellImageSpace": its execute function)
// sub_140360e20: zero a 16-byte local, call sub_140344ca0 with it; on success call sub_1402bf3d0 and return 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
extern "C" void TESObjectCELL_SetImageSpace_ExtraList(char* a, char* b);  // 1402bf3d0
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0

extern "C" char sub_140360e20(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* locals /* src: GUESS (low) */, double* a7 /* src: GUESS (low) */, unsigned* offset /* src: GUESS (medium) */) {
    struct {
        long long x;
        long long y;
    } loc;  // src: GUESS (medium) out-params for ParseParameters
    loc.x = 0;
    loc.y = 0;
    bool r = Script_ParseParameters((char*)self, (char*)data, offset, reference, (long long)secondRef, scriptObj, (long long)locals, (char*)&loc.y, (char*)&loc.x);  // src: GUESS (medium)
    if (r) {
        TESObjectCELL_SetImageSpace_ExtraList((char*)loc.y, (char*)loc.x);  // retail rdx = loc.x
        return 1;
    }
    return 0;
}
