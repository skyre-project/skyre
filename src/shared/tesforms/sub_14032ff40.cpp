// name: GetDestructionStage_Condition  // src: EXE (script command table entry 142087d70 "GetDestructionStage": its condition function)
// sub_14032ff40: stores a destruction-stage double into *a4 (default -1.0) and logs it when a TLS debug flag is set.
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_14032ff40_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14032ff40_arg2;

// Opaque_14032ff40_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14032ff40_arg3;

extern "C" unsigned long long BGSDestructibleObjectForm_CalcDestructionStage(TESObjectREFR* p1);  // 1401d5580
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_1418381d0[];

extern "C" char sub_14032ff40(TESObjectREFR* self /* src: GUESS (low) */, Opaque_14032ff40_arg2* arg2 /* src: GUESS (low) */, Opaque_14032ff40_arg3* arg3 /* src: GUESS (low) */, double* outStage /* src: GUESS (high) */) {
    double stage = -1.0;  // src: GUESS (medium) default when no reference is given
    *outStage = stage;
    if (self) {
        stage = (double)(int)BGSDestructibleObjectForm_CalcDestructionStage(self);
        *outStage = stage;
    }
    // Debug logging gated by a per-thread flag in the TLS block.
    if (*(char*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetDestructionStageF, stage);
    return 1;
}
