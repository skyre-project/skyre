// name: bnet::Log_BDK_Network_141374e30  // src: GUESS (confidence: medium) (when its level is on, logs the formatted text in the category BDK_Network)
// Variadic debug-log wrapper: if DAT_1420d501a is set, forwards (a1, DAT_1420d5020, "BDK Network", fmt, va) to sub_14128c5f0.
#include "global_names.h"  // global names
extern "C" char DAT_1420d501a;
extern "C" int DAT_1420d5020;
extern "C" char str_141ae63c8[];
extern "C" void bnet_WriteLogLine(unsigned int, int, const char*, wchar_t*, void*);  // 14128c5f0

extern "C" void sub_141374e30(unsigned int level /* src: GUESS (medium) */, wchar_t* format /* src: GUESS (medium) */, ...) {
    char* va = (char*)&format + sizeof(void*);
    if (DAT_1420d501a) {
        bnet_WriteLogLine(level, g_bnet_WebSocketJob_CheckReceiveFrame_index, str_BDKNetwork, format, va);
    }
}
