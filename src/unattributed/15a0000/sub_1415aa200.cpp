// name: wprintf_p_l  // src: GUESS (confidence: medium) (forwards stdout, format, locale, and va_list to __stdio_common_vfwprintf with option bits, matching )
// wprintf_p_l: forwards to __stdio_common_vfwprintf with stdout and the caller's va_list
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
struct Opaque_1415aa200_Locale;

// Opaque_1415aa200_stdoutFile: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aa200_stdoutFile;

typedef char* va_list;
#define va_start(ap, v) ((ap) = (va_list) & (v) + sizeof(v))

extern "C" void* crt_acrt_iob_func(unsigned int);  // 1415a9912
extern "C" int crt_stdio_common_vfwprintf(unsigned long long, void*, const wchar_t*, void*, va_list);  // 1415b9d36
extern "C" void* crt_local_stdio_printf_options();  // 1401188a0

extern "C" int sub_1415aa200(const wchar_t* Format /* src: GUESS (high) */, Opaque_1415aa200_Locale* Locale /* src: GUESS (high) */, ...) {
    va_list args;  // src: GUESS (medium) variadic arguments after Locale
    va_start(args, Locale);
    Opaque_1415aa200_stdoutFile* stdoutFile = (Opaque_1415aa200_stdoutFile*)crt_acrt_iob_func(1u);  // src: GUESS (medium) index 1 = stdout
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) printf option bits
    return crt_stdio_common_vfwprintf(*optionsPtr, stdoutFile, Format, Locale, args);
}
