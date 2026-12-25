// name: _snprintf_s_l  // src: GUESS (confidence: high) (wraps _stdio_common_vsnprintf_s with options word from getter, varargs forwarded, returns -1 on erro)
#include "skd_ints.h"

// Opaque_1415acc50_va: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415acc50_va;
// FID_conflict:_snprintf_s_l wrapper: forwards varargs to _stdio_common_vsnprintf_s, returns -1 on error

// Opaque_1415acc50_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415acc50_Locale;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsnprintf_s(unsigned long long options, char* buffer, size_t bufferCount, size_t maxCount, char* format, void* locale, char* va);  // 1415a9ab6

extern "C" int sub_1415acc50(char* Buffer /* src: GUESS (high) */, size_t BufferCount /* src: GUESS (high) */, size_t MaxCount /* src: GUESS (high) */, char* Format /* src: GUESS (high) */, Opaque_1415acc50_Locale* Locale /* src: GUESS (high) */, ...) {
    Opaque_1415acc50_va* va = (Opaque_1415acc50_va*)((char*)&Locale + 8);  // src: GUESS (high) first vararg after Locale
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) holds the stdio options word
    int written = crt_stdio_common_vsnprintf_s(*optionsPtr, Buffer, BufferCount, MaxCount, Format, Locale, (char*)va);  // src: GUESS (medium) character count or negative error
    if (written < 0)
        return -1;
    return written;  // src: GUESS (low)
}
