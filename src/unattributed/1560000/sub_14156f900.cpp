// name: _vsnprintf_s  // src: GUESS (confidence: medium) (wraps __stdio_common_vsnprintf_s with the CRT printf options word, returns -1 on failure)
#include <stddef.h>
#include "skd_ints.h"

// Opaque_14156f900_ArgList: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14156f900_ArgList;

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0

extern "C" __declspec(dllimport) int __stdio_common_vsnprintf_s(unsigned __int64 options, char* buffer, size_t bufferCount, size_t maxCount, const char* format, void* locale, void* argList);

extern "C" int sub_14156f900(char* Buffer /* src: GUESS (medium) output buffer */, size_t BufferCount /* src: GUESS (medium) size of Buffer */, size_t MaxCount /* src: GUESS (medium) max chars to write */, const char* Format /* src: GUESS (medium) printf format string */, Opaque_14156f900_ArgList* ArgList /* src: GUESS (medium) va_list of arguments */) {
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) holds the CRT printf options word
    int written = __stdio_common_vsnprintf_s(*optionsPtr, Buffer, BufferCount, MaxCount, Format, nullptr, ArgList);  // src: GUESS (medium) characters written or negative on error
    // A negative CRT result means formatting failed; the -1 is returned as-is
    if (written < 0)
        return 0xFFFFFFFF;
    return written;  // src: GUESS (low)
}
