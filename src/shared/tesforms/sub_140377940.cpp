// name: ToggleCastShadows_Execute  // src: EXE (script command table entry 142093850 "ToggleCastShadows": its execute function)
// sub_140377940: forwards args to sub_140344ca0 with a 520-byte scratch buffer; always returns true.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" char sub_140377940(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* arg7 /* src: GUESS (low) */, int* offset /* src: GUESS (medium) */) {
    char scratch[520];  // src: GUESS (medium) scratch buffer handed to the parser as its trailing argument
    Script_ParseParameters(self, (char*)data, offset, reference, secondRef, scriptObj, ctx, scratch);
    return 1;
}
