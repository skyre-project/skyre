// name: std::string::insert  // src: GUESS (confidence: medium) (MSVC-style layout length at +16, capacity at +24, SSO below 16, checks pos, grows via slow path, mem)
// string insert(pos, src, n) with aliasing-safe memmove/memcpy; slow path grows via sub_14013ff80
#include <string.h>
#include <stddef.h>

extern "C" __declspec(noreturn) void std_String_base_Xran(void);
extern "C" void* crt_memcpy(void*, const void*, size_t);  // 1415a97ec
extern "C" void* crt_memmove(void*, const void*, size_t);  // 1415a97f2
extern "C" void* std_string_Reallocate_grow_by_insert_3ff80(void*, size_t, int, size_t, const char*, size_t);  // 14013ff80

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14013fd50(void* self, size_t pos, const char* s, size_t n) {
    unsigned long long* strBuf = (unsigned long long*)self;
    size_t oldSize = (size_t)strBuf[2];
    if (oldSize < pos)
        std_String_base_Xran();
    size_t oldCap = (size_t)strBuf[3];
    if (n > oldCap - oldSize)
        return std_string_Reallocate_grow_by_insert_3ff80(self, n, 0, pos, s, n);
    strBuf[2] = (unsigned long long)(oldSize + n);
    char* d = (char*)self;
    if (oldCap >= 16)
        d = *(char**)self;
    char* insertPoint = d + pos;
    size_t copyCount;
    if (s + n <= insertPoint || s > d + oldSize)
        copyCount = n;
    else if (insertPoint > s)
        copyCount = (size_t)(insertPoint - s);
    else
        copyCount = 0;
    crt_memmove(insertPoint + n, insertPoint, oldSize - pos + 1);
    crt_memcpy(insertPoint, s, copyCount);
    crt_memcpy(insertPoint + copyCount, s + copyCount + n, n - copyCount);
    return self;
}
