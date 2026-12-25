// name: _snprintf  // src: GUESS (confidence: medium) (variadic wrapper over __stdio_common_vsprintf_p with buffer and count; returns -1 on error, matching)
#include "skd_ints.h"

// Opaque_1415acafc_va: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415acafc_va;
// sub_1415acafc: printf-family wrapper -> __stdio_common_vsprintf_p(*opts, buf, count, fmt, NULL, va); negative -> -1

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" int crt_stdio_common_vsprintf_p(unsigned long long options, char* buf, size_t count, const char* fmt, void* locale, char* va);  // 1415b9d72

extern "C" int sub_1415acafc(char* Buffer /* src: GUESS (medium) (destination buffer passed through to the callee) */, size_t BufferCount /* src: GUESS (medium) (buffer capacity forwarded as count) */, const char* Format /* src: GUESS (medium) (format string forwarded to the callee) */, ...) {
    u64* optionsPtr = (u64*)crt_local_stdio_printf_options();  // src: GUESS (medium) (holds the options word passed to the callee)
    Opaque_1415acafc_va* va = (Opaque_1415acafc_va*)((char*)&Format + sizeof(void*));  // src: GUESS (medium) (first variadic argument, address past Format)
    int result = crt_stdio_common_vsprintf_p(*optionsPtr, Buffer, BufferCount, Format, nullptr, (char*)va);  // src: GUESS (medium) (callee return value, negative on error)
    return result < 0 ? -1 : result;
}
