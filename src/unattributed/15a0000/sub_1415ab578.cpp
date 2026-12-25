// name: _vswscanf_l  // src: GUESS (confidence: medium) (CRT-style wrapper: fetches scanf options block, calls the stdio common scan routine with count -1 un)
#include <stddef.h>
#include <stdarg.h>
#include "skd_ints.h"

// Opaque_1415ab578_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ab578_Locale;

extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vswscanf(unsigned long long, void*, size_t, void*, void*, void*);  // 1415a9bca

// vswscanf-style wrapper: fetch stdio options, scan with unbounded count
extern "C" int sub_1415ab578(wchar_t* Buffer /* src: GUESS (medium) */, wchar_t* Format /* src: GUESS (medium) */, Opaque_1415ab578_Locale* Locale /* src: GUESS (medium) */, va_list ArgList /* src: GUESS (medium) */) {
    u64* options = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium)
    return crt_stdio_common_vswscanf(*options, Buffer, -1, Format, Locale, ArgList);
}
