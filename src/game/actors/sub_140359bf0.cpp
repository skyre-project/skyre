// name: SelectPlayerSpell_Execute  // src: EXE (script command table entry 142082280 "SelectPlayerSpell": its execute function)
// sub_140359bf0: query form via sub_140344ca0; if result is a SpellItem and off<=3, notify and log "Player %s Spell set to %s" when TLS debug flag set.
#include "types/SpellItem.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct Actor;
struct SpellItem;
struct PlayerCharacter;

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" void ActorEquipManager_EquipSpellForSlot(void* a, Actor* b, SpellItem* c, int k);  // 1406dc560
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char DAT_1420dba18[];
extern "C" char DAT_1420db9f8[];
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void* DAT_1431a42f8;
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1417f95a0[];
extern "C" char DAT_141b54478[];
extern "C" char DAT_141b54480[];
extern "C" char DAT_14183e378[];

extern "C" char sub_140359bf0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* auxA /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* extra7 /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    bool parsed;  // src: GUESS (medium)
    long long pparamForm /* name src: FO4_PDB */ = 0;  // name was: spellForm (GUESS medium)
    unsigned int off = 0;
    SpellItem* spell;  // src: GUESS (medium)
    const char* spellName;  // src: GUESS (medium)
    parsed = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, auxA, (long long)apContainer, apScript, (long long)apScriptLocals, &pparamForm, &off);  // src: GUESS (low)
    if (parsed) {
        if (pparamForm && off <= 3) {
            // Cast the queried form to SpellItem; notify only on a valid spell.
            spell = (SpellItem*)RTDynamicCast_a97da((void*)pparamForm, 0, TESForm_TypeDescriptor, SpellItem_TypeDescriptor, 0);
            if (spell)
                ActorEquipManager_EquipSpellForSlot(ActorEquipManager_pInstance, (Actor*)g_pPlayer, spell, off);
            // TLS debug flag gate for the log line.
            if (*(char*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x600)) {
                if (spell)
                    spellName = ((const char* (*)(void*))(*(const TESFullName_vtbl**)&static_cast<TESFullName&>(*spell))->GetFullName)(&static_cast<TESFullName&>(*spell));
                else
                    spellName = str_NONE;
                ConsoleLog_PrintLine(g_pConsoleLog, str_PlayerSSpellSetToS, off == 0 ? str_Left : str_Right, spellName);
            }
        }
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
