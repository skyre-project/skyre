// name: ShowRaceMenu_Execute  // src: EXE (script command table entry 142082eb0 "ShowRaceMenu": its execute function)
// sub_14035bfc0: gate on DAT_143230778 + sub_140344ca0 parse; release the out-ptr via sub_1406ad970/sub_140739a40 or call sub_14096a770; returns 1/0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "script_parse.h"  // ScriptParseSlots: out-slot block of Script::ParseParameters callers
#include "global_names.h"  // global names
struct Actor;
struct TESObjectREFR;
extern "C" char* DAT_143230778;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void Actor_SwitchRace(Actor* self, void* p, unsigned char flag);  // 1406ad970
extern "C" void Actor_DoReset3D(void* actor, bool update);  // 140739a40
extern "C" void sub_14096a770();

extern "C" char sub_14035bfc0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* parseArg3 /* src: GUESS (low) */, TESObjectREFR* parseArg4 /* src: GUESS (low) */, Script* scriptArg5 /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* unusedArg7 /* src: GUESS (low) */, unsigned* offset /* src: GUESS (medium) */) {
    ScriptParseSlots outBuf;  // src: GUESS (low) out-ptr slot, released below
    outBuf.slot[0] = 0;
    // bail out if the global is unset or the parse fails
    if (!g_pPlayer || !Script_ParseParameters(self, (char*)data, offset, parseArg3, parseArg4, scriptArg5, ctx, outBuf.slot))
        return 0;
    if (outBuf.slot[0]) {
        Actor_SwitchRace((Actor*)g_pPlayer, (char*)outBuf.slot[0], 0);
        Actor_DoReset3D(g_pPlayer, 0);
    } else {
        sub_14096a770();
    }
    return 1;
}
