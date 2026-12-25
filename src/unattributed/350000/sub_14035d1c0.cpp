// name: IncrementPCSkill_Execute  // src: EXE (script command table entry 142083f40 "IncrementPCSkill": its execute function)
// sub_14035d1c0: call sub_140344ca0 with a local out-slot; on success forward v9[0] to sub_140749a20 and return 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "global_names.h"  // global names
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void sub_140749a20(void* a, void* b, void* c);
extern "C" char* DAT_143230778;

// Script::ParseParameters wrapper: parses into a local out-slot, forwards the first slot on success.
extern "C" char sub_14035d1c0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* argA /* src: GUESS (low) */, TESObjectREFR* argB /* src: GUESS (low) */, Script* argC /* src: GUESS (low) */, ScriptLocals* scriptPtr /* src: GUESS (low) */, double* ctx /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    unsigned outSlots[6];  // src: GUESS (medium)
    outSlots[0] = 0;
    char ok = Script_ParseParameters(self, (char*)data, off, argA, argB, scriptPtr, ctx, outSlots);  // src: GUESS (medium)
    if (ok) {
        sub_140749a20(g_pPlayer, (char*)(unsigned long long)outSlots[0], (char*)1);
        return 1;
    }
    return ok;  // src: GUESS (low)
}
