// name: StrDup  // src: GUESS (confidence: medium) (null check, strlen-style scan, allocate length+1, memcpy, NUL terminate; strdup clone)
// sub_140eacdb0: strdup-style copy of a NUL-terminated string (null-in returns null).

// Opaque_140eacdb0_copy: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eacdb0_copy;
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void* sub_140eac790_ret(long long id);
#pragma comment(linker, "/alternatename:sub_140eac790_ret=sub_140eac790")
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec

extern "C" void* sub_140eacdb0(char* Src /* src: GUESS (high) source string being duplicated */) {
    if (!Src)
        return nullptr;
    unsigned long long length = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (medium) string length, counted from -1 so the first ++ yields 0
    do {
        ++length;
    } while (Src[length]);
    Opaque_140eacdb0_copy* copy = (Opaque_140eacdb0_copy*)sub_140eac790_ret(length + 1);  // src: GUESS (high) allocation of length + NUL terminator
    crt_memcpy(copy, Src, length);  // src: GUESS (low)
    ((char*)copy)[length] = 0;
    return copy;  // src: GUESS (low)
}

#pragma comment(linker, "/include:sub_140eac790")
