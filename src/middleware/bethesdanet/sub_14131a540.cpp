#include "global_names.h"
// name: bnet::Log_BDK_User  // src: GUESS (confidence: medium) (when its level is on, logs the formatted text in the category BDK_User)
// sub_14131a540: if (DAT_1420d503d) sub_14128c3f0(a1, DAT_1420d5044, "BDK User", a2, &a2+1) -- variadic log helper
extern "C" void bnet_Logger_Write(long long, int, const char*, char*, void*);  // 14128c3f0
extern "C" char DAT_1420d503d;
extern "C" int DAT_1420d5044;

extern "C" void sub_14131a540(long long level /* src: GUESS (medium) */, char* format /* src: GUESS (medium) */, ...) {
    if (DAT_1420d503d)
        bnet_Logger_Write(level, g_bnet_LogCategory_BdkUser, "BDK User", format, (char*)&format + 8);
}
