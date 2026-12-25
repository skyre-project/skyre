// name: bnet::Logger::Log<bnet::BdkMemoryLogT>  // src: FO4_PDB (bnet::Logger::Log<bnet::BdkMemoryLogT>, string sim 0.93)
// sub_1412586a0 -- "BDK Memory" log shim: if logging is enabled, forward (a, category, tag, fmt, va_list).
#include <stdarg.h>
#include "global_names.h"  // global names

extern "C" unsigned char DAT_1420d501b;  // logging enabled
extern "C" int DAT_1420d5024;  // log category / level
extern "C" void bnet_Logger_Write(void* a, int cat, const char* tag, const char* fmt, va_list ap);  // 14128c3f0

extern "C" void sub_1412586a0(void* a, const char* fmt, ...) {
    if (DAT_1420d501b) {
        va_list ap;
        va_start(ap, fmt);
        bnet_Logger_Write(a, g_BSPlatform_BNet_FillContentInfo_index, "BDK Memory", fmt, ap);
    }
}
