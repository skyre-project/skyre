// name: hkString::sprintf  // src: GUESS (confidence: high) (formats into a bounded buffer with the C library's _vsprintf)
// Formats into the buffer and returns the length, or -1 if something went wrong.
#include <stdarg.h>
#include <stddef.h>

extern "C" unsigned long long* crt_local_stdio_printf_options();  // 1401188a0: __local_stdio_printf_options
extern "C" __declspec(dllimport) int __stdio_common_vsprintf(unsigned long long options, char* buffer, size_t size,
                                                             const char* format, void* locale, va_list arguments);

namespace {
constexpr unsigned long long kLegacyTermination = 1;  // the text may fill the whole buffer, then without a final zero
}

extern "C" int sub_140ab35f0(char* buffer, size_t size, const char* format, ...) {
    va_list arguments;
    va_start(arguments, format);
    const int length = __stdio_common_vsprintf(*crt_local_stdio_printf_options() | kLegacyTermination, buffer, size, format, nullptr, arguments);
    va_end(arguments);
    return length < 0 ? -1 : length;
}
