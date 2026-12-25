// name: SetAlly_Execute  // src: EXE (script command table entry 142081060 "SetAlly": its execute function)
// sub_140360250: calls sub_140344ca0 to collect two 64-bit values; on success zeroes *a7, then runs sub_1403b4f90 pairs and sub_140786610 on the global.
#include "types/ProcessLists.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/TESFaction.h"
#include "global_names.h"  // global names
struct TESFaction;
struct ProcessLists;
extern "C" ProcessLists* DAT_14219e570;
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" long long TESFaction_SetFactionFightReaction(TESFaction* a, TESFaction* b, int c);  // 1403b4f90

extern "C" char sub_140360250(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* param3 /* src: GUESS (low) */, TESObjectREFR* param4 /* src: GUESS (low) */, Script* scriptPtr /* src: GUESS (low) */, ScriptLocals* context /* src: GUESS (low) */, double* out /* src: GUESS (low) */, unsigned* offset /* src: GUESS (medium) */) {
    long long firstValue = 0;  // src: GUESS (low)
    TESFaction* secondValue = 0;  // src: GUESS (low) [retyped secondValue -> TESFaction: GUESS (confidence: low), read off the code]
    int flag60 = 0;  // src: GUESS (low)
    int flag64 = 0;  // src: GUESS (low)
    char parsed = Script_ParseParameters((char*)self, (char*)data, offset, param3, (long long)param4, scriptPtr, (long long)context, &firstValue, &secondValue, &flag60, &flag64);  // src: GUESS (low)
    if (parsed) {
        TESFaction* second = secondValue;  // src: GUESS (low)
        *out = 0;
        if (second) {
            if (firstValue) {
                TESFaction_SetFactionFightReaction((TESFaction*)firstValue, second, flag60 ? 3 : 2);
                secondValue->SetFactionFightReaction((TESFaction*)firstValue, flag64 ? 3 : 2);
                ProcessLists_pInstance->ClearCachedFactionFightReactions();
            }
        }
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
