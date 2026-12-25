// name: GetStartupShowWindow  // src: GUESS (confidence: medium) (reads STARTUPINFOW dwFlags and wShowWindow)
#include <windows.h>
#include <stddef.h>

extern "C" void* crt_memset(void*, int, size_t);  // 1415a97f8

extern "C" WORD sub_1415a8c10() {
    STARTUPINFOW si;
    crt_memset(&si, 0, sizeof(si));
    GetStartupInfoW(&si);
    WORD result = 10;
    if ((si.dwFlags & 1) != 0)
        return si.wShowWindow;
    return result;
}
