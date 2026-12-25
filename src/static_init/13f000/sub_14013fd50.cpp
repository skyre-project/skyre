// name: std::string::insert  // src: GUESS (confidence: medium) (MSVC-style layout length at +16, capacity at +24, SSO below 16, checks pos, grows via slow path, mem)
// string insert(pos, src, n) with aliasing-safe memmove/memcpy; slow path grows via sub_14013ff80
#include <string.h>
#include <stddef.h>

extern "C" __declspec(noreturn) void std_String_base_Xran(void);
extern "C" void* crt_memcpy(void*, const void*, size_t);  // 1415a97ec
extern "C" void* crt_memmove(void*, const void*, size_t);  // 1415a97f2
extern "C" void* std_string_Reallocate_grow_by_insert_3ff80(void*, size_t, int, size_t, const char*, size_t);  // 14013ff80

extern "C" void* sub_14013fd50(void* self, size_t pos, const char* s, size_t n) {
    unsigned long long* a1 = (unsigned long long*)self;
    size_t v6 = (size_t)a1[2];
    if (v6 < pos)
        std_String_base_Xran();
    size_t v8 = (size_t)a1[3];
    if (n > v8 - v6)
        return std_string_Reallocate_grow_by_insert_3ff80(self, n, 0, pos, s, n);
    a1[2] = (unsigned long long)(v6 + n);
    char* d = (char*)self;
    if (v8 >= 16)
        d = *(char**)self;
    char* v9 = d + pos;
    size_t v10;
    if (s + n <= v9 || s > d + v6)
        v10 = n;
    else if (v9 > s)
        v10 = (size_t)(v9 - s);
    else
        v10 = 0;
    crt_memmove(v9 + n, v9, v6 - pos + 1);
    crt_memcpy(v9, s, v10);
    crt_memcpy(v9 + v10, s + v10 + n, n - v10);
    return self;
}
