// name: SetPCYoung_Execute  // src: EXE (script command table entry 142088220 "SetPCYoung": its execute function)
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
struct PlayerCharacter;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void Actor_SetFlag6AndReset3D(void* obj, bool flag);  // 140741980
extern "C" PlayerCharacter* DAT_143230778;

// Wrapper around Script::ParseParameters; on success, passes whether the first parsed value is nonzero to DAT_143230778's handler.
extern "C" char sub_1403647f0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* locals /* src: GUESS (low) */, double* unusedArg7 /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    unsigned parsedValues[6];  // src: GUESS (medium)
    parsedValues[0] = 0;
    char parsed = Script_ParseParameters(self, (char*)data, off, reference, secondRef, scriptObj, locals, parsedValues);  // src: GUESS (medium)
    if (parsed) {
        Actor_SetFlag6AndReset3D(g_pPlayer, parsedValues[0] != 0);
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
