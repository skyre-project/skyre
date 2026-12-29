// name: SetPos_Execute  // src: EXE (script command table entry 14207ecc0 "SetPos": its execute function)
// Dispatches sub_140344ca0 and reports/validates the result via TLS-gated error or move-failure logging.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/TESObjectREFR.h"
#include "types/ConsoleLog.h"
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/Script.h"
#include "global_names.h"  // global names
struct TESDataHandler;

extern "C" bool TESDataHandler_IsFormIDCreated(TESDataHandler* a, void* b);  // 1401c3680
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, long long a4, long long a5, char* script, long long ctx, ...);  // 140344ca0
extern "C" void TaskQueueInterface_QueueScriptFunctionCall(void* a, int id, ...);  // 1406675a0

extern "C" void* DAT_143242650;
extern "C" void* DAT_1431dfb70;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_14183dfe0[];

extern "C" char sub_140350220(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* form /* src: GUESS (high) */, TESObjectREFR* ctxA /* src: GUESS (low) */, Script* scriptForm /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* unusedArg7 /* src: GUESS (low) */, unsigned* offset /* src: GUESS (medium) */) {
    char outFlags;  // src: GUESS (low)
    float outValue = 0.0f;  // src: GUESS (low)
    char parsed = Script_ParseParameters((char*)self, (char*)data, offset, (long long)form, (long long)ctxA, (char*)scriptForm, (long long)ctx, &outFlags, &outValue);  // src: GUESS (medium)
    if (parsed) {
        if (!form || form->CanBeMoved()) {
            TaskQueueInterface_QueueScriptFunctionCall(TaskQueueInterface_pInstance, 0x1007, (char*)form, outFlags, outValue);
            return 1;
        } else {
            // Debug-gated report when the form fails the move check.
            if (*(char*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x600)) {
                ConsoleLog* logSink = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low)
                const char* editorID = form->GetFormEditorID();  // src: GUESS (medium)
                logSink->PrintLine(str_SCannotBeMoved, editorID);
            }
            TESDataHandler_IsFormIDCreated(g_pTESDataHandler, (char*)(unsigned long long)scriptForm->formID);
            return 1;
        }
    }
    return parsed;  // src: GUESS (low)
}
