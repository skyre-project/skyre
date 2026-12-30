// name: EquipSpell_Execute  // src: EXE (script command table entry 142089da0 "EquipSpell": its execute function)
// sub_140359d10 — console command handler to equip/set a spell in a hand slot
#include "types/TESFullName.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ConsoleLog.h"
#include "types/SpellItem.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct Actor;
struct SpellItem;
struct PlayerCharacter;

// Opaque_140359d10_form: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140359d10_form;

extern "C" void* TESObjectREFR_GetBaseFullName(void* a);  // 1402f0b30
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, char* ctx, ...);  // 140344ca0
extern "C" void ActorEquipManager_EquipSpellForSlot(void* a, Actor* b, SpellItem* c, int k);  // 1406dc560
extern "C" float ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da

extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dba18[];
extern "C" void* DAT_1431a42f8;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void* DAT_1431dfb70;
extern "C" __declspec(thread) char tls_systemOutput;

extern "C" bool sub_140359d10(SCRIPT_PARAMETER* self /* src: GUESS (high) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* ref /* src: GUESS (medium) */, TESObjectREFR* argA4 /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* outValue /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    unsigned handSlot = 0;  // src: GUESS (medium) (0 = left, 1 = right)
    TESObjectREFR* target = (TESObjectREFR*)((((char*)ref)[0x1a] == 0x3e) ? ((char*)ref) : nullptr);  // src: GUESS (medium) (ref byte 0x1a == '>')
    if (!target)
        return true;

    Opaque_140359d10_form* form = nullptr;  // src: GUESS (medium) (out-param of ParseParameters)
    if (!Script_ParseParameters((char*)self, (char*)data, off, ref, (long long)argA4, script, (char*)ctx, &form, &handSlot))
        return false;

    if (form && handSlot <= 3) {
        SpellItem* spell = (SpellItem*)RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420dba18, 0);  // src: GUESS (medium) (RTDynamicCast result)
        if (spell)
            ActorEquipManager_EquipSpellForSlot(ActorEquipManager_pInstance, (Actor*)g_pPlayer, spell, handSlot);

        if (tls_systemOutput != 0) {
            const char* spellName;  // src: GUESS (medium) (spell display name)
            if (spell) {
                TESFullName* subObj = &static_cast<TESFullName&>(*spell);  // src: GUESS (low) (embedded sub-object)
                spellName = subObj->GetFullName();
            } else {
                spellName = "NONE";
            }
            const char* hand = (handSlot == 0) ? "Left" : "Right";  // src: GUESS (high) (slot selects hand name)
            ConsoleLog* log = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium) (console/log sink)
            const char* targetName = ((const char* (*)(char*))TESObjectREFR_GetBaseFullName)((char*)target);  // src: GUESS (medium) (name of target)
            ConsoleLog_PrintLine(log, "%s %s Spell set to %s", targetName, hand, spellName);
        }
    }
    return true;
}
