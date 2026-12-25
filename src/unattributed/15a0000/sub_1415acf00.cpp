// name: __vswscanf_s_l  // src: GUESS (confidence: high) (forwards to __stdio_common_vsscanf with options|1 and count -1, the standard CRT wide secure-scanf w)
#include "skd_ints.h"
// sub_1415acf00: __vswscanf_s_l -> __stdio_common_vsscanf(options|1, buf, (size_t)-1, fmt, locale, arglist)

// Opaque_1415acf00_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415acf00_Locale;

extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vsscanf(unsigned long long options, char* buffer, unsigned long long count, char* format, void* locale, char* arglist);  // 1415a9906

extern "C" int sub_1415acf00(char* Buffer /* src: GUESS (high) */, char* Format /* src: GUESS (high) */, Opaque_1415acf00_Locale* Locale /* src: GUESS (high) */, char* ArgList /* src: GUESS (high) */) {
    u64* optionsStorage = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium) (global options block, OR'd with 1 below)
    return crt_stdio_common_vsscanf(*optionsStorage | 1ULL, Buffer, 0xFFFFFFFFFFFFFFFFULL, Format, Locale, ArgList);
}
