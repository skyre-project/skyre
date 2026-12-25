// name: InitHighResTimer  // src: GUESS (confidence: medium) (queries QPC frequency, stores scaled value and its reciprocal into globals; static-init folder)
// Queries QPC frequency; stores freq*const and its reciprocal into globals.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) BOOL __stdcall QueryPerformanceFrequency(LARGE_INTEGER* lpFrequency);
extern "C" float DAT_141b5bdc4;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420ccad4;
extern "C" float DAT_1420ccad8;

extern "C" BOOL sub_1400e4030() {
    LARGE_INTEGER f;
    BOOL r = QueryPerformanceFrequency(&f);
    float p = (float)f.QuadPart * kFloat_0p001;
    BSPrecisionTimer_fFrequencyMS = p;
    BSPrecisionTimer_fFrequencyMSRecip = kFloat_1_copy10 / p;
    return r;
}
