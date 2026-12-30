// name: Json::OurReader::decodeUnicodeCodePoint  // src: GUESS (confidence: high) (Json::Reader::decodeUnicodeCodePoint)
// sub_140a836c0: Json::Reader::decodeUnicodeCodePoint
#include <stdint.h>
#include <intrin.h>

extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" char Json_OurReader_addError(long long self, void** a2, __m128i* tok, long long a4);  // 140a7fca0
extern "C" bool Json_OurReader_decodeUnicodeEscapeSequence(long long self, __m128i* tok, const char** currentPtr, const char* textEnd, unsigned int* unicodeOut);  // 140a83ac0
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();
extern "C" __m128i xmmword_141B5C0D0;

namespace {
struct StdString {
    void* buf[2];
    __m128i si;

    __forceinline StdString(const char* s, uint64_t len) {
        si = _mm_load_si128(&xmmword_141B5C0D0);
        *(char*)&buf[0] = 0;
        std_string_assign_0d1b0((long long*)buf, s, len);
    }
    __forceinline ~StdString() noexcept {
        uint64_t res = si.m128i_i64[1];
        if (res >= 16) {
            char* p = (char*)buf[0];
            if (res + 1 >= 0x1000) {
                char* raw = *((char**)p - 1);
                if ((uint64_t)(p - raw - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
                p = raw;
            }
            operator_delete_sized((__int64)p);
        }
    }
};
}  // namespace

extern "C" char sub_140a836c0(long long self /* src: GUESS (high) */, __m128i* tok /* src: GUESS (medium) */, const char** current /* src: GUESS (high) */, const char* textEnd /* src: GUESS (medium) */, unsigned int* codePoint /* src: GUESS (high) */) {
    if (!Json_OurReader_decodeUnicodeEscapeSequence(self, tok, current, textEnd, codePoint))
        return 0;
    if (*codePoint - 0xD800u <= 0x3FFu) {
        const char* cur = *current;
        if (textEnd - cur < 6) {
            StdString msg("additional six characters expected to parse unicode surrogate pair.", 0x43);
            return Json_OurReader_addError(self, msg.buf, tok, (long long)*current);
        }
        char c0 = *cur;
        const char* next = cur + 1;
        *current = next;
        if (c0 == '\\') {
            char c1 = *next;
            *current = next + 1;
            if (c1 == 'u') {
                unsigned int surrogate = 0;
                if (!Json_OurReader_decodeUnicodeEscapeSequence(self, tok, current, textEnd, &surrogate))
                    return 0;
                *codePoint = (surrogate & 0x3FFu) + (((*codePoint & 0x3FFu) + 0x40u) << 10);
                return 1;
            }
        }
        StdString msg("expecting another \\u token to begin the second half of a unicode surrogate pair", 0x4F);
        return Json_OurReader_addError(self, msg.buf, tok, (long long)*current);
    }
    return 1;
}
