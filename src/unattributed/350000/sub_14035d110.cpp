// name: AdvancePCSkill_Execute  // src: EXE (script command table entry 142082cd0 "AdvancePCSkill": its execute function)
// sub_14035d110: calls sub_140344ca0 with two out-locals; on success, if float out > 0 invokes vtbl+0x7b8 on the global object, returns true.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" PlayerCharacter* DAT_143230778;

extern "C" bool sub_14035d110(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* scriptState /* src: GUESS (low) */, TESObjectREFR* scratch /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* unusedFlags /* src: GUESS (low) */, int* outOffset /* src: GUESS (medium) */) {
    int resultId = 0;  // src: GUESS (low)
    int floatOut = 0;  // src: GUESS (medium)
    bool r = Script_ParseParameters((char*)self, (char*)data, (unsigned*)outOffset, scriptState, (long long)scratch, scriptObj, (long long)ctx, &resultId, &floatOut);
    if (!r)
        return false;
    // Only a positive float result triggers the global object's callback.
    if (*(float*)&floatOut > 0.0f) {
        ((void (*)(void*, int, float, void*, int))(*(PlayerCharacter_vtbl**)g_pPlayer)->UseSkill)(g_pPlayer, resultId, *(float*)&floatOut, nullptr, 0);
    }
    return true;
}
