// name: Json::Reader::decodeUnicodeCodePoint  // src: GUESS (confidence: high) (JSON unicode escape sequence & surrogate pair decoder)
// sub_140a838c0: JSON unicode escape sequence & surrogate pair decoder
#include <intrin.h>
#include <stdint.h>

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" char Json_Reader_addError(char* a1, void** a2, unsigned long long* a3, long long a4);  // 140a7fd90
extern "C" char Json_Reader_decodeUnicodeEscapeSequence(char* a1, unsigned long long* a2, const char** a3, const char* a4, unsigned int* a5);  // 140a83c80
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();
extern "C" __m128i xmmword_141B5C0D0;

namespace {
struct StdString {
    void* buf[2];
    __m128i sso;

    __forceinline StdString(const char* s, unsigned long long len) {
        sso = _mm_load_si128(&xmmword_141B5C0D0);
        *(char*)&buf[0] = 0;
        std_string_assign_0d1b0((long long*)buf, s, len);
    }

    __forceinline ~StdString() {
        unsigned long long cap = sso.m128i_i64[1];
        if (cap >= 0x10) {
            void* p = buf[0];
            if (cap + 1 >= 0x1000) {
                p = *((void**)p - 1);
                if ((unsigned long long)((char*)buf[0] - (char*)p - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
            }
            operator_delete_sized((__int64)p);
        }
    }
};
}  // namespace

extern "C" char sub_140a838c0(char* a1, unsigned long long* a2, const char** a3, const char* a4, unsigned int* a5) {
    if (!Json_Reader_decodeUnicodeEscapeSequence(a1, a2, a3, a4, a5))
        return 0;

    if (*a5 >= 0xD800 && *a5 <= 0xDBFF) {
        const char* cur = *a3;
        if (a4 - cur < 6) {
            StdString msg("additional six characters expected to parse unicode surrogate pair.", 0x43);
            return Json_Reader_addError(a1, msg.buf, a2, (long long)*a3);
        }
        char c0 = *cur;
        const char* next = cur + 1;
        *a3 = next;
        if (c0 == '\\') {
            char c1 = *next;
            *a3 = next + 1;
            if (c1 == 'u') {
                unsigned int surrogateLow;
                if (!Json_Reader_decodeUnicodeEscapeSequence(a1, a2, a3, a4, &surrogateLow))
                    return 0;
                *a5 = 0x10000 + ((*a5 & 0x3FF) << 10) + (surrogateLow & 0x3FF);
                return 1;
            }
        }
        StdString msg("expecting another \\u token to begin the second half of a unicode surrogate pair", 0x4F);
        return Json_Reader_addError(a1, msg.buf, a2, (long long)*a3);
    }
    return 1;
}
