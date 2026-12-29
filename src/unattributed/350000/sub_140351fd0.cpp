// name: AddMusic_Execute  // src: EXE (script command table entry 1420889a0 "AddMusic": its execute function)
// sub_140351fd0: if sub_140344ca0 succeeds, call sub_1405e9f70(global, out[0]); always returns 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void TESAudio_ScriptedMusicState_Add(void* a, void* b);  // 1405e9f70
extern "C" void* DAT_1431dfd80;

// Script::ParseParameters wrapper: parses the argument list and forwards the first parsed value.
extern "C" char sub_140351fd0(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (low) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* scriptLocals /* src: GUESS (low) */, double* unusedArg /* src: GUESS (low) */, unsigned* off /* src: GUESS (low) */) {
    void* parsed[3];  // src: GUESS (low) - out-array filled by ParseParameters
    if (Script_ParseParameters(self, (char*)data, off, reference, secondRef, script, scriptLocals, parsed))
        TESAudio_ScriptedMusicState_Add(g_TESAudio_pTESAudio_ScriptedMusicState, parsed[0]);
    return 1;
}
