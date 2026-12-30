// name: MoveToMarker_Execute  // src: EXE (script command table entry 142081bf0 "MoveToMarker": its execute function)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/ConsoleLog.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "script_parse.h"  // ScriptParseSlots: out-slot block of Script::ParseParameters callers
#include "global_names.h"  // global names
struct TESDataHandler;

extern "C" bool TESDataHandler_IsFormIDCreated(TESDataHandler* a, void* b);  // 1401c3680
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, long long a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void TaskQueueInterface_QueueScriptFunctionCall(void* a, int id, ...);  // 1406675a0

extern "C" void* DAT_143242650;
extern "C" void* DAT_1431dfb70;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_14183dfe0[];

extern "C" char sub_140359420(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* form /* src: GUESS (high) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (low) */, double* a7 /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    ScriptParseSlots scriptVars;  // src: GUESS (medium) out-values filled by parser
    float parsedA, parsedB, parsedC;  // src: GUESS (low) float outputs of parser
    scriptVars.slot[0] = 0;
    parsedA = 0.0f;
    parsedB = 0.0f;
    parsedC = 0.0f;
    bool result = Script_ParseParameters((char*)self, (char*)data, off, (long long)form, (long long)secondRef, script, (long long)ctx, (void*)&scriptVars, &parsedA, &parsedB, &parsedC);  // src: GUESS (medium) parser success flag
    if (result) {
        // Form must be absent or movable for the script result to apply
        if (!form || form->CanBeMoved()) {
            if (scriptVars.slot[0])
                TaskQueueInterface_QueueScriptFunctionCall(TaskQueueInterface_pInstance, 0x109e, (char*)form, (void*)scriptVars.slot[0], parsedA, parsedB, parsedC);
            return 1;
        } else {
            ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (low)
            if (tlsBlock->systemOutput) {
                ConsoleLog* logStream = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low)
                void* editorID = (void*)form->GetFormEditorID();  // src: GUESS (low)
                logStream->PrintLine(str_SCannotBeMoved, editorID);  // src: GUESS (low)
            }
            TESDataHandler_IsFormIDCreated(g_pTESDataHandler, (char*)(unsigned long long)script->formID);
            return 1;
        }
    }
    return result;
}
