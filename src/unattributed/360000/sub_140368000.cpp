// name: PayCrimeGold_Execute  // src: EXE (script command table entry 142088130 "PayCrimeGold": its execute function)
// Conditionally resolves a record via sub_14067ea40 and dispatches through the global's vtable slot +0x5d8.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/PlayerCharacter.h"
#include "types/TESForm.h"
#include "types/TESFaction.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Actor;
struct TESFaction;

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" TESFaction* Actor_GetCrimeTrackingFaction(Actor* self);  // 14067ea40
extern "C" PlayerCharacter* DAT_143230778;

extern "C" char sub_140368000(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* form /* src: GUESS (medium) */, TESObjectREFR* extraArg /* src: GUESS (low) */, Script* scriptArg /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* unusedArg /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    (void)unusedArg;
    if (!form) return 1;
    TESForm* actor = 0;  // src: GUESS (medium) -- form type 0x3e is the actor case
    if (form->formType == 0x3e) actor = form;
    if (actor) {
        int itakestuff /* name src: FO4_PDB */ = 0;  // name was: parsedFlag (GUESS low)
        long long resolved = 0;  // src: GUESS (low)
        int parsedIndex = 1;  // src: GUESS (low)
        Script_ParseParameters((char*)self, (char*)data, off, form, (long long)extraArg, scriptArg, (long long)ctx, &itakestuff, &parsedIndex, &resolved);
        long long dispatchArg = resolved;  // src: GUESS (low)
        if (!dispatchArg) {
            // Fall back to the crime faction lookup when the script did not resolve one.
            dispatchArg = (long long)Actor_GetCrimeTrackingFaction((Actor*)actor);
            resolved = dispatchArg;
            if (!dispatchArg) return 1;
        }
        PlayerCharacter* dispatcher = g_pPlayer;  // src: GUESS (low)
        ((void (*)(void*, long long, unsigned char, unsigned char))(*(const PlayerCharacter_vtbl**)(dispatcher))->PayFine)(
            dispatcher, dispatchArg, (unsigned)parsedIndex > 0, (unsigned)itakestuff > 0);
    }
    return 1;
}
