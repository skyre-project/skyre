// name: EquipShout_Execute  // src: EXE (script command table entry 142089f30 "EquipShout": its execute function)
// sub_14035a080: resolve shout from script args, call sub_1406dc5d0, log "%s Shout set to %s" if TLS+0x600 flag set.
#include "types/TESShout.h"
#include "types/TESFullName.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ConsoleLog.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct Actor;
struct TESObjectREFR;
struct TESShout;

extern "C" void* TESObjectREFR_GetBaseFullName(void* a);  // 1402f0b30
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0: Script::ParseParameters
extern "C" void ActorEquipManager_EquipShout(void* a, Actor* b, TESShout* c);  // 1406dc5d0: ActorEquipManager::EquipShout
extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0: ConsoleLog::PrintLine

extern "C" void* DAT_1431a42f8;
extern "C" void* DAT_1431dfb70;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_14183e3b0[];
extern "C" char DAT_1417f95a0[];

// Parses the shout argument; on success equips it via ActorEquipManager::EquipShout.
extern "C" char sub_14035a080(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* scriptArg /* src: GUESS (medium) */, TESObjectREFR* sourceRef /* src: GUESS (medium) */, Script* activeScript /* src: GUESS (medium) */, ScriptLocals* locals /* src: GUESS (medium) */, double* a7, unsigned* off /* src: GUESS (medium) */) {
    char* shoutArg = 0;  // src: GUESS (medium) (char '>' at +0x1a marks valid arg)
    if (((char*)scriptArg)[0x1a] == 0x3e)
        shoutArg = (char*)scriptArg;
    if (!shoutArg)
        return 1;
    TESShout* shoutOut = 0;  // src: GUESS (medium) (out param of ParseParameters)
    if (Script_ParseParameters(self, (char*)data, off, scriptArg, sourceRef, activeScript, locals, &shoutOut)) {
        ActorEquipManager_EquipShout(ActorEquipManager_pInstance, (Actor*)shoutArg, shoutOut);
        char* teb = (char*)__readgsqword(0x58);  // src: GUESS (high) (TEB pointer from gs:[0x58])
        char* threadBlock = *(char**)(teb + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) (TLS slot block)
        if (*(threadBlock + 0x600)) {  // log flag set
            char* shoutName;  // src: GUESS (medium) (display name of shout)
            if (shoutOut)
                shoutName = ((char* (*)(void*))(*(const TESFullName_vtbl**)(&static_cast<TESFullName&>(*shoutOut)))->GetFullName)(&static_cast<TESFullName&>(*shoutOut));  // class: GUESS (confidence: medium) (read, not recorded)
            else
                shoutName = str_NONE;
            ConsoleLog* logSink = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low) (log target)
            char* shoutText = ((char* (*)(char*))TESObjectREFR_GetBaseFullName)(shoutArg);  // src: GUESS (medium) (converted arg string)
            ConsoleLog_PrintLine(logSink, str_SShoutSetToS, shoutText, shoutName);
        }
        return 1;
    }
    return 0;
}
