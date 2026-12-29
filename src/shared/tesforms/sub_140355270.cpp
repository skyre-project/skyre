// name: GetPCIsClass_Execute  // src: EXE (script command table entry 1420812e0 "GetPCIsClass": its execute function)
// sub_140355270: if sub_140344ca0 succeeds, forward v9[0] to sub_1403336f0 with the global context.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "script_parse.h"  // ScriptParseSlots: out-slot block of Script::ParseParameters callers
#include "global_names.h"  // global names
struct TESClass;
struct TESObjectREFR;
struct PlayerCharacter;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char GetIsClass_Condition(TESObjectREFR* ctx, TESClass* v, void* zero, void* outValue);  // 1403336f0
extern "C" PlayerCharacter* DAT_143230778;

// Script::ParseParameters(params, data, off, ...) fills parsedArgs; on success the first value goes to sub_1403336f0.
extern "C" char sub_140355270(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* outPtr /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    char parsed;  // src: GUESS (medium)
    ScriptParseSlots parsedArgs;  // src: GUESS (medium)
    parsedArgs.slot[0] = 0;
    parsed = Script_ParseParameters(self, (char*)data, off, reference, secondRef, script, ctx, parsedArgs.slot);  // src: GUESS (low)
    if (parsed)
        return GetIsClass_Condition((TESObjectREFR*)g_pPlayer, (TESClass*)parsedArgs.slot[0], 0, outPtr);
    return parsed;  // src: GUESS (low)
}
