// name: SameFaction_Execute  // src: EXE (script command table entry 14207f7b0 "SameFaction": its execute function)
// sub_140353ad0: calls sub_140344ca0 with a local out-slot; on success forwards v10[0] to sub_140331010.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char SameFaction_Condition(TESObjectREFR* self, char* other, long long a3, double* out);  // 140331010

extern "C" char sub_140353ad0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* scriptRef /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (medium) */, Script* scriptObj /* src: GUESS (medium) */, ScriptLocals* locals /* src: GUESS (medium) */, double* outValue /* src: GUESS (low) */, int* parseOffset /* src: GUESS (low) */) {
    long long outSlot[1];  // src: GUESS (medium) out-slot filled by the parser
    outSlot[0] = 0;
    char parsed = Script_ParseParameters(self, (char*)data, parseOffset, scriptRef, secondRef, scriptObj, locals, outSlot);  // src: GUESS (medium)
    if (!parsed)
        return parsed;
    return SameFaction_Condition(scriptRef, (char*)outSlot[0], 0, outValue);  // src: GUESS (low)
}
