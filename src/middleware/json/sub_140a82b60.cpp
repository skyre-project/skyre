// name: Json::OurReader::decodeString  // src: GUESS (confidence: high) (Json::Reader::decodeString(Token& token, std::string& decoded): reserves (end - start - 2), then copies the characters between the quotes)
#pragma strict_gs_check(on)
// sub_140a82b60 -- Json::Reader::decodeString(Token& token, std::string& decoded): reserves
// (end - start - 2), then copies the characters between the quotes, resolving the escapes \" \/ \\ \b \f \n \r \t
// and \uXXXX (decodeUnicodeCodePoint sub_140a836c0 + codePointToUTF8 sub_140a81710). Bad / empty escapes go
// through addError (sub_140a7fca0) with the current location. a3 = {buf/ptr, size @+0x10, cap @+0x18} std::string.
#include <emmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a82b60_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a82b60_a2 {
    unsigned char _pad_0[0x8];
    unsigned long long start;           // 08  src: GUESS (medium)
    unsigned long long end;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a82b60_a2) == 0x18, "Struct_140a82b60_a2 layout");
}

typedef unsigned long long u64;

extern "C" void std_string_Reallocate(char* s, u64 n);  // 14013d230
extern "C" void** std_string_Reallocate_grow_by(void** Src, u64 extraSize, long long a3, char character);  // 140115710
extern "C" char Json_OurReader_decodeUnicodeCodePoint(long long self, __m128i* tok, const char** current, const char* textEnd, unsigned int* codePoint);  // 140a836c0
extern "C" char* Json_codePointToUTF8(char* out, unsigned int cp);  // 140a81710
extern "C" u64* std_string_append_14530(u64* self, const char* ptr, u64 count);  // 140114530
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, u64 n);  // 14010d1b0
extern "C" char Json_OurReader_addError(long long self, void* msg, void* tok, long long a4);  // 140a7fca0
extern "C" void operator_delete_sized(void* p, u64 size);  // 1415a743c
extern "C" __m128i DAT_141b5c0d0;

namespace {
struct JStr {
    union {
        char* p;
        char b[16];
    } u;
    u64 size;
    u64 cap;
    ~JStr() {
        if (cap >= 0x10) {
            char* ptr = u.p;
            u64 sz = cap + 1;
            if (sz >= 0x1000) {
                sz += 0x27;
                ptr = *(char**)(u.p - 8);
                if ((u64)(u.p - ptr - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
            }
            operator_delete_sized(ptr, sz);
        }
    }
};

// decoded += c
__forceinline void push(u64* a3, char c) {
    u64 sz = a3[2];
    u64 cap = a3[3];
    if (sz >= cap) {
        std_string_Reallocate_grow_by((void**)a3, 1, 0, c);
    } else {
        a3[2] = sz + 1;
        char* p = (char*)a3;
        if (cap >= 0x10) p = *(char**)a3;
        *(unsigned short*)(p + sz) = (unsigned char)c;
    }
}
}

extern "C" char sub_140a82b60(long long self /* src: GUESS (high) */, Struct_140a82b60_a2* tok /* src: GUESS (medium) */, u64* decoded /* src: GUESS (medium) */) {
    std_string_Reallocate((char*)decoded, (u64)tok->end - (u64)tok->start - 2);
    const char* cur = (const char*)((u64)tok->start + 1);
    const char* end = (const char*)((u64)tok->end - 1);
    if (cur == end) return 1;
    for (;;) {
        char c = *cur++;
        if (c == 0x22) return 1;
        if (c != 0x5C) {
            push(decoded, c);
        } else {
            if (cur == end) {
                JStr msg;
                msg.size = kInt4_0_0_f_0.m128i_u64[0];
                msg.cap = kInt4_0_0_f_0.m128i_u64[1];
                msg.u.b[0] = 0;
                std_string_assign_0d1b0((long long*)&msg, "Empty escape sequence in string", 0x1F);
                return Json_OurReader_addError(self, &msg, tok, (long long)cur);
            }
            int esc = *cur++;
            switch (esc) {
            case '"': push(decoded, 0x22); break;
            case '/': push(decoded, 0x2F); break;
            case '\\': push(decoded, 0x5C); break;
            case 'b': push(decoded, 8); break;
            case 'f': push(decoded, 0xC); break;
            case 'n': push(decoded, 0xA); break;
            case 'r': push(decoded, 0xD); break;
            case 't': push(decoded, 9); break;
            case 'u': {
                unsigned int cp;
                const char* loc = cur;
                if (!Json_OurReader_decodeUnicodeCodePoint(self, (__m128i*)tok, &loc, end, &cp)) return 0;
                JStr tmp;
                u64* t = (u64*)Json_codePointToUTF8((char*)&tmp, cp);
                const char* tp = (const char*)t;
                if (t[3] >= 0x10) tp = *(const char**)t;
                std_string_append_14530(decoded, tp, t[2]);
                cur = loc;
                break;
            }
            default: {
                JStr msg;
                msg.size = kInt4_0_0_f_0.m128i_u64[0];
                msg.cap = kInt4_0_0_f_0.m128i_u64[1];
                msg.u.b[0] = 0;
                std_string_assign_0d1b0((long long*)&msg, "Bad escape sequence in string", 0x1D);
                return Json_OurReader_addError(self, &msg, tok, (long long)cur);
            }
            }
        }
        if (cur == end) return 1;
    }
}
