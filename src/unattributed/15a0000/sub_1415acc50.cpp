// name: _snprintf_s_l  // src: GUESS (confidence: high) (wraps _stdio_common_vsnprintf_s with options word from getter, varargs forwarded, returns -1 on erro)
#include "skd_ints.h"
#include <stdarg.h>

// FID_conflict:_snprintf_s_l wrapper: forwards varargs to _stdio_common_vsnprintf_s, returns -1 on error

// Opaque_1415acc50_Locale: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415acc50_Locale;

extern "C" unsigned __int64* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsnprintf_s(unsigned long long options, char* buffer, size_t bufferCount, size_t maxCount, char* format, void* locale, char* va);  // 1415a9ab6

#pragma optimize("s", on)  // the original built this one for size

// body: MUDCRAB (unmapped/support/StdioFormatNarrow_15ac604.cpp)
extern "C" int sub_1415acc50(char* Buffer /* src: GUESS (high) */, size_t BufferCount /* src: GUESS (high) */, size_t MaxCount /* src: GUESS (high) */, char* Format /* src: GUESS (high) */, Opaque_1415acc50_Locale* Locale /* src: GUESS (high) */, ...) {
    va_list args;
    va_start(args, Locale);
    const int result = crt_stdio_common_vsnprintf_s(*crt_local_stdio_printf_options(), Buffer, BufferCount, MaxCount, Format, Locale, args);
    va_end(args);
    return result < 0 ? -1 : result;
}
