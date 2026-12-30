// name: SetCrimeGold_Execute  // src: EXE (script command table entry 142087a50 "SetCrimeGold": its execute function)
// sub_140367d40: validates a3 (type byte 0x3E), resolves a faction via callees, invokes vtable hooks and logs "Actor Crime Gold" via sub_14090f1b0.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/PlayerCharacter.h"
#include "types/Character.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/ConsoleLog.h"
#include "types/TESObjectREFR.h"
#include "types/TESFaction.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0

extern "C" PlayerCharacter* DAT_143230778;
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_14183ee10[];

extern "C" char sub_140367d40(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* form /* src: GUESS (low) */, TESObjectREFR* refArg /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* scriptCtx /* src: GUESS (low) */, double* unusedArg7 /* src: GUESS (low) unused by this function */, unsigned* parseOffset /* src: GUESS (medium) */) {
    Character* matchedForm = 0;  // src: GUESS (low)
    TESFaction* pfaction /* name src: FO4_PDB */ = 0;  // name was: faction (GUESS medium)
    unsigned int iamount /* name src: FO4_PDB */ = 0;  // name was: parseFlags (GUESS low)
    if (!form)
        return 1;
    if (((char*)form)[0x1a] == 0x3e)  // formType byte at 0x1A
        matchedForm = (Character*)form;
    if (!matchedForm)
        return 1;
    iamount = 0;
    if (!Script_ParseParameters((char*)self, (char*)data, parseOffset, form, (long long)refArg, scriptObj, (long long)scriptCtx, &iamount, &pfaction))
        return 1;
    if (!pfaction) {
        // parser did not yield a faction; fall back to the actor's crime faction
        pfaction = matchedForm->GetCrimeTrackingFaction();
        if (!pfaction)
            return 1;
    }
    g_pPlayer->SetCrimeGoldValue(pfaction, 0, iamount);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    if (!tls->systemOutput)  // logging enabled flag
        return 1;
    ConsoleLog* logSink = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low)
    int crimeGold = ((int (*)(void*, TESFaction*))(*(PlayerCharacter_vtbl**)g_pPlayer)->GetCrimeGoldValue)(g_pPlayer, pfaction);  // src: GUESS (low)
    TESFullName* fullNameBase = &static_cast<TESFullName&>(*pfaction);  // TESFullName subobject (src: GUESS (low))
    const char* fullName = fullNameBase->GetFullName();  // src: GUESS (medium)
    ConsoleLog_PrintLine(logSink, str_ActorCrimeGoldForFactionSHasBeenSetToI, fullName, crimeGold);
    return 1;
}
