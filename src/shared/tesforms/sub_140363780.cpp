// name: SetBroadcastState_Execute  // src: EXE (script command table entry 142087cd0 "SetBroadcastState": its execute function)
// sub_140363780: forwards to sub_140344ca0 with a zeroed 4-byte ctx buffer; returns (result != 0).
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" bool sub_140363780(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* locals /* src: GUESS (low) */, double* unused7 /* src: GUESS (low) */, int* offsetOut /* src: GUESS (medium) */) {
    int outs[6];  // src: GUESS (medium) output slots for the callee's variadic args
    outs[0] = 0;
    // retail: ExtractArgs(params, data, offsetOut, reference, secondRef, scriptObj, locals, outs...) (stack slots 0..2 = secondRef, scriptObj, locals; vcall3 stackarg_audit)
    return Script_ParseParameters(self, (char*)data, offsetOut, reference, secondRef, scriptObj, locals, outs) != 0;
}
