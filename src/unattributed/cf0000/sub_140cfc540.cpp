// name: StringCopyW  // src: GUESS (confidence: medium) (forwards dst, size, and src to a copy helper, then returns dst for chaining)
#include <stddef.h>
extern "C" int wcscpy_s_a9a86(wchar_t* dst, size_t n, const wchar_t* src);  // 1415a9a86
// Copies src into dst via sub_1415a9a86 and returns dst for chaining.
extern "C" wchar_t* sub_140cfc540(wchar_t* dst /* src: GUESS (medium) */, size_t n /* src: GUESS (medium) */, const wchar_t* src /* src: GUESS (medium) */) {
    wcscpy_s_a9a86(dst, n, src);
    return dst;
}
