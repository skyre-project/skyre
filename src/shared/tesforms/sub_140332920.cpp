// name: GetCurrentWeatherPercent_Condition  // src: EXE (script command table entry 1420818d0 "GetCurrentWeatherPercent": its condition function)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Sky.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct Sky;

// Opaque_140332920_singletonArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140332920_singletonArg2;

// Opaque_140332920_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140332920_unusedArg3;
// GetCurrentWeatherPercent: store weather percent as double to *out, log if debug flag set; returns 1
extern "C" Sky* Sky_GetInstance(void*, void*);  // 1401c7d00
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_1418372b0[];
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_140332920(TESObjectREFR* self /* src: GUESS (low) */, Opaque_140332920_singletonArg2* singletonArg2 /* src: GUESS (low) */, Opaque_140332920_unusedArg3* unusedArg3 /* src: GUESS (low) */, double* outPercent /* src: GUESS (high) */) {
    Sky* weather = (Sky*)((char* (*)(void*, void*))Sky_GetInstance)(self, singletonArg2);  // src: GUESS (medium)
    double percent = weather->currentWeatherPct;  // src: GUESS (medium) weather percent field
    ModuleTlsBlock* threadData = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) TLS slot lookup
    *outPercent = percent;
    if (threadData->systemOutput)  // debug flag check
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetCurrentWeatherPercentF, percent);
    return 1;
}
