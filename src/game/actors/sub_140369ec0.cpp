// name: SendStealAlarm_Execute  // src: EXE (script command table entry 14208bec0 "SendStealAlarm": its execute function)
// Calls sub_140344ca0 to test for a steal-alarm target; if found, notifies sub_140681de0 and logs when the TLS debug flag is set.
#include "types/SCRIPT_PARAMETER.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectWEAP.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" unsigned int ExtraDataList_GetCount_648f0(void* self);  // 1401648f0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char str_14183f0d8[];

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140369ec0(SCRIPT_PARAMETER* params /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* self /* src: GUESS (high) */, TESObjectREFR* paramCount /* src: GUESS (low) */, Script* paramSize /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* unusedArg /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    Actor* pcriminal /* name src: FO4_PDB */ = 0;  // name was: victim (GUESS medium) -- set by the parse call, passed to StealAlarm
    bool found = Script_ParseParameters(params, (char*)data, off, self, paramCount, paramSize, ctx, &pcriminal) != 0;  // src: GUESS (high)
    if (self) {
        if (pcriminal) {
            TESObjectWEAP* alarmData = (TESObjectWEAP*)(*(long long*)&self->data.objectReference);  // src: GUESS (low)
            short ownerKey = ExtraDataList_GetCount_648f0(&self->extraList);  // src: GUESS (low)
            pcriminal->StealAlarm(self, alarmData, ownerKey, 0, 0, true);
            if (*(char*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x600))
                ConsoleLog_PrintLine(g_pConsoleLog, str_StealAlarmSent);
        }
    }
    return (unsigned int)(bool)(found);
}
