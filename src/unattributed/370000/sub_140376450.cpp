// name: PerformAction_Execute  // src: EXE (script command table entry 142093030 "PerformAction": its execute function)
// Evaluates a TESActionData-style action; on success logs "succeeded with event" and writes 1.0 to *a7.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "types/ConsoleLog.h"
#include "global_names.h"  // global names
struct BGSKeyword;
struct TESActionData;
struct TESObjectREFR;
struct ActionInput;
struct Obj;
extern "C" void ActionInput_dtor_f3900(ActionInput* self);  // 1401f3900
extern "C" void* ActionOutput_ctor(void* self);  // 14023fea0
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void TESActionData_Process(TESActionData* a);  // 14078db80
struct BSStringPool__Entry;
extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" ActionInput* ActionInput_ctor(ActionInput* self, int a2, void* refA, BGSKeyword* a4, void* refB);  // 1401f3a20
extern "C" char DAT_1418058f8[];
extern "C" char DAT_1418058c0[];
extern "C" char DAT_141842680[];
extern "C" char DAT_1418426a8[];
extern "C" void* DAT_1431dfb70;

namespace {
struct Guard17 {
    unsigned long long s0;
    unsigned long long s1;
    ~Guard17() {}
};
struct Frame {
    void* v18[5];
    const char* v19;
    char v20[40];
    int v21;
};
}

extern "C" char sub_140376450(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    Guard17 guard;  // src: GUESS (medium) (parse-state guard passed to parser)
    Frame frame;  // src: GUESS (medium) (action frame filled by sub_1401f3a20)
    guard.s1 = 0xFFFFFFFFFFFFFFFEULL;
    guard.s0 = 0;
    bool parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &guard);  // src: GUESS (medium) (result of ParseParameters)
    if (parsed) {
        *((unsigned long long*)afReturnValue) = 0;
        ActionInput_ctor((ActionInput*)&frame, 0, apRefObject, (BGSKeyword*)guard.s0, 0);
        ActionOutput_ctor(&frame.v19);
        frame.v21 = 0;
        frame.v18[0] = TESActionData_vftable;
        unsigned char succeeded = ((unsigned char (*)(char*))TESActionData_Process)((char*)&frame);  // src: GUESS (medium) (action success flag)
        char* obj = (char*)guard.s0;
        if (succeeded) {
            const char* eventName = frame.v19;  // src: GUESS (medium) (event name taken from frame)
            ConsoleLog* log = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium) (logger global)
            const char* text = (*(const char* (**)(void*))(*(char**)obj + 0x190))(obj);  // src: GUESS (low) (object description)
            ConsoleLog_PrintLine(log, str_ActionSSucceededWithEventS, text, eventName);
            *((unsigned long long*)afReturnValue) = 0x3FF0000000000000ULL;
        } else {
            ConsoleLog* log = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium) (logger global)
            const char* text = (*(const char* (**)(void*))(*(char**)obj + 0x190))(obj);  // src: GUESS (low) (object description)
            log->PrintLine(str_ActionSFailed, text);
        }
        frame.v18[0] = BGSActionData_vftable;
        BSFixedString_Release(frame.v20);
        BSFixedString_Release(&frame.v19);
        ActionInput_dtor_f3900((ActionInput*)&frame);
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
