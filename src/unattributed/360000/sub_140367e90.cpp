// name: ModCrimeGold_Execute  // src: EXE (script command table entry 142087aa0 "ModCrimeGold": its execute function)
// sub_140367e90: console/script command handler for ModCrimeGold / SetCrimeGold
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Character.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/ConsoleLog.h"
#include "types/PlayerCharacter.h"
#include "types/TESForm.h"
#include "types/TESFaction.h"
#include <stdint.h>
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, char* ctx, ...);  // 140344ca0
extern "C" float ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0

extern "C" PlayerCharacter* DAT_143230778;
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_14183edd0[];

extern "C" bool sub_140367e90(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* form /* src: GUESS (high) */, TESObjectREFR* container /* src: GUESS (medium) (4th parameter of every command) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* reserved /* src: GUESS (low) */, unsigned* scriptOffset /* src: GUESS (medium) */) {
    if (!form)
        return true;

    Character* actor = nullptr;  // src: GUESS (medium)
    if (form->formType == 0x3E)
        actor = (Character*)form;
    if (!actor)
        return true;

    TESFaction* faction = nullptr;  // src: GUESS (medium)
    unsigned int icount /* name src: FO4_PDB */ = 0;  // name was: amount (GUESS medium)
    int crimeType = 0;  // src: GUESS (low)
    if (!Script_ParseParameters((char*)self, (char*)data, scriptOffset, form, (long long)container, script, (char*)ctx, &icount, &crimeType, &faction))
        return true;

    TESFaction* fac = faction;  // src: GUESS (medium)
    if (!faction) {
        fac = actor->GetCrimeTrackingFaction();
        faction = fac;
        if (!fac)
            return true;
    }

    PlayerCharacter* player = g_pPlayer;  // src: GUESS (medium)
    ((void (*)(void*, void*, unsigned int, unsigned int))(*(const PlayerCharacter_vtbl**)(player))->ModCrimeGoldValue)(
        player,
        fac,
        crimeType > 0 ? 1u : 0u,
        icount);

    // per-thread flag at +0x600 gates console output
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
    if (tls->systemOutput) {
        ConsoleLog* console = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium)
        PlayerCharacter* player2 = g_pPlayer;  // src: GUESS (low)
        TESFullName* fullName = &static_cast<TESFullName&>(*faction);  // src: GUESS (medium)
        int newGold = player2->GetCrimeGoldValue(faction);  // src: GUESS (medium)
        const char* name = fullName->GetFullName();  // src: GUESS (medium)
        ConsoleLog_PrintLine(console, str_ActorCrimeGoldForFactionSHasBeenModifiedToI, name, newGold);
    }

    return true;
}
