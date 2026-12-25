// name: IsCellOwner_Execute  // src: EXE (script command table entry 142084210 "IsCellOwner": its execute function)
// sub_14035d4b0: call sub_140344ca0 to parse; on success forward result to sub_140337910 with global ctx+0x40.
#include "types/TESBoundObject.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/PlayerCharacter.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void IsCellOwner_Condition(TESObjectREFR* a3, long long v, void* ctx, double* out);  // 140337910
extern "C" PlayerCharacter* DAT_143230778;

extern "C" char sub_14035d4b0(SCRIPT_PARAMETER* self /* src: GUESS (high) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* ownerCtx /* src: GUESS (low) */, TESObjectREFR* auxCtx /* src: GUESS (low) */, Script* scriptArg /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* outFloat /* src: GUESS (medium) */, int* offset /* src: GUESS (medium) */) {
    long long parseOut[3];  // src: GUESS (low)
    parseOut[0] = 0;
    TESBoundObject* owner = nullptr;  // src: GUESS (low) second parsed parameter, the player's base form when absent
    *outFloat = 0.0;
    char parsed = Script_ParseParameters((char*)self, (char*)data, (unsigned*)offset, ownerCtx, (long long)auxCtx, scriptArg, (long long)ctx, parseOut, &owner);  // src: GUESS (medium)
    if (parsed) {
        if (!owner)
            owner = g_pPlayer->data.objectReference;
        IsCellOwner_Condition(ownerCtx, parseOut[0], owner, outFloat);
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
