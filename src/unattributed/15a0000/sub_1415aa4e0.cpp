// name: vfwscanf  // src: GUESS (confidence: high) (Wraps a local scanf-options getter ORed with 1 and a null locale, matching the UCRT vfwscanf wrapper)
#include "skd_ints.h"
// sub_1415aa4e0: vfwscanf-style wrapper; options = *sub_1402d6b10() | 1, locale = null

extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vfwscanf(unsigned long long options, void* stream, const wchar_t* format, void* locale, char* arglist);  // 1415b9d48

extern "C" int sub_1415aa4e0(void* stream /* src: GUESS (high) */, const wchar_t* format /* src: GUESS (high) */, char* arglist /* src: GUESS (medium) */) {
    u64* optionsPtr = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium)
    return crt_stdio_common_vfwscanf(*optionsPtr | 1ULL, stream, format, nullptr, arglist);
}
