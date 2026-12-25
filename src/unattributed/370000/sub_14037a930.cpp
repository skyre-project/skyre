// name: ShowLowMaxHeights_Execute  // src: EXE (script command table entry 142092680 "ShowLowMaxHeights": its execute function)
// Wrapper: builds a local {24,0} int pair, forwards 7 args plus two varargs to sub_140344ca0, returns (result != 0).
// Known callee: sub_140344ca0 = Script::ParseParameters
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0

extern "C" bool sub_14037a930(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* extraA /* src: GUESS (low) */, TESObjectREFR* extraB /* src: GUESS (low) */, Script* extraC /* src: GUESS (low) */, ScriptLocals* ctxArg /* src: GUESS (low) */, double* unusedArg /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    int counts[2];  // src: GUESS (low) (two ints passed by address as varargs)
    counts[1] = 0;
    counts[0] = 24;
    return Script_ParseParameters((char*)self, (char*)data, off, extraA, (long long)extraB, extraC, (long long)ctxArg, &counts[1], &counts[0]) != 0;
}
