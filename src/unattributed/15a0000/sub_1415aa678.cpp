// name: fwscanf_l  // src: GUESS (confidence: medium) (variadic wide-scanf wrapper forwarding stream, format, locale and options to the CRT vfwscanf core)
#include "skd_ints.h"
// sub_1415aa678: variadic wide-scanf wrapper (__stdio_common_vfwscanf with options from sub_1402d6b10)

// Opaque_1415aa678_locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aa678_locale;

extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vfwscanf(unsigned long long, void*, const wchar_t*, void*, void*);  // 1415b9d48

extern "C" int sub_1415aa678(void* stream, wchar_t* format, Opaque_1415aa678_locale* locale, ...) {
    char* arglist = (char*)&locale + sizeof(void*);  // src: GUESS (medium) first vararg slot past 'locale'
    u64* options_ptr = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium) holds the CRT options word
    return crt_stdio_common_vfwscanf(*options_ptr, stream, format, locale, arglist);
}
