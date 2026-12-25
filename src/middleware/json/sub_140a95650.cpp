// name: sprintf_s  // src: GUESS (confidence: high) (the C runtime's inline function: __stdio_common_vsprintf_s with the arguments of the call)
// The C runtime's sprintf_s: formats into a buffer and returns the length, or -1 if something went wrong.
#include <stdarg.h>
#include <stddef.h>

extern "C" unsigned long long* crt_local_stdio_printf_options();  // 1401188a0: __local_stdio_printf_options
extern "C" __declspec(dllimport) int __stdio_common_vsprintf_s(unsigned long long options, char* buffer, size_t size, const char* format,
                                                               void* locale, va_list arguments);

extern "C" int sub_140a95650(char* buffer, size_t size, const char* format, ...) {
    va_list arguments;
    va_start(arguments, format);
    const int length = __stdio_common_vsprintf_s(*crt_local_stdio_printf_options(), buffer, size, format, nullptr, arguments);
    va_end(arguments);
    return length < 0 ? -1 : length;
}
