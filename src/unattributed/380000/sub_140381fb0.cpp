// name: ResetAmiiboUsage_Execute  // src: EXE (script command table entry 142095c40 "ResetAmiiboUsage": its execute function)
// sub_140381fb0: zero-init local, forward 8 args to sub_140344ca0, return (result != 0).
// sub_140344ca0 is Script::ParseParameters; the trailing argument is the zeroed scratch buffer.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" bool sub_140381fb0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* flags /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* unusedArg /* src: GUESS (low) */, unsigned* offset /* src: GUESS (medium) */) {
    unsigned paramBuf[6];  // src: GUESS (medium) zeroed scratch passed as the trailing argument
    paramBuf[0] = 0;
    return Script_ParseParameters(self, (char*)data, offset, flags, secondRef, scriptObj, ctx, paramBuf) != 0;
}
