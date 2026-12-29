// name: GetPlayerControlsDisabled_Execute  // src: EXE (script command table entry 142080930 "GetPlayerControlsDisabled": its execute function)
// sub_140358480: call sub_140344ca0 with 8 flag-pointer varargs (all 1); if it succeeds, build a flag mask and call sub_140334590.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
// Opaque_140334590_reserved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140334590_reserved;
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" char Script_GetPlayerControlsDisabledConditionFunction(TESObjectREFR* a1, unsigned int a2, Opaque_140334590_reserved* a3, unsigned long long* a4);

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char sub_140358480(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    // Eight flags, all start as 1; the parser clears the ones the script disables.
    int imovement /* name src: FO4_PDB */ = 1;  // name was: f0 (GUESS low)
    int fightControl = 1;  // src: GUESS (low)
    int moveControl = 1;  // src: GUESS (low)
    int lookControl = 1;  // src: GUESS (low)
    int sneakControl = 1;  // src: GUESS (low)
    int jumpControl = 1;  // src: GUESS (low)
    int pipboyControl = 1;  // src: GUESS (low)
    int menuControl = 1;  // src: GUESS (low)
    bool r = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &imovement, &fightControl, &menuControl, &moveControl, &lookControl, &sneakControl, &pipboyControl, &jumpControl);  // src: GUESS (low)
    if (r) {
        // Pack the surviving flags into a bit mask.
        unsigned mask = 0;  // src: GUESS (low)
        if (imovement) mask = 0x401;
        if (fightControl) mask |= 0x40u;
        if (moveControl) mask |= 2u;
        if (lookControl) mask |= 0x80u;
        if (sneakControl) mask |= 0x100u;
        Script_GetPlayerControlsDisabledConditionFunction(0, mask, 0, (unsigned long long*)afReturnValue);  // src: GUESS (low)
        return 1;
    }
    return r;
}
