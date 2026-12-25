// name: GFxLog::LogMessageVarg  // src: COMMONLIB (vtable slot 0x1: virtual void LogMessageVarg(LogMessageType a_messageType, const char* a_fmt, std::va_list a_argList))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e739f0: format into a 2 KB stack buffer via _vsnprintf_s and OutputDebugStringA it
#include "types/GFxLog.h"
#include <windows.h>
#include <string.h>
#include <stdint.h>

extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" int crt_stdio_common_vsnprintf_s(unsigned long long options, char* buffer, unsigned int size,
                                            unsigned long long count, const char* format, void* locale, char* argptr);
extern "C" unsigned long long DAT_1420da488;

extern "C" void sub_140e739f0(GFxLog* self, long long messageType, const char* pfmt, char* argList) {
    char buf[2048];
    buf[0] = 0;
    unsigned long long* printOptions = (unsigned long long*)crt_local_stdio_printf_options();
    int charsWritten = crt_stdio_common_vsnprintf_s(*printOptions, buf, 0x800u, 0xFFFFFFFFFFFFFFFFull, pfmt, nullptr, argList);
    char ch = buf[2047];
    if (charsWritten < 0)
        charsWritten = -1;
    if (charsWritten == -1)
        ch = 0;
    buf[2047] = ch;
    OutputDebugStringA(buf);
}
