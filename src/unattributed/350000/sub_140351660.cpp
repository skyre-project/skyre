// name: Cast_Execute  // src: EXE (script command table entry 14207f3f0 "Cast": its execute function)
// sub_140351660: gate on sub_140344ca0; if a3 is a 0x3E-tagged object, dispatch vfuncs on the resolved components and return 1.
#include "types/Actor.h"
#include "types/SpellItem.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/MagicCaster.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TES;
struct TESObjectCELL;
extern "C" unsigned char TES_IsCellLoaded(TES*, TESObjectCELL* obj, unsigned char flag);  // 1401a2200
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" long long DAT_1432303b8;

// Script::ParseParameters-style gate; resolves a component object and a slot index for the target.
extern "C" char sub_140351660(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    SpellItem* pspell /* name src: FO4_PDB */ = 0;  // name was: component (GUESS medium) resolved by the gate call
    long long extra = 0;  // src: GUESS (medium) second parsed parameter, passed as the 4th vfunc arg
    volatile int slotIdx = 0;  // src: GUESS (medium) volatile in the original, kept as-is
    char ok = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &pspell, &extra, &slotIdx);  // src: GUESS (low)
    if (!ok)
        return ok;  // src: GUESS (low)
    if (apRefObject) {
        Actor* /* src: FO4_PDB */ tagged = 0;  // src: GUESS (medium) target only if tagged 0x3E
        if (apRefObject->formType == 0x3e)
            tagged = (Actor*)apRefObject;
        if (tagged && pspell && (unsigned)slotIdx <= 3) {
            // Vfunc 0x298 returns a state; states 1, 3, 5 ... are masked out below.
            unsigned state = ((unsigned (*)(char*))(*(SpellItem_vtbl**)pspell)->GetSpellType)((char*)pspell);  // src: GUESS (low)
            if (state > 0xA || !((0x412u >> state) & 1)) {
                tagged->SetSelectedSpell(slotIdx, pspell);
                MagicCaster* child = (MagicCaster*)((*(char* (**)(char*, int))(*(char**)tagged + 0x2e0))((char*)tagged, slotIdx));  // src: GUESS (medium)
                if (child) {
                    TESObjectCELL* inner = apRefObject->parentCell;  // src: GUESS (medium) cell the target lives in
                    if (inner) {
                        if (TES_IsCellLoaded((TES*)g_tes, inner, 1) && TES_IsCellLoaded((TES*)g_tes, inner, 0)) {
                            child->InterruptCast(false);
                            ((void (*)(char*, char*, long long, long long, float, unsigned char, float, long long))(*(MagicCaster_vtbl**)(child))->CastSpellImmediate)((char*)child, (char*)pspell, 0, extra, 1.0f, 0, 0.0f, 0);
                        }
                    }
                }
            }
        }
    }
    return 1;
}
