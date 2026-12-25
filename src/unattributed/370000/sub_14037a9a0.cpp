// name: ShowHighMaxHeights_Execute  // src: EXE (script command table entry 1420926d0 "ShowHighMaxHeights": its execute function)
// sub_14037a9a0: zero-init local, forward 8 args to sub_140344ca0, return (result != 0)
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" bool sub_14037a9a0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* arg3 /* src: GUESS (low) */, TESObjectREFR* arg4 /* src: GUESS (low) */, Script* arg5 /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* unusedArg /* src: GUESS (high) */, unsigned* offset /* src: GUESS (medium) */) {
    unsigned scratch[6];  // src: GUESS (medium) zero-init scratch passed to the callee
    scratch[0] = 0;
    return Script_ParseParameters(self, (char*)data, offset, arg3, arg4, arg5, ctx, scratch) != 0;
}
