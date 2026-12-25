// name: vfwprintf  // src: GUESS (confidence: medium) (UCRT inline wrapper: stdout stream, legacy options word, forwards format and arglist to __stdio_comm)
#include "skd_ints.h"
#include <stdarg.h>
// sub_1415a9fbc: wide vfprintf-style wrapper (stdout + legacy options word -> __stdio_common_vfwprintf_p)

// Opaque_1415a9fbc_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a9fbc_Locale;

// Opaque_1415a9fbc_stdout_file: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a9fbc_stdout_file;

extern "C" void* crt_acrt_iob_func(int);  // 1415a9912
extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfwprintf_p_b9d42(unsigned long long options, void* file, const wchar_t* format, void* locale, void* arglist);  // 1415b9d42

extern "C" int sub_1415a9fbc(wchar_t* Format /* src: GUESS (high) */, Opaque_1415a9fbc_Locale* Locale /* src: GUESS (high) */, va_list ArgList /* src: GUESS (high) */) {
    Opaque_1415a9fbc_stdout_file* stdout_file = (Opaque_1415a9fbc_stdout_file*)crt_acrt_iob_func(1);  // src: GUESS (high) stdout stream from comment
    u64* options_ptr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) legacy options word
    return crt_stdio_common_vfwprintf_p_b9d42(*options_ptr, stdout_file, Format, Locale, ArgList);
}
