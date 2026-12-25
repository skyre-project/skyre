// name: CRT_sprintf_p_Wrapper  // src: GUESS (confidence: medium) (forwards varargs to __stdio_common_vsprintf_p with option bits, maps negative result to -1)
#include "skd_ints.h"

// Opaque_1415acaa8_vaList: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415acaa8_vaList;
// sub_1415acaa8: swprintf_p-style wrapper; forwards varargs to __stdio_common_vsprintf_p, returns -1 on error.

// Opaque_1415acaa8_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415acaa8_Locale;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsprintf_p(unsigned long long, char*, size_t, char*, void*, char*);  // 1415b9d72

extern "C" int sub_1415acaa8(char* Buffer, size_t BufferCount, char* Format, Opaque_1415acaa8_Locale* Locale, ...) {
    Opaque_1415acaa8_vaList* vaList = (Opaque_1415acaa8_vaList*)((char*)&Locale + 8);  // src: GUESS (medium) start of varargs past Locale
    u64* options = (u64*)crt_local_stdio_printf_options();  // src: GUESS (low) pointer to CRT option bits
    int result = crt_stdio_common_vsprintf_p(*options, Buffer, BufferCount, Format, Locale, (char*)vaList);
    return result < 0 ? -1 : result;
}
