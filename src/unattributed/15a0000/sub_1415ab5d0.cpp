// name: vswscanf  // src: GUESS (confidence: medium) (forwards a scanf options word, a count of ~0, and a va_list to the CRT scanf core, which is the vsws)
#include "skd_ints.h"
#include <stdarg.h>
// sub_1415ab5d0: swscanf-style wrapper over the CRT vswscanf with a va_list argument

extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vswscanf(unsigned long long options, wchar_t* buffer, unsigned long long count, const wchar_t* format, void* locale, char* arglist);  // 1415a9bca

extern "C" int sub_1415ab5d0(wchar_t* Buffer /* src: GUESS (medium) */, const wchar_t* Format /* src: GUESS (medium) */, va_list ArgList /* src: GUESS (medium) */) {
    u64* optionsPtr = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium) — pointer to the scanf options word
    return crt_stdio_common_vswscanf(*optionsPtr, Buffer, ~0ULL, Format, nullptr, ArgList);
}
