// name: SetForceSneak_Execute  // src: EXE (script command table entry 142082c80 "SetForceSneak": its execute function)
// SetForceSneak helper: dynamic-casts a3 to Actor, calls sub_140344ca0, updates Actor+0xCC bit 2, logs under TLS flag 0x600.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include "types/Script.h"
#include "types/Actor.h"
#include "types/SCRIPT_PARAMETER.h"
#include <intrin.h>
#include "skd_ints.h"
#include "types/ScriptLocals.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "global_names.h"  // global names
struct TESObjectREFR;

extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" char DAT_1420de278[];
extern "C" char DAT_1420df628[];
extern "C" char DAT_14183e590[];
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_14035b910(
    SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, /* src: GUESS (low) parse input */
    SCRIPT_FUNCTION__ScriptData* data, /* src: GUESS (low) parse input */
    TESObjectREFR* obj, /* src: GUESS (medium) object cast to Actor */
    TESObjectREFR* apContainer /* name src: FO4_PDB */, /* src: GUESS (low) forwarded to parser (containing object) */
    Script* apScript /* name src: FO4_PDB */, /* src: GUESS (low) forwarded to parser */
    ScriptLocals* apScriptLocals /* name src: FO4_PDB */, /* src: GUESS (low) forwarded to parser */
    u64* afReturnValue /* name src: FO4_PDB */, /* src: GUESS (medium) set to 1.0 */
    unsigned* auiOffset /* name src: FO4_PDB */
) {
    Actor* actor = (Actor*)RTDynamicCast_a97da(obj, 0, TESObjectREFR_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (high) RTDynamicCast to Actor
    if (actor) {
        int flag = 0;  // src: GUESS (medium) out-flag set by parser
        *afReturnValue = 0x3FF0000000000000ULL;  // double 1.0 bit pattern
        char ok = Script_ParseParameters(apParameters, (char*)data, auiOffset, obj, apContainer, apScript, apScriptLocals, &flag);  // src: GUESS (medium) parser result
        if (!ok)
            return ok;  // src: GUESS (low)
        unsigned flagsOld = actor->actorState2.weaponState;  // src: GUESS (medium) Actor flags field
        unsigned flagsNew;  // src: GUESS (medium) flags with bit 2 updated
        if (flag)
            flagsNew = flagsOld | 4;
        else
            flagsNew = flagsOld & 0xFFFFFFFBu;
        actor->actorState2.weaponState = flagsNew;
        // log only when TLS debug flag 0x600 is set
        ModuleTlsBlock* threadData = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) TLS block
        if (threadData->systemOutput)
            ConsoleLog_PrintLine(g_pConsoleLog, str_SetForceSneakF);
    }
    return 1;
}
