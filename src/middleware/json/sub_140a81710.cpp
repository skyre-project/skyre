// name: Json::codePointToUTF8  // src: FO4_PDB (order: between 140a81150 and 140a84090; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 562, here 451)
// sub_140a81710: Json::codePointToUTF8
#include <stdint.h>

struct Str14013a310 {
    union {
        char buf[16];
        char* ptr;
    };
    uint64_t size;
    uint64_t res;
};

extern "C" Str14013a310* std_string_append_3a310(Str14013a310* s, unsigned long long count, char ch);

namespace {
struct NRVOGuard {
    int flag;
    ~NRVOGuard() {}
};

__forceinline char* str_at(Str14013a310* s, size_t idx) {
    char* p = (char*)s;
    if (s->res >= 0x10)
        p = s->ptr;
    return p + idx;
}
}

extern "C" Str14013a310* sub_140a81710(Str14013a310* encoded /* src: GUESS (high) */, unsigned int cp) {
    NRVOGuard guard{0};
    encoded->size = 0;
    encoded->res = 0xF;
    encoded->buf[0] = 0;
    guard.flag = 1;

    if (cp <= 0x7F) {
        std_string_append_3a310(encoded, 1 - encoded->size, 0);
        *str_at(encoded, 0) = cp;
    } else if (cp <= 0x7FF) {
        std_string_append_3a310(encoded, 2 - encoded->size, 0);
        *str_at(encoded, 1) = (cp & 0x3F) | 0x80;
        *str_at(encoded, 0) = ((cp >> 6) & 0x1F) | 0xC0;
    } else if (cp <= 0xFFFF) {
        std_string_append_3a310(encoded, 3 - encoded->size, 0);
        *str_at(encoded, 2) = (cp & 0x3F) | 0x80;
        *str_at(encoded, 1) = ((cp >> 6) & 0x3F) | 0x80;
        *str_at(encoded, 0) = ((cp >> 12) & 0x0F) | 0xE0;
    } else if (cp <= 0x10FFFF) {
        std_string_append_3a310(encoded, 4 - encoded->size, 0);
        *str_at(encoded, 3) = (cp & 0x3F) | 0x80;
        *str_at(encoded, 2) = ((cp >> 6) & 0x3F) | 0x80;
        *str_at(encoded, 1) = ((cp >> 12) & 0x3F) | 0x80;
        *str_at(encoded, 0) = ((cp >> 18) & 0x07) | 0xF0;
    }
    return encoded;
}
