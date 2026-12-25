// name: ShowLockpickMenuDebug_Execute  // src: EXE (script command table entry 142089080 "ShowLockpickMenuDebug": its execute function)
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

// Parses script function parameters; first type slot is set to 3 before the call.
extern "C" char sub_140360fa0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* compileCtx /* src: GUESS (low) */, TESObjectREFR* lineInfo /* src: GUESS (low) */, Script* scriptArg /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* paramCount /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    int paramTypes[6];  // src: GUESS (low) (type list passed to parser as variadic)
    paramTypes[0] = 3;
    Script_ParseParameters(self, (char*)data, off, compileCtx, lineInfo, scriptArg, ctx, paramTypes);
    return 1;
}
