// name: RemoveMusic_Execute  // src: EXE (script command table entry 1420802f0 "RemoveMusic": its execute function)
// sub_140351f70: calls sub_140344ca0 with v9 out-slot; on success calls sub_1405ea010(DAT_1431dfd80, v9[0]); returns 1
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void TESAudio_ScriptedMusicState_Remove(void* a, void* b);  // 1405ea010
extern "C" void* DAT_1431dfd80;

extern "C" char sub_140351f70(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* extra0 /* src: GUESS (low) */, TESObjectREFR* extra1 /* src: GUESS (low) */, Script* extra2 /* src: GUESS (low) */, ScriptLocals* script /* src: GUESS (medium) */, double* unusedArg7 /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    void* parsedOuts[3];  // src: GUESS (medium) out-slot array filled by the parser
    // retail: ExtractArgs(a1, a2, a8, a3, a4, a5, a6, outs...) (stack slots 0..2 = a4, a5, a6; vcall3 stackarg_audit)
    if (Script_ParseParameters(self, (char*)data, off, extra0, extra1, extra2, script, parsedOuts))
        TESAudio_ScriptedMusicState_Remove(g_TESAudio_pTESAudio_ScriptedMusicState, parsedOuts[0]);
    return 1;
}
