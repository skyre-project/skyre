// name: swscanf  // src: GUESS (confidence: medium) (MSVC CRT pattern: fetches per-thread options block, calls vswscanf core with count -1 and varargs)
// swscanf-style wrapper: forwards varargs to _stdio_common_vswscanf with the per-thread options word.
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"

// Opaque_1415ab784_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ab784_Locale;

extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vswscanf(unsigned long long opts, wchar_t* buf, unsigned long long count, wchar_t* fmt, void* locale, char* ap);  // 1415a9bca

extern "C" int sub_1415ab784(wchar_t* Buffer, wchar_t* Format, Opaque_1415ab784_Locale* Locale, ...) {
    va_list varargs = (va_list)&Locale + sizeof(void*);  // src: GUESS (medium) first vararg slot past Locale
    u64* optionsWord = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium) per-thread options block
    return crt_stdio_common_vswscanf(*optionsWord, Buffer, 0xFFFFFFFFFFFFFFFFull, Format, Locale, varargs);
}
