#include "global_names.h"
// name: StaticInit_InvokeAndClearCallback  // src: GUESS (confidence: low) (calls registered function pointer on stored context, then zeroes the context; no named callers)
// Calls the registered callback (DAT_143351388) on the stored context (DAT_143351380), then clears the context.
extern "C" void* DAT_143351380;
extern "C" void* DAT_143351388;

extern "C" long long sub_1417b7f40() {
    long long result;
    try {
        result = (long long)DAT_143351388;
        if (DAT_143351388)
            result = ((long long (*)(void*))DAT_143351388)(g_bnet_Logger_pCallback);
        g_bnet_Logger_pCallback = 0;
    } catch (...) {
        throw;
    }
    return result;
}
