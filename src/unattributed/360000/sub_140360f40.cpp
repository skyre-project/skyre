// name: ShowLockpickMenu_Execute  // src: EXE (script command table entry 142087c30 "ShowLockpickMenu": its execute function)
// sub_140360f40: stores 3 into a local and forwards to sub_140344ca0, returns true.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" char sub_140360f40(SCRIPT_PARAMETER* self /* src: GUESS (high) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (high) */, TESObjectREFR* reference /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (medium) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* a7, unsigned* off /* src: GUESS (high) */) {
    int typeInfo[6];  // src: GUESS (medium) (format code array passed to ParseParameters)
    // single format code: 3 for the one parameter being parsed
    typeInfo[0] = 3;
    Script_ParseParameters(self, (char*)data, off, reference, secondRef, script, ctx, typeInfo);
    return 1;
}
