// name: GetElapsedSeconds  // src: GUESS (confidence: medium) (QPC delta divided by QPF, base captured on first call)
// The seconds since this function was called for the first time.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" bool DAT_1420ce958;  // true until the first call
extern "C" LARGE_INTEGER DAT_143281308;  // ticks per second
extern "C" LARGE_INTEGER DAT_143281310;  // the time of the first call

extern "C" float sub_140eace20() {
    if (g_GetElapsedSeconds_flag) {
        QueryPerformanceFrequency(&g_GetElapsedSeconds_double);
        QueryPerformanceCounter(&g_GetElapsedSeconds_data);
        g_GetElapsedSeconds_flag = false;
    }
    LARGE_INTEGER now;
    QueryPerformanceCounter(&now);
    return (float)((double)(now.QuadPart - g_GetElapsedSeconds_data.QuadPart) / (double)g_GetElapsedSeconds_double.QuadPart);
}
