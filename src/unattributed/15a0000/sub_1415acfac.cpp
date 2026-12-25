// name: _sscanf_l  // src: GUESS (confidence: high) (variadic buffer, format, locale, ... forwarding to _stdio_common_vsscanf with unlimited count, the U)
#include "skd_ints.h"
// sub_1415acfac: variadic sscanf wrapper -> _stdio_common_vsscanf(*options, buf, -1, fmt, locale, va)

// Opaque_1415acfac_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415acfac_Locale;

// Opaque_1415acfac_va_list_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415acfac_va_list_ptr;

extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vsscanf(unsigned long long opts, char* buf, unsigned long long n, char* fmt, void* loc, char* va);  // 1415a9906

extern "C" int sub_1415acfac(char* Buffer, char* Format, Opaque_1415acfac_Locale* Locale, ...) {
    Opaque_1415acfac_va_list_ptr* va_list_ptr = (Opaque_1415acfac_va_list_ptr*)((char*)&Locale + 8);  // src: GUESS (high) (first vararg slot past Locale)
    u64* options_ptr = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium) (returns pointer to options word)
    return crt_stdio_common_vsscanf(*options_ptr, Buffer, 0xFFFFFFFFFFFFFFFFull, Format, Locale, (char*)va_list_ptr);
}
