// name: SetPCToddler_Execute  // src: EXE (script command table entry 142088a90 "SetPCToddler": its execute function)
// sub_140364860: call sub_140344ca0 with a local out-slot; on success notify sub_1407419c0 with (slot != 0) and return true.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
struct PlayerCharacter;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void sub_1407419c0(void* obj, bool flag);
extern "C" PlayerCharacter* DAT_143230778;

extern "C" bool sub_140364860(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (low) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* extra /* src: GUESS (low) */, unsigned* outOffset /* src: GUESS (low) */) {
    int outSlot[6];  // src: GUESS (low)
    outSlot[0] = 0;
    bool ok = Script_ParseParameters(self, (char*)data, outOffset, reference, secondRef, script, ctx, outSlot);  // src: GUESS (low)
    if (ok) {
        sub_1407419c0(g_pPlayer, outSlot[0] != 0);
        return true;
    }
    return ok;  // src: GUESS (low)
}
