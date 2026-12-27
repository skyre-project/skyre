// name: SameRace_Execute  // src: EXE (script command table entry 14207f800 "SameRace": its execute function)
// sub_140353b50: calls sub_140344ca0 with a stack-local out slot; on success forwards v10[0] to sub_140331170.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/Script.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char SameRace_Condition(TESObjectREFR*, long long, int, long long*);  // 140331170

extern "C" char sub_140353b50(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (low) */, TESObjectREFR* target /* src: GUESS (low) */, TESObjectREFR* extra /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* out /* src: GUESS (medium) */, int* offset /* src: GUESS (medium) */) {
    long long results[1];  // src: GUESS (medium)
    results[0] = 0;
    char parsed = Script_ParseParameters(self, (char*)data, offset, target, extra, scriptObj, ctx, results);  // src: GUESS (medium)
    if (!parsed)
        return parsed;
    return SameRace_Condition(target, results[0], 0, (long long*)out);  // src: GUESS (low)
}
