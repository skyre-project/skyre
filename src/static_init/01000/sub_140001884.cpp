// name: StringVPrintfWorkerA  // src: FO4_PDB (StringVPrintfWorkerA, exact hash of the masked bytes, unique on both sides)
// 0x140001884: StringCchVPrintfEx-style worker (ANSI): vsnprintf into dst[cch-1], always terminate,
// report the written length via *pcchOut, E_... 0x8007007a (ERROR_INSUFFICIENT_BUFFER) on truncation.
#include <stdarg.h>
extern "C" int CRT_vsnprintf(char*, unsigned long long, const char*, va_list);  // 1415ac53c: _vsnprintf (statically linked in retail, not an import)
extern "C" long sub_140001884(char* dst, long long cch, unsigned long long* pcchOut, const char* fmt, va_list args)
{
    unsigned long long max = (unsigned long long)(cch - 1);
    long hr = 0;
    unsigned long long n;
    int r = CRT_vsnprintf(dst, max, fmt, args);
    if (r >= 0 && (n = (unsigned long long)(long long)r) <= max) {
        if (n == max) dst[max] = 0;
    } else {
        dst[max] = 0;
        hr = (long)0x8007007a;
        n = max;
    }
    if (pcchOut) *pcchOut = n;
    return hr;
}
