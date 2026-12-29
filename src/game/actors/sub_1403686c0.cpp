// name: DualCast_Execute  // src: EXE (script command table entry 14208aed0 "DualCast": its execute function)
// Validates the object at a3 (type byte 0x3E, not the global sentinel), then runs sub_140344ca0 and applies two sub_1406d6d40 calls plus sub_1406d6930.
#include "types/SpellItem.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Actor;
struct MagicItem;
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, long long a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void Actor_InterruptCast(Actor* self, unsigned char flag);  // 1406d6690
extern "C" void Actor_SetSelectedSpell(Actor* s, int idx, MagicItem* p);  // 1406d6d40
extern "C" unsigned char Actor_DualCastSpell(Actor* self, TESObjectREFR* v);  // 1406d6930
extern "C" long long DAT_1431df300;

extern "C" char sub_1403686c0(SCRIPT_PARAMETER* self /* src: GUESS (medium) params */, SCRIPT_FUNCTION__ScriptData* scriptfunctionScriptData /* src: GUESS (medium) data */, TESObjectREFR* reference /* src: GUESS (medium) ref */, TESObjectREFR* sourceRef /* src: GUESS (low) arg4 */, Script* script /* src: GUESS (medium) script */, ScriptLocals* scriptLocals /* src: GUESS (medium) ctx */, double* unusedArg /* src: GUESS (low) */, int* parseOffset /* src: GUESS (medium) off */) {
    long long target = 0;  // src: GUESS (medium) object of type 0x3E
    if (reference->formType == 0x3e)
        target = (long long)reference;
    if (!target || target == TESObjectREFR_pPlayerRefr)
        return 1;
    SpellItem* pspell /* name src: FO4_PDB */ = 0;  // name was: handle (GUESS low) out param, passed to sub_1406d6d40
    long long ptargetRef /* name src: FO4_PDB */ = 0;  // name was: value (GUESS low) out param, passed to sub_1406d6930
    int slot = 0;  // src: GUESS (low) out param, unused after parse
    if (Script_ParseParameters((char*)self, (char*)scriptfunctionScriptData, (unsigned*)parseOffset, target, (long long)sourceRef, script, (long long)scriptLocals, (void*)&pspell, (void*)&slot, (void*)&ptargetRef)) {
        Actor_InterruptCast((Actor*)target, 0);
        Actor_SetSelectedSpell((Actor*)target, 0, pspell);
        Actor_SetSelectedSpell((Actor*)target, 1, pspell);
        Actor_DualCastSpell((Actor*)target, (TESObjectREFR*)ptargetRef);
        return 1;
    }
    return 0;
}
