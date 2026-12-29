// name: bnet::Logger::Log<bnet::BdkAssertLogT>  // src: FO4_PDB (bnet::Logger::Log<bnet::BdkAssertLogT>, obj ?, string sim 0.93)
// sub_14128e770: if (byte_1420D5019) sub_14128c3f0(a1, dword_1420D501C, "BDK Assert", a2, va); variadic assert-log forwarder
#include <stdarg.h>
#include "global_names.h"

extern "C" void bnet_Logger_Write(__int64 level, unsigned int lvl, char* tag, char* msg, char* va);  // 14128c3f0
extern "C" char DAT_1420d5019;
extern "C" unsigned int DAT_1420d501c;
extern "C" char str_141ad2858[];

extern "C" void sub_14128e770(__int64 level /* src: GUESS (medium) */, char* format /* src: GUESS (medium) */, ...) {
    va_list va;
    va_start(va, format);
    if (DAT_1420d5019)
        bnet_Logger_Write(level, g_bnet_LogCategory_BdkAssert, str_BDKAssert, format, va);
}
