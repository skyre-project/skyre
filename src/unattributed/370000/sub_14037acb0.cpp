// name: PrintQuestSceneInfo_Execute  // src: EXE (script command table entry 142092e50 "PrintQuestSceneInfo": its execute function)
// sub_14037acb0: zero a local qword, forward 7 args plus &local to sub_140344ca0 (Script::ParseParameters), return 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params /* src: GUESS (medium) */, const char* data /* src: GUESS (medium) */, void* off /* src: GUESS (medium) */, TESObjectREFR* a4 /* src: GUESS (low) */, TESObjectREFR* a5 /* src: GUESS (low) */, void* script /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, void*);  // 140344ca0

extern "C" char sub_14037acb0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* flags /* src: GUESS (low) */, int* offset /* src: GUESS (medium) */) {
    // Out-value starts at 0; ParseParameters writes through its address.
    s64 outValue = 0;  // src: GUESS (medium)
    Script_ParseParameters(self, (char*)data, offset, reference, secondRef, script, ctx, &outValue);
    return 1;
}
