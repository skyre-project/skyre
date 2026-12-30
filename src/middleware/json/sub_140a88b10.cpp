// name: Json::Reader::parse  // src: FO4_PDB (order: between 140a88780 and 140a8c4e0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 209, here 267)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a88b10: getline(is, local, 0xff) into this+0x50 string, run sub_140a88ca0 on it, free SSO-overflow buffer on scope exit, return flag.
#include <windows.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

namespace std {
class istream;
class string;
}

extern "C" char DAT_141b5c0d0[];

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" std::istream* std_getline(std::istream* is, std::string* str, char delim);  // 14013d680
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();
extern "C" unsigned char Json_Reader_parse_88ca0(long long* self, char* begin, char* end, long long root, char collectComments);  // 140a88ca0

namespace {
struct Str {
    union {
        char buf[16];
        char* p;
    };
    unsigned long long size;
    unsigned long long cap;
    ~Str() {
        if (cap >= 0x10) {
            unsigned long long n = cap + 1;
            void* v10 = p;
            if (n >= 0x1000) {
                n += 0x27;
                v10 = ((void**)p)[-1];
                if ((unsigned long long)((char*)p - (char*)v10 - 8) > 0x1f)
                    _invalid_parameter_noinfo_noreturn();
            }
            ((void (*)(void*, unsigned long long))operator_delete_sized)(v10, n);  // retail: one sized delete (MemoryManager); this freed v10 on our CRT heap and then
                // called sub_1415a743c() with no arguments
        }
    }
};
}

// locals: src: GUESS (confidence: high) (named from their use)
#pragma strict_gs_check(on)
extern "C" unsigned char sub_140a88b10(long long* object /* src: GUESS (low) */, std::istream* stream /* src: GUESS (medium) */, long long root /* src: GUESS (medium) */, char collectComments /* src: GUESS (medium) */) {
    Str s;
    *(__m128i*)&s.size = _mm_load_si128((const __m128i*)kInt4_0_0_f_0);
    s.buf[0] = 0;
    std_getline(stream, (std::string*)&s, 0xff);
    if ((void*)(object + 0xA) != (void*)&s) {
        const void* src = (s.cap >= 0x10) ? (const void*)s.p : (const void*)&s;
        std_string_assign_0d1b0(object + 0xA, src, s.size);
    }
    char* text = (char*)(object + 0xA);
    if ((unsigned long long)object[0xD] >= 0x10)
        text = *(char**)text;
    unsigned char result = Json_Reader_parse_88ca0(object, text, text + object[0xC], root, collectComments);
    return result;
}
#pragma strict_gs_check(off)
