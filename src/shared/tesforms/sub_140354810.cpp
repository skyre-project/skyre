// name: UpdateQuestInstanceGlobal_Execute  // src: EXE (script command table entry 14208b510 "UpdateQuestInstanceGlobal": its execute function)
// Quest instance global update: looks up target, stores 1.0 to *out, logs "%s[%i].%s >> %.02f" when debug TLS flag set.
#include "types/TESQuest.h"
#include "types/TESGlobal.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ConsoleLog.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0
extern "C" unsigned DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_14183ee60[];
extern "C" char DAT_14183ee78[];

namespace {
__forceinline char* TlsBase() {
    return *(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);
}
}

// retail +0x08..+0x4c: the standard script-function order (p7 = double* result in rbx, p8 = opcode offset in r8);
// the parameters were declared permuted (a8 third), so ExtractArgs got p3 as the offset pointer (vcall3)
extern "C" char sub_140354810(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* argA /* src: GUESS (low) */, TESObjectREFR* argB /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, u64* result /* src: GUESS (high) */, int* opOffset /* src: GUESS (medium) */) {
    TESQuest* target = 0;  // src: GUESS (medium)
    TESGlobal* owner = 0;  // src: GUESS (low)
    *result = 0;
    bool parsed = Script_ParseParameters((char*)self, (char*)data, (unsigned*)opOffset, argA, (long long)argB, script, (long long)ctx, (long long)&target, (long long)&owner);  // src: GUESS (low)
    if (parsed) {
        if (target && target->UpdateCurrentInstanceGlobal(owner)) {
            *result = 0x3FF0000000000000ULL;
            if (*(TlsBase() + 0x600)) {
                ConsoleLog* logOut = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium)
                int index = target->currentInstanceID;  // src: GUESS (medium)
                double value = owner->value;  // src: GUESS (medium)
                const char* propName = owner->GetFormEditorID();  // src: GUESS (low)
                const char* objName = target->GetFormEditorID();  // src: GUESS (low)
                ConsoleLog_PrintLine(logOut, str_SISF, objName, index, propName, value);
                return 1;
            }
        } else if (*(TlsBase() + 0x600)) {
            ConsoleLog_PrintLine((ConsoleLog*)g_pConsoleLog, str_UpdateQuestInstanceGlobalFAILED);
        }
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
