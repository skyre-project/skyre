// name: EssentialDeathReload_Execute  // src: EXE (script command table entry 1420852a0 "EssentialDeathReload": its execute function)
// sub_14035f090: forwards to sub_140344ca0 with a 520-byte stack scratch buffer, returns bool(result != 0).
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" bool sub_14035f090(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* a7 /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    char scratch[520];  // src: GUESS (high) scratch buffer passed as the trailing argument
    return Script_ParseParameters(self, (char*)data, off, reference, secondRef, scriptObj, ctx, scratch) != 0;
}
