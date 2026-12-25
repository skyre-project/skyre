// name: G_wcsncpy  // src: SCALEFORM_SDK (called from a matched function 0.938; declared wchar_t * G_wcsncpy(wchar_t *,unsigned __int64,wchar_t const *,unsigned __int64))
// sub_140cfc590: wcsncpy_s wrapper that returns the destination buffer.
#include <stddef.h>

extern "C" int wcsncpy_s_a9a8c(wchar_t* dst, size_t dstSize, const wchar_t* src, size_t count);  // 1415a9a8c

extern "C" wchar_t* sub_140cfc590(wchar_t* dst /* src: GUESS (high) */, size_t dstSize /* src: GUESS (high) */, const wchar_t* src /* src: GUESS (high) */, size_t count /* src: GUESS (high) */) {
    wcsncpy_s_a9a8c(dst, dstSize, src, count);
    return dst;
}
