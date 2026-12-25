// name: SetTreeWindMagnitude_Execute  // src: EXE (script command table entry 1420919b0 "SetTreeWindMagnitude": its execute function)
// Console command handler: parse float and forward to sub_14043fae0
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void BSTreeManager_SetWindMagnitude(void* self, float val);  // 14043fae0

extern "C" void* DAT_14219e5d8;

extern "C" bool sub_140379800(SCRIPT_PARAMETER* self /* src: GUESS (high) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (high) */, TESObjectREFR* extra0 /* src: GUESS (low) */, TESObjectREFR* extra1 /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* unusedArg /* src: GUESS (low) */, unsigned* off /* src: GUESS (high) */) {
    // Parse one float argument from the console command parameters.
    float val = 0.0f;  // src: GUESS (high)
    if (!Script_ParseParameters(self, (char*)data, off, extra0, extra1, script, ctx, &val))
        return false;

    BSTreeManager_SetWindMagnitude(BSTSingletonSDMBase_QInstancePtr_pinstanceS, val);
    return true;
}
