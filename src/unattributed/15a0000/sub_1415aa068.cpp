// name: _fwprintf_l  // src: GUESS (confidence: medium) (variadic wrapper forwards stream, wide format, locale and va_list to __stdio_common_vfwprintf with C)
#include "skd_ints.h"

// Opaque_1415aa068_vaList: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aa068_vaList;
// sub_1415aa068: variadic wrapper -> __stdio_common_vfwprintf(*sub_1401188a0(), stream, format, locale, va)

// Opaque_1415aa068_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415aa068_Locale;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vfwprintf(unsigned long long, void*, const wchar_t*, void*, char*);  // 1415b9d36

extern "C" int sub_1415aa068(void* Stream /* src: GUESS (medium) */, const wchar_t* Format /* src: GUESS (high) */, Opaque_1415aa068_Locale* Locale /* src: GUESS (medium) */, ...) {
    Opaque_1415aa068_vaList* vaList = (Opaque_1415aa068_vaList*)((char*)&Locale + sizeof(void*));  // src: GUESS (medium)
    u64* stateSlot = (u64*)crt_local_stdio_printf_options();  // src: GUESS (low)
    return crt_stdio_common_vfwprintf(*stateSlot, Stream, Format, Locale, (char*)vaList);
}
