// name: EnableFastTravel_Execute  // src: EXE (script command table entry 142083fe0 "EnableFastTravel": its execute function)
// sub_14035d2f0: calls sub_140344ca0 with a local out-slot; on success sets/clears 0x10 in the flags byte at g+0xbe9 and returns 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))

extern "C" char sub_14035d2f0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* locals /* src: GUESS (low) */, double* arg7 /* src: GUESS (low) */, unsigned* parseOffset /* src: GUESS (medium) */) {
    unsigned flagOut[6];  // src: GUESS (medium) out-slot filled by the parser
    flagOut[0] = 0;
    // sub_140344ca0 is Script::ParseParameters (comment only)
    bool parsed = Script_ParseParameters(self, (char*)data, parseOffset, reference, secondRef, scriptObj, locals, flagOut);  // src: GUESS (medium)
    if (parsed) {
        // mirror the parser's out-flag into bit 0x10 of the global flags byte
        if (flagOut[0])
            *((char*)&g_pPlayer->playerFlags.greetingPlayer) |= 0x10;
        else
            *((char*)&g_pPlayer->playerFlags.greetingPlayer) &= ~0x10;
        return 1;
    }
    return 0;
}
