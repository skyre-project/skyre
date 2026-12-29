// name: GetPCIsRace_Execute  // src: EXE (script command table entry 142081330 "GetPCIsRace": its execute function)
// sub_1403552f0: zero-init local, call sub_140344ca0; on success tail-call sub_140333790 with global ctx.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "script_parse.h"  // ScriptParseSlots: out-slot block of Script::ParseParameters callers
#include "global_names.h"  // global names
struct TESObjectREFR;
struct TESRace;
struct PlayerCharacter;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char Script_GetIsRaceConditionFunction(TESObjectREFR* rcx, TESRace* rdx, void* r8, void* r9);  // 140333790
extern "C" PlayerCharacter* DAT_143230778;

extern "C" char sub_1403552f0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* reference /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (medium) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (low) */, double* result /* src: GUESS (medium) */, unsigned* off /* src: GUESS (medium) */) {
    ScriptParseSlots parsedArgs;  // src: GUESS (low)
    parsedArgs.slot[0] = 0;
    bool ok = Script_ParseParameters(self, (char*)data, off, reference, secondRef, script, ctx, &parsedArgs);  // src: GUESS (medium)
    if (ok)
        return Script_GetIsRaceConditionFunction((TESObjectREFR*)g_pPlayer, (TESRace*)parsedArgs.slot[0], 0, result);
    return ok;  // src: GUESS (low)
}
