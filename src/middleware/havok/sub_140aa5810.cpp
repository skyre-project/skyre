// name: hkString::vsnprintf  // src: HAVOK_SDK (declared in hkString.h)
// sub_140aa5810 -- vsnprintf-style wrapper: __stdio_common_vsprintf with the global printf
// options | 1 (legacy null termination); negative results map to -1.
extern "C" unsigned long long* crt_local_stdio_printf_options();  // 1401188a0
extern "C" __declspec(dllimport) int __cdecl __stdio_common_vsprintf(unsigned long long, char*, unsigned long long, const char*, void*, char*);
extern "C" int sub_140aa5810(char* buf, int n, const char* fmt, char* ap) {
    int r = __stdio_common_vsprintf(*crt_local_stdio_printf_options() | 1, buf, (unsigned long long)(long long)n, fmt, 0, ap);
    return r < 0 ? -1 : r;
}
