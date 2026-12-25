// name: vsscanf  // src: GUESS (confidence: high) (forwards buffer, format and va_list to __stdio_common_vsscanf with count=-1 and null locale, the sta)
#include "skd_ints.h"
// sub_1415aceb4: wrapper around __stdio_common_vsscanf (options from sub_1402d6b10, count=-1, null locale)

extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vsscanf(unsigned long long options, char* buffer, unsigned long long count, char* format, void* locale, char* arglist);  // 1415a9906

extern "C" int sub_1415aceb4(char* Buffer /* src: GUESS (high) */, char* Format /* src: GUESS (high) */, char* ArgList /* src: GUESS (high) */) {
    u64* options = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium)  // options block returned by the CRT helper
    return crt_stdio_common_vsscanf(*options, Buffer, 0xFFFFFFFFFFFFFFFFULL, Format, nullptr, ArgList);
}
