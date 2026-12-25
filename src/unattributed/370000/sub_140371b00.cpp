// name: CenterOnCell_Execute  // src: EXE (script command table entry 14208dd60 "CenterOnCell": its execute function)
// sub_140371b00: forwards 8-arg call to sub_140344ca0 into a 520-byte buffer; on success passes buffer to sub_140742df0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/PlayerCharacter.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" PlayerCharacter* DAT_143230778;

// Parses into a 520-byte buffer; the buffer is only handed on when parsing succeeds.
extern "C" bool sub_140371b00(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* argA /* src: GUESS (low) */, TESObjectREFR* argB /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* unusedInt /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    char buffer[520];  // src: GUESS (medium)
    bool parsed = Script_ParseParameters(self, (char*)data, off, argA, argB, script, ctx, buffer);  // src: GUESS (medium)
    if (parsed) {
        g_pPlayer->CenterOnCell(buffer, 0);
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
