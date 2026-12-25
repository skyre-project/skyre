// name: _wprintf_p_l  // src: GUESS (confidence: medium) (variadic wide-char wrapper forwarding to stdout stream with options word, matching the CRT printf_p_)
#include "skd_ints.h"
// sub_1415aa350: __acrt wide printf_p_l wrapper (stdout, forwards varargs to __stdio_common_vfwprintf_p)

// Opaque_1415aa350_stdout_stream: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aa350_stdout_stream;

extern "C" void* crt_acrt_iob_func(unsigned int);  // 1415a9912
extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfwprintf_p_b9d42(unsigned long long, void*, const wchar_t*, void*, char*);  // 1415b9d42

extern "C" int sub_1415aa350(const wchar_t* Format /* src: GUESS (high) */, void* Locale /* src: GUESS (medium) */, ...) {
    char* arg_list = (char*)&Locale + sizeof(Locale);  // src: GUESS (medium) va_list start after Locale
    Opaque_1415aa350_stdout_stream* stdout_stream = (Opaque_1415aa350_stdout_stream*)crt_acrt_iob_func(1u);  // src: GUESS (medium) index 1 = stdout
    u64* options = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) printf options word
    return crt_stdio_common_vfwprintf_p_b9d42(*options, stdout_stream, Format, Locale, arg_list);
}
