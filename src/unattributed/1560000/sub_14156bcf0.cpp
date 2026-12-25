// name: BSString::IndexOf  // src: GUESS (confidence: medium) (reads length header at data-8, bounds-checks start offset, strstr-like search from offset, returns r)
// sub_14156bcf0: bounded strstr from offset a3 in *a1 (length at -8); returns 32-bit offset relative to *(int*)a1, or -1.
extern "C" void* crt_strstr_a97e6(const char* hay, const char* needle);  // 1415a97e6

extern "C" __int64 sub_14156bcf0(__int64* strBuf /* src: GUESS (medium) */, const char* needle /* src: GUESS (medium) */, unsigned int startOffset /* src: GUESS (medium) */) {
    __int64 data = *strBuf;  // src: GUESS (medium)
    unsigned int length;  // src: GUESS (medium)
    if (data)
        length = *(unsigned __int64*)(data - 8);
    else
        length = 0;
    if (startOffset >= length)
        return 0xFFFFFFFFLL;
    if (!needle)
        return 0xFFFFFFFFLL;
    if (!*needle)
        return 0xFFFFFFFFLL;
    char* match = (char*)crt_strstr_a97e6((const char*)(data + startOffset), needle);  // src: GUESS (medium)
    if (!match)
        return 0xFFFFFFFFLL;
    unsigned int relOffset = (unsigned int)(unsigned __int64)match - *(unsigned int*)strBuf;  // src: GUESS (medium)
    if ((int)relOffset < 0)
        return 0xFFFFFFFFLL;
    return relOffset;
}
