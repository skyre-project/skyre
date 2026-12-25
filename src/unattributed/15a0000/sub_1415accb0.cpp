// name: _snprintf_s  // src: GUESS (confidence: high) (variadic wrapper forwarding va_list to __stdio_common vsnprintf_s, returns -1 on error)
#include "skd_ints.h"

// Opaque_1415accb0_ap: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415accb0_ap;
// FID_conflict:_snprintf_s wrapper over __stdio_common_vsnprintf_s; returns -1 on error.

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsnprintf_s(unsigned long long options, char* buffer, size_t bufferCount, size_t maxCount, char* format, void* locale, char* arglist);  // 1415a9ab6

extern "C" int sub_1415accb0(char* Buffer, size_t BufferCount, size_t MaxCount, char* Format, ...) {
    Opaque_1415accb0_ap* ap = (Opaque_1415accb0_ap*)((char*)&Format + sizeof(void*));  // src: GUESS (high) (va_list start past Format)
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) (pointer to options word)
    int charsWritten = crt_stdio_common_vsnprintf_s(*optionsPtr, Buffer, BufferCount, MaxCount, Format, nullptr, (char*)ap);  // src: GUESS (medium) (return value of vsnprintf_s)
    if (charsWritten < 0)
        return -1;
    return charsWritten;  // src: GUESS (low)
}
