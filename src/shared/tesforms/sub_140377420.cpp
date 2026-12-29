// name: SetInChargen_Execute  // src: EXE (script command table entry 1420931c0 "SetInChargen": its execute function)
// sub_140377420: script command setting 3 bitflags at +0xb12 on DAT_143230778
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/PlayerCharacter.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, char* ctx, ...);  // 140344ca0: Script::ParseParameters

extern "C" PlayerCharacter* DAT_143230778;

extern "C" bool sub_140377420(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* unused7 /* src: GUESS (low) */, unsigned* offset /* src: GUESS (medium) */) {
    int bitFlag0 = 0;  // src: GUESS (medium)
    int bitFlag1 = 0;  // src: GUESS (medium)
    int bitFlag2 = 0;  // src: GUESS (medium)
    if (!Script_ParseParameters((char*)self, (char*)data, offset, reference, (long long)secondRef, script, (char*)ctx, &bitFlag0, &bitFlag1, &bitFlag2))
        return false;

    PlayerCharacter* globalState = g_pPlayer;  // src: GUESS (medium)
    bool set2 = (bitFlag2 != 0);  // src: GUESS (medium)
    bool set1 = (bitFlag1 != 0);  // src: GUESS (medium)
    // read-modify-write so the other bits of the flag byte are preserved
    unsigned char flagByte = globalState->byCharGenFlag;  // src: GUESS (medium)
    if (bitFlag0 != 0)
        flagByte |= 1;
    else
        flagByte &= ~1u;

    if (set1)
        flagByte |= 2;
    else
        flagByte &= ~2u;

    if (set2)
        flagByte |= 4;
    else
        flagByte &= ~4u;

    globalState->byCharGenFlag = flagByte;
    return true;
}
