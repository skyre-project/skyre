// name: vsprintf  // src: GUESS (confidence: medium) (wraps __stdio_common_vsprintf with unbounded count -1, options from __local_stdio_printf_options, re)
extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" __declspec(dllimport) int __stdio_common_vsprintf(unsigned long long options, char* buffer, size_t count, const char* format, void* locale, char* arglist);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140126660(char* Buffer, char* Format, char* ArgList) {
    unsigned long long* printOptions = (unsigned long long*)crt_local_stdio_printf_options();
    int result = __stdio_common_vsprintf(*printOptions | 1ULL, Buffer, (size_t)-1, Format, nullptr, ArgList);
    return result < 0 ? -1 : result;
}
