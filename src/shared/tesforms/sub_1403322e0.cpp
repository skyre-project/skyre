// name: GetStage_Condition  // src: EXE (script command table entry 14207fcb0 "GetStage": its condition function)
// sub_1403322e0: GetStage helper; writes stage as double to *a4 and logs under TLS debug flag at +0x600.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESQuest.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESQuest;

// Opaque_1403322e0_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403322e0_unusedArg2;

extern "C" unsigned short TESQuest_GetCurrentStage(TESQuest* a);  // 1403d1220
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_1418371e0[];

extern "C" char sub_1403322e0(TESObjectREFR* self /* src: GUESS (low) */, TESQuest* form /* src: GUESS (low) */, Opaque_1403322e0_unusedArg2* unusedArg2 /* src: GUESS (low) */, double* stageOut /* src: GUESS (medium) */) {
    *stageOut = 0.0;
    double stage = 0.0;  // src: GUESS (medium)
    if (form) {
        float stageFloat = (float)(unsigned int)TESQuest_GetCurrentStage(form);  // src: GUESS (medium)
        stage = stageFloat;
        *stageOut = stage;
    }
    // TLS slot lookup for the per-thread debug flag
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    if (tlsBlock->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetStageF, stage);
    return 1;
}
