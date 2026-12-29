// name: bnet::Log_BDK_Network_1412f8170  // src: GUESS (confidence: medium) (when its level is on, logs the formatted text in the category BDK_Network)
// sub_1412f8170 -- "BDK Network" log helper: variadic printf-style wrapper. If the channel's enable
// byte (DAT_1420d501a) is set, forwards (ctx, DAT_1420d5020 (level/handle), "BDK Network", fmt, va_list)
// to the logger sub_14128c3f0.
#include <stdarg.h>
#include "global_names.h"  // global names
extern "C" char DAT_1420d501a;
extern "C" int DAT_1420d5020;
extern "C" char str_141ae63c8[];  // "BDK Network"
extern "C" void bnet_Logger_Write(void* ctx, int level, const char* channel, const char* fmt, va_list ap);  // 14128c3f0

extern "C" void sub_1412f8170(void* ctx, const char* fmt, ...) {
    if (DAT_1420d501a) {
        va_list ap;
        va_start(ap, fmt);
        bnet_Logger_Write(ctx, g_bnet_WebSocketJob_CheckReceiveFrame_index, str_BDKNetwork, fmt, ap);
    }
}
