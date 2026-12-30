// name: Json::StyledStreamWriter::writeCommentBeforeValue  // src: GUESS (confidence: high) (Walks a source string, forwards each char to std::operator<<_140a78a60, flushes on '\n' + '/' and clears flag bit 2 at +0x68)
// Walks a source string, forwards each char to sub_140a78a60, flushes on '\n' + '/' and clears flag bit 2 at +0x68.
#include "types/Struct_140a873a0.h"
#include "types/Struct_140a87210.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a93150_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a93150_self {
    unsigned char _pad_0[0x18];
    void* outputStream;                        // 18  src: GUESS (medium)
    void* indentString;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned long long length;           // 30  src: GUESS (low)
    unsigned long long indentCapacity;           // 38  src: GUESS (medium)
    unsigned char _pad_40[0x28];
    unsigned char styleFlags;  // 68  src: GUESS (medium)
    unsigned char _pad_69[0x7];
};
static_assert(sizeof(Struct_140a93150_self) == 0x70, "Struct_140a93150_self layout");
}

extern "C" void* std_write_78a60(void* obj, unsigned char c);  // 140a78a60
extern "C" void std_Insert_string(void* obj, const void* data, size_t n);  // 140a7a870
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void _invalid_parameter_noinfo_noreturn();
extern "C" unsigned long long DAT_1420da488;
extern "C" __declspec(align(16)) char DAT_141b5c0d0[];
extern "C" char DAT_141b58020[];

namespace {
struct StrTmp {
    union {
        char* p;
        char sso[16];
    } u;
    unsigned long long size;
    unsigned long long cap;
};
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140a93150(Struct_140a93150_self* writer /* src: GUESS (high) */, Struct_140a87210* node /* src: GUESS (high) */) {
    unsigned long long cookie = security_cookie ^ (unsigned long long)&cookie;
    Struct_140a93150_self* self = writer;
    Struct_140a873a0* comments = node->unk10;
    if (comments && comments->commentBefore) {
        if ((self->styleFlags & 2) == 0) {
            void* stream = std_write_78a60(self->outputStream, 0xA);
            unsigned long long length = self->length;
            void* d = &self->indentString;
            if (self->indentCapacity >= 0x10)
                d = self->indentString;
            std_Insert_string(stream, d, length);
            comments = node->unk10;
        }
        StrTmp s;
        char* text;
        size_t textLength;
        if (comments && (text = (char*)comments->commentBefore) != nullptr) {
            *(__m128i*)&s.size = _mm_load_si128((const __m128i*)kInt4_0_0_f_0);
            s.u.sso[0] = 0;
            textLength = 0;
            while (text[textLength]) ++textLength;
        } else {
            *(__m128i*)&s.size = _mm_load_si128((const __m128i*)kInt4_0_0_f_0);
            s.u.sso[0] = 0;
            textLength = 0;
            text = str_Empty_19;
        }
        std_string_assign_0d1b0((long long*)&s, text, textLength);
        unsigned char* it = (s.cap >= 0x10) ? (unsigned char*)s.u.p : (unsigned char*)s.u.sso;
        for (;;) {
            unsigned char* end = ((s.cap >= 0x10) ? (unsigned char*)s.u.p : (unsigned char*)s.u.sso) + s.size;
            if (it == end) break;
            std_write_78a60(self->outputStream, *it);
            if (*it == 0xA) {
                unsigned char* end2 = ((s.cap >= 0x10) ? (unsigned char*)s.u.p : (unsigned char*)s.u.sso) + s.size;
                if (it != end2 && it[1] == 0x2F) {
                    void* d = &self->indentString;
                    if (self->indentCapacity >= 0x10)
                        d = self->indentString;
                    std_Insert_string(self->outputStream, d, self->length);
                }
            }
            ++it;
        }
        self->styleFlags &= 0xFD;
        if (s.cap >= 0x10) {
            char* orig = s.u.p;
            unsigned long long base = (unsigned long long)orig;
            if (s.cap + 1 >= 0x1000) {
                base = *(unsigned long long*)(orig - 8);
                if ((unsigned long long)orig - base - 8 > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
            }
            ((void (*)(unsigned long long))operator_delete_sized)(base);
        }
    }
    crt_security_check_cookie(cookie ^ (unsigned long long)&cookie);
}
