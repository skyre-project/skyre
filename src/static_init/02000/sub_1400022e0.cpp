// name: StringCbPrintfA  // src: FO4_PDB (StringCbPrintfA, exact hash of the masked bytes, unique on both sides)
// 0x1400022e0: StringCchPrintfA-style: (dst, cch, fmt, ...) -> HRESULT.  cch must be 1..INT_MAX
// (else STRSAFE_E_INVALID_PARAMETER 0x80070057); truncation yields STRSAFE_E_INSUFFICIENT_BUFFER
// 0x8007007a; the buffer is always NUL-terminated.
#include <stdarg.h>
extern "C" int CRT_vsnprintf(char*, unsigned long long, const char*, va_list);  // 1415ac53c: _vsnprintf (statically linked in retail, not an import)
extern "C" long sub_1400022e0(char* dst, unsigned long long cch, const char* fmt, ...)
{
    long hr = 0;
    if (cch == 0 || cch > 0x7fffffffull) hr = (long)0x80070057;
    if (hr >= 0) {
        cch -= 1;
        hr = 0;
        va_list ap;
        va_start(ap, fmt);
        int n = CRT_vsnprintf(dst, cch, fmt, ap);
        va_end(ap);
        if (n < 0 || cch < (unsigned long long)(long long)n) {
            dst[cch] = 0;
            hr = (long)0x8007007a;
        } else if ((long long)n == (long long)cch) {
            dst[cch] = 0;
        }
    }
    return hr;
}
