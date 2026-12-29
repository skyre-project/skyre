// name: SetShowQuestItems_Execute  // src: EXE (script command table entry 1420852f0 "SetShowQuestItems": its execute function)
// sub_14035f100: forwards to sub_140344ca0; on success stores flag bit 0x8 (from out[0] > 0) into DAT_143230778+0xBE8 and returns 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))

extern "C" char sub_14035f100(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* locals /* src: GUESS (low) */, double* arg7 /* src: GUESS (low) */, int* outValues /* src: GUESS (medium) */) {
    char flagBits = 0;  // bit 0x8 is set only when the first output value is positive  // src: GUESS (low)
    int firstValue = 0;  // src: GUESS (medium)
    char parsed = Script_ParseParameters(self, (char*)data, outValues, reference, secondRef, scriptObj, locals, &firstValue);  // src: GUESS (low)
    if (parsed) {
        if (firstValue > 0)
            flagBits = 8;
        *((char*)&g_pPlayer->playerFlags) = *((char*)&g_pPlayer->playerFlags) & 0xF7 | flagBits;
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
