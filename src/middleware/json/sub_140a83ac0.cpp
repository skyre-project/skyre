// name: Json::OurReader::decodeUnicodeEscapeSequence  // src: GUESS (confidence: high) (JSON 4-digit hex unicode escape decoder (variant A))
// sub_140a83ac0: JSON 4-digit hex unicode escape decoder (variant A)
#include <intrin.h>
#include <stdint.h>

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" char Json_OurReader_addError(long long self, void** a2, __m128i* tok, long long a4);  // 140a7fca0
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

extern "C" char sub_140a83ac0(long long self /* src: GUESS (high) */, __m128i* tok /* src: GUESS (medium) */, const char** currentPtr /* src: GUESS (medium) */, const char* textEnd /* src: GUESS (medium) */, unsigned int* unicodeOut /* src: GUESS (medium) */) {
    if (textEnd - *currentPtr < 4) {
        StdString msg("Bad unicode escape sequence in string: four digits expected.", 0x3C);
        return Json_OurReader_addError(self, msg.buf, tok, (long long)*currentPtr);
    }
    *unicodeOut = 0;
    for (int i = 0; i < 4; ++i) {
        char c = *(*currentPtr)++;
        *unicodeOut *= 16;
        if (c >= '0' && c <= '9') {
            *unicodeOut += c - '0';
        } else if (c >= 'a' && c <= 'f') {
            *unicodeOut += c - 'a' + 10;
        } else if (c >= 'A' && c <= 'F') {
            *unicodeOut += c - 'A' + 10;
        } else {
            StdString msg("Bad unicode escape sequence in string: hexadecimal digit expected.", 0x42);
            return Json_OurReader_addError(self, msg.buf, tok, (long long)*currentPtr);
        }
    }
    return 1;
}
