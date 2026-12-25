// name: _vsnprintf_s  // src: GUESS (confidence: high) (Gets a pointer to the stdio options, passes them with null locale to the common vsnprintf_s backend,)
#include "skd_ints.h"
// vsnprintf_s wrapper: options from sub_1401188a0(), null locale, negative result -> -1

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsnprintf_s(unsigned long long options, char* buf, size_t bufCount, size_t maxCount, const char* fmt, void* locale, char* argList);  // 1415a9ab6

extern "C" int sub_1415ac798(char* Buffer /* src: GUESS (high) */, size_t BufferCount /* src: GUESS (high) */, size_t MaxCount /* src: GUESS (high) */, const char* Format /* src: GUESS (high) */, char* ArgList /* src: GUESS (high) */) {
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium)
    int result = crt_stdio_common_vsnprintf_s(*optionsPtr, Buffer, BufferCount, MaxCount, Format, nullptr, ArgList);  // src: GUESS (medium)
    return result < 0 ? -1 : result;
}
