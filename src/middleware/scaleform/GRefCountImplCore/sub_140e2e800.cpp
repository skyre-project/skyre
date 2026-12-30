// name: GFxWStringBuffer::SetString  // src: SCALEFORM_SDK (called from a matched function 0.946, 1 matched callees agree; declared void GFxWStringBuffer::SetString(wchar_t const *,unsigned __int64))
// sub_140e2e800: copy wide string (len -1 = measure), 2*len+2 bytes into *a1 after capacity check
extern "C" unsigned long long crt_wcslen(const void* s);  // 140cfc570
extern "C" char GFxWStringBuffer_Resize(void** obj, unsigned long long n);  // 140e2e6d0
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec

extern "C" char sub_140e2e800(void** self, const void* srcChars /* src: GUESS (medium) */, unsigned long long length) {
    unsigned long long n = length;
    if (length == (unsigned long long)-1)
        n = crt_wcslen(srcChars);
    char result = GFxWStringBuffer_Resize(self, n);
    if (result) {
        if (n)
            return (char)(unsigned long long)crt_memcpy(*self, srcChars, n * 2 + 2);
    }
    return result;
}
