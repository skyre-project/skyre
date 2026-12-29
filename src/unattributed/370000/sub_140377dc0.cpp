// name: ToggleCombatDebug_Execute  // src: EXE (script command table entry 142090380 "ToggleCombatDebug": its execute function)
// sub_140377dc0: copy Default string into local buffer, call sub_140344ca0; on success call sub_140854480 and return 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void sub_140854480(void* obj, char* data);
extern "C" char DAT_141b58020[];
extern "C" void* DAT_143254a78;

extern "C" char sub_140377dc0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* locals /* src: GUESS (low) */, double* unused7 /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    char defaultBuffer[520];  // src: GUESS (medium) copy of the Default string
    u64 i = 0;  // src: GUESS (high)
    char ch;  // src: GUESS (high)
    do {
        ch = str_Empty_19[i];
        defaultBuffer[i++] = ch;
    } while (ch);
    char parsed = Script_ParseParameters(self, (char*)data, off, reference, secondRef, scriptObj, locals, defaultBuffer);  // src: GUESS (medium)
    if (parsed) {
        sub_140854480(pCombatManager, defaultBuffer);
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
