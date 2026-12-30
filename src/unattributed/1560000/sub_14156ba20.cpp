// name: GetSubstring  // src: GUESS (confidence: medium) (copies [start,end of a refcounted string into a new refcounted buffer, sets outStr, no class owner v)
// sub_14156ba20: substring [start, end) on refcounted string
#include <stdint.h>
#include <string.h>
#include <intrin.h>

namespace {
// Struct_14156ba20_outStr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14156ba20_outStr {
    void* buffer;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14156ba20_outStr) == 0x8, "Struct_14156ba20_outStr layout");
}

extern "C" void* NiString_Allocate(long long a1);  // 14156e470
extern "C" void crt_NiFree(const char* a);  // 140eaca30

namespace {
struct RefStr {
    char* p;
    __forceinline explicit RefStr(uint32_t cap) {
        char* s = (char*)NiString_Allocate(cap);
        p = s;
        *s = 0;
        size_t len = 0xFFFFFFFFFFFFFFFFull;
        do {
            ++len;
        } while (s[len] != 0);
        *(uint64_t*)(s - 8) = len;
    }
    __forceinline ~RefStr() {
        _InterlockedDecrement64((volatile long long*)(p - 16));
        if (*(uint64_t*)(p - 16) == 0)
            crt_NiFree(p - 24);
    }
};
}  // namespace

extern "C" char** sub_14156ba20(Struct_14156ba20_outStr* srcStr /* src: GUESS (medium) */,
                                Struct_14156ba20_outStr* outStr /* src: GUESS (medium) */,
                                uint32_t start /* src: GUESS (high) */,
                                uint32_t endIdx /* src: GUESS (high) */) {
    char* text;  // src: GUESS (medium) — string data pointer of *srcStr
    if (start < endIdx && ((text = (char*)srcStr->buffer, (start < (text ? (uint32_t)*(uint64_t*)(text - 8) : 0u))) && (endIdx <= (text ? (uint32_t)*(uint64_t*)(text - 8) : 0u)) && text != nullptr)) {
        uint32_t count = endIdx - start;  // src: GUESS (medium) — substring length
        size_t n = count;  // src: GUESS (medium) — widened copy of count
        RefStr tmp(count + 2);  // src: GUESS (medium) — owns the new refcounted buffer
        char* buf = tmp.p;  // src: GUESS (medium) — new string buffer
        strncpy_s(buf, *(uint64_t*)(buf - 24) - 25ull, (char*)srcStr->buffer + (uint64_t)start, n);
        buf[n] = 0;
        size_t strLen = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium) — computed length
        do {
            ++strLen;
        } while (buf[strLen] != 0);
        *(uint64_t*)(buf - 8) = strLen;
        outStr->buffer = buf;
        _InterlockedIncrement64((volatile long long*)(buf - 16));
    } else {
        outStr->buffer = nullptr;
    }
    return (char**)outStr;  // src: GUESS (low)
}
