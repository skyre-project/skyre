// name: GetStageDone_Condition  // src: EXE (script command table entry 14207fd00 "GetStageDone": its condition function)
// GetStageDone-style helper: sets *out to 0.0 or 1.0 via sub_1403d0ec0, logs when TLS flag 0x600 is set, returns 1.
#include "types/TESQuest.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_1418371f8[];

extern "C" char sub_140332360(TESObjectREFR* self /* src: GUESS (low) */, TESQuest* owner /* src: GUESS (medium) */, unsigned short stageIndex /* src: GUESS (medium) */, double* outValue /* src: GUESS (high) */) {
    *((unsigned long long*)outValue) = 0;
    if (owner && owner->IsStageDone(stageIndex))
        *((unsigned long long*)outValue) = 0x3FF0000000000000ULL;  // 1.0 as double bits
    // TLS debug flag 0x600 set: log the result
    if (*(char*)(*((unsigned long long*)__readgsqword(0x58) + g_tls_index) + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetStageDoneF, *(double*)outValue);
    return 1;
}
