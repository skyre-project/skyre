// name: StartRadioConversation_Execute  // src: EXE (script command table entry 142087d20 "StartRadioConversation": its execute function)
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "script_parse.h"  // ScriptParseSlots: out-slot block of Script::ParseParameters callers
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" bool sub_1403637f0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* parseFlags /* src: GUESS (low) */, TESObjectREFR* parseState /* src: GUESS (low) */, Script* scriptRef /* src: GUESS (low) */, ScriptLocals* context /* src: GUESS (low) */, double* unusedArg /* src: GUESS (high) */, int* offset /* src: GUESS (medium) */) {
    unsigned long long zeroedArg[1];  // variadic slot passed to ParseParameters, always 0 here  // src: GUESS (medium)
    zeroedArg[0] = 0;
    return Script_ParseParameters(self, (char*)data, offset, parseFlags, parseState, scriptRef, context, zeroedArg) != 0;
}
