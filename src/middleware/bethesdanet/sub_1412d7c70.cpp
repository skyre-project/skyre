// name: bnet::Log_BDK_Internal  // src: GUESS (confidence: medium) (when its level is on, logs the formatted text in the category BDK_Internal)
// sub_1412d7c70 -- "BDK Internal" log shim: if logging enabled, forward (a, category, tag, fmt, va_list).
#include <stdarg.h>
#include "global_names.h"  // global names

extern "C" unsigned char DAT_1420d503c;  // logging enabled
extern "C" int DAT_1420d5040;  // log category / level
extern "C" void bnet_Logger_Write(void* a, int cat, const char* tag, const char* fmt, va_list ap);  // 14128c3f0

extern "C" void sub_1412d7c70(void* a, const char* fmt, ...) {
    if (DAT_1420d503c) {
        va_list ap;
        va_start(ap, fmt);
        bnet_Logger_Write(a, g_bnet_ResultFromCoreError_int, "BDK Internal", fmt, ap);
    }
}
