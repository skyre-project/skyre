// name: StartMisterSandMan_Execute  // src: EXE (script command table entry 142081150 "StartMisterSandMan": its execute function)
// sub_140364d20: forwards to sub_140344ca0 with a zeroed out-slot; returns (result != 0).
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" bool sub_140364d20(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* extraA /* src: GUESS (low) */, TESObjectREFR* extraB /* src: GUESS (low) */, Script* extraC /* src: GUESS (low) */, ScriptLocals* script /* src: GUESS (medium) */, double* unusedArg /* src: GUESS (low) */, int* offset /* src: GUESS (medium) */) {
    long long resultSlot = 0;  // zeroed out-slot passed to ParseParameters; its value is never read here
    return Script_ParseParameters(self, (char*)data, offset, extraA, extraB, extraC, script, &resultSlot) != 0;
}
