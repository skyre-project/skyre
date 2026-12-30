// name: CRT_vsprintf  // src: GUESS (confidence: medium) (wraps __stdio_common_vsprintf with unbounded count and null locale, returns -1 on error)
// sub_1401265d0: vsnprintf-style wrapper over __stdio_common_vsprintf (count=-1, null locale), negative result -> -1
extern "C" void* crt_local_stdio_printf_options();  // 1401188a0
extern "C" __declspec(dllimport) int __stdio_common_vsprintf(unsigned long long options, char* buffer, unsigned long long count, const char* format, void* locale, void* arglist);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1401265d0(char* buffer, const char* format, void* arglist) {
    unsigned long long* printOptions = (unsigned long long*)crt_local_stdio_printf_options();
    int result = __stdio_common_vsprintf(*printOptions | 1ULL, buffer, 0xFFFFFFFFFFFFFFFFULL, format, nullptr, arglist);
    if (result < 0)
        return -1;
    return result;
}
