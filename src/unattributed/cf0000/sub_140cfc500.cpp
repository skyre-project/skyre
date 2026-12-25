// name: WStrCat_s  // src: GUESS (confidence: medium) (thin wrapper forwarding dst, size, src to wcscat_s and returning dst)
// sub_140cfc500: forwards to wcscat_s(dst, size, src) and returns dst.
extern "C" int wcscat_s_a9a80(wchar_t* dst, unsigned long long size, const wchar_t* src);  // 1415a9a80

extern "C" wchar_t* sub_140cfc500(wchar_t* dst /* src: GUESS (high) */, size_t size /* src: GUESS (high) */, const wchar_t* src /* src: GUESS (high) */) {
    wcscat_s_a9a80(dst, size, src);
    return dst;
}
