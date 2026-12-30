// name: SetAngle_Execute  // src: EXE (script command table entry 14207ed60 "SetAngle": its execute function)
// sub_140350550: call sub_140344ca0 to parse args, then move-or-error dispatch on a3 (cannot-be-moved message).
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/ConsoleLog.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
struct TESDataHandler;

extern "C" bool TESDataHandler_IsFormIDCreated(TESDataHandler* a, void* b);  // 1401c3680
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, long long a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void TaskQueueInterface_QueueScriptFunctionCall(void* a, int id, ...);  // 1406675a0

extern "C" char* DAT_143242650;
extern "C" char* DAT_1431dfb70;
extern "C" char* DAT_14219ded8;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_14183dfe0[];

extern "C" char sub_140350550(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* form /* src: GUESS (high) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* arg7 /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    char parsedValue[4];  // src: GUESS (low) parsed byte from sub_140344ca0 out-arg
    float parsedFloat = 0.0f;  // src: GUESS (medium) parsed float out-arg
    char parseOk = Script_ParseParameters((char*)self, (char*)data, off, (long long)form, (long long)secondRef, script, (long long)ctx, parsedValue, &parsedFloat);  // src: GUESS (low)
    if (!parseOk)
        return parseOk;  // src: GUESS (low)
    if (!form || form->CanBeMoved()) {
        TaskQueueInterface_QueueScriptFunctionCall(TaskQueueInterface_pInstance, 0x1009, (char*)form, (int)parsedValue[0], (double)parsedFloat);
        return 1;
    } else {
        ModuleTlsBlock* threadLocal = *(ModuleTlsBlock**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) TLS block
        if (threadLocal->systemOutput) {
            ConsoleLog* logSink = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low) log output sink
            const char* editorID = form->GetFormEditorID();  // src: GUESS (medium) form editor ID for message
            logSink->PrintLine(str_SCannotBeMoved, editorID);
        }
        TESDataHandler_IsFormIDCreated((TESDataHandler*)g_pTESDataHandler, (char*)(unsigned long long)script->formID);
        return 1;
    }
}
