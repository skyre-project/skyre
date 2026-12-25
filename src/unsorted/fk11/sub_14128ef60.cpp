// name: SafeWideStringCopy  // src: GUESS (confidence: medium) (null-checks dst and src, then wcsncpy_s with size_t-1 _TRUNCATE copy; otherwise clears dst)
// sub_14128ef60: null-safe wide string copy via wcsncpy_s with _TRUNCATE
#include <stddef.h>
#include <stdint.h>

extern "C" __declspec(dllimport) int wcsncpy_s(wchar_t* dst, size_t dstSize, const wchar_t* src, size_t count);

extern "C" void sub_14128ef60(const wchar_t* src, wchar_t* dst, size_t dstSize) {
    if (dst && dstSize) {
        if (src)
            wcsncpy_s(dst, dstSize, src, (size_t)-1);
        else
            *dst = 0;
    }
}
