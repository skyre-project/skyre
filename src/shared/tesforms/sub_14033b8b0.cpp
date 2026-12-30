// name: IsSceneActionComplete_Condition  // src: EXE (script command table entry 142089670 "IsSceneActionComplete": its condition function)
// sub_14033b8b0: scene action completeness check; writes 0/1 to *a4 and logs status when TLS flag set.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include <windows.h>
#include <intrin.h>
#include <math.h>
#include "types/BGSScene.h"
#include "types/ConsoleLog.h"
#include "global_names.h"  // global names
struct BGSScene;

extern "C" unsigned char BGSScene_GetSceneActionComplete(BGSScene* a, unsigned int b);  // 1403a89b0
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1418389f8[];
extern "C" char DAT_141838a20[];

extern "C" char sub_14033b8b0(TESObjectREFR* self /* src: GUESS (low) */, BGSScene* form /* src: GUESS (high) */, unsigned int flags /* src: GUESS (medium) */, double* result /* src: GUESS (high) */) {
    *result = 0.0;
    if (form) {
        if (BGSScene_GetSceneActionComplete(form, flags))
            *result = 1.0;
        // per-thread context; the byte at +0x600 is the logging flag
        ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
        if (tls->systemOutput) {
            // result is either exactly 0 or 1 here, so the fabs test picks the log format
            if (fabs(*result) <= 0.0001) {
                ConsoleLog* logSink = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low)
                void* editorId = (void*)form->GetFormEditorID();  // src: GUESS (medium)
                logSink->PrintLine(str_ActionXInSceneSIsNotComplete, editorId);
            } else {
                ConsoleLog* logSink = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low)
                void* editorId = (void*)form->GetFormEditorID();  // src: GUESS (medium)
                logSink->PrintLine(str_ActionXInSceneSIsComplete, editorId);
            }
        }
    }
    return 1;
}
