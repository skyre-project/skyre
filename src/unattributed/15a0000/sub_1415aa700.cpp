// name: fwscanf_l  // src: GUESS (confidence: medium) (variadic wrapper forwarding stream, wide format, locale and va_list to __stdio_common_vfwscanf with )
// sub_1415aa700: variadic wrapper over __stdio_common_vfwscanf (options |= 1).
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"

// Opaque_1415aa700_va: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aa700_va;

// Opaque_1415aa700_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aa700_Locale;

extern "C" void* crt_local_stdio_scanf_options();  // 1402d6b10
extern "C" int crt_stdio_common_vfwscanf(unsigned long long opts, void* stream, const wchar_t* fmt, void* locale, char* va);  // 1415b9d48

extern "C" int sub_1415aa700(void* Stream /* src: GUESS (high) */, const wchar_t* Format /* src: GUESS (high) */, Opaque_1415aa700_Locale* Locale /* src: GUESS (medium) */, ...) {
    Opaque_1415aa700_va* va = (Opaque_1415aa700_va*)((char*)&Locale + sizeof(void*));  // src: GUESS (medium) va_list start past the Locale slot
    u64* options_ptr = (u64*)crt_local_stdio_scanf_options();  // src: GUESS (medium) pointer to the scanf option word
    return crt_stdio_common_vfwscanf(*options_ptr | 1ULL, Stream, Format, Locale, (char*)va);
}
