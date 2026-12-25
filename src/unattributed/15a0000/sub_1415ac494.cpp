// name: _scanf_s_l  // src: GUESS (confidence: high) (Forwards format and va_list to a vfscanf-style core with options|=1, the MSVC CRT secure-scanf patte)
#include "skd_ints.h"
#include <stdarg.h>
// _scanf_s_l: vfscanf wrapper with options |= 1 (sub_1415ac494)

// Opaque_1415ac494_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ac494_Locale;

// Opaque_1415ac494_file: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415ac494_file;

extern "C" void* crt_acrt_iob_func(int);  // 1415a9912
extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vfscanf(unsigned long long options, void* file, const char* format, void* locale, char* va);  // 1415b9d6c

extern "C" int sub_1415ac494(const char* Format, Opaque_1415ac494_Locale* Locale, ...) {
    va_list va = (va_list)&Locale + sizeof(void*);  // src: GUESS (medium) va_list start past Locale
    Opaque_1415ac494_file* file = (Opaque_1415ac494_file*)crt_acrt_iob_func(0);  // src: GUESS (medium) stream handle from index 0
    u64* optionsPtr = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium) pointer to options word
    return crt_stdio_common_vfscanf(*optionsPtr | 1ULL, file, Format, Locale, va);
}
