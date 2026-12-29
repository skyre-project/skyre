// name: SetNoBleedoutRecovery_Execute  // src: EXE (script command table entry 14208c3c0 "SetNoBleedoutRecovery": its execute function)
// Validates the type byte 0x3E at offset 0x1A of ref, calls sub_140344ca0 (ParseParameters), then sub_1406c7c50 (Actor_SetFlag20State) on success; returns bool.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" __int64 Actor_SetNoBleedoutRecovery(TESObjectREFR* p, char enable);  // 1406c7c50

extern "C" bool sub_140354230(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* ref /* src: GUESS (medium) */, TESObjectREFR* refFlags /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* extraArg /* src: GUESS (low) - never read */, unsigned* off /* src: GUESS (medium) */) {
    TESObjectREFR* validRef = 0;  // src: GUESS (medium) - set only when type byte matches
    if (ref && ((char*)ref)[0x1a] == 0x3e)
        validRef = ref;
    unsigned parsed = 0;  // src: GUESS (medium) - out flag written by the parser
    // Parser must succeed and a matching ref must exist before the flag is applied.
    if (!validRef || !Script_ParseParameters(self, (char*)data, off, ref, refFlags, script, ctx, &parsed))
        return false;
    Actor_SetNoBleedoutRecovery(validRef, parsed != 0);
    return true;
}
