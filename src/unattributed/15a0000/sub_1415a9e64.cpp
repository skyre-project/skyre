// name: vfwprintf  // src: GUESS (confidence: high) (fetches stdout via acrt_iob index 1, passes CRT printf options word to __stdio_common_vfwprintf)
#include "skd_ints.h"

// Opaque_1415a9e64_ArgList: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a9e64_ArgList;
// sub_1415a9e64: vfwprintf-style wrapper writing to stdout using the CRT stdio options word.

// Opaque_1415a9e64_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a9e64_Locale;

extern "C" void* crt_acrt_iob_func(unsigned int);  // 1415a9912
extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfwprintf(unsigned long long, void*, const wchar_t*, void*, void*);  // 1415b9d36

extern "C" int sub_1415a9e64(const wchar_t* Format /* src: GUESS (high) */, Opaque_1415a9e64_Locale* Locale /* src: GUESS (high) */, Opaque_1415a9e64_ArgList* ArgList /* src: GUESS (high) */) {
    void* stream = crt_acrt_iob_func(1);  // src: GUESS (medium) stdout stream handle
    u64* optionsWord = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) CRT stdio options
    return crt_stdio_common_vfwprintf(*optionsWord, stream, Format, Locale, ArgList);
}
