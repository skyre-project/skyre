// name: Json::BuiltStyledStreamWriter::writeCommentBeforeValue  // src: GUESS (confidence: high) (when comments are on and the value has one before it, writes it with the indentation)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/Struct_140a92fa0.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a92fa0_a2c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a92fa0_a2c {
    unsigned char _pad_0[0x10];
    void* comments;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a92fa0_a2c) == 0x18, "Struct_140a92fa0_a2c layout");
}

extern "C" unsigned long long DAT_1420da488;
extern "C" char DAT_141b5c0d0[];
extern "C" char DAT_141b58020[];

extern "C" void Json_BuiltStyledStreamWriter_writeIndent(void* self);  // 140a935a0
extern "C" void std_write_78a60(void* self, unsigned char c);  // 140a78a60
extern "C" void std_Insert_string(void* self, void* p, unsigned long long n);  // 140a7a870
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void _invalid_parameter_noinfo_noreturn();

namespace {
struct Str {
    union {
        char buf[16];
        char* ptr;
    };
    unsigned long long size;
    unsigned long long cap;
    ~Str() {
        if (cap >= 0x10) {
            char* base = ptr;
            if (cap + 1 >= 0x1000) {
                base = *(char**)(ptr - 8);
                if ((unsigned long long)(ptr - base - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
            }
            ((void (*)(void*))operator_delete_sized)(base);
        }
    }
};
}

// string-prefix/newline emitter: walks a string at this+0x28 and forwards chars to sub_140a78a60
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140a92fa0(void* object /* src: GUESS (low) */, void* valueParam /* src: GUESS (medium) */) {
    unsigned long long ck = security_cookie ^ (unsigned long long)&ck;
    {
        Struct_140a92fa0* builtStyledStreamWriter = (Struct_140a92fa0*)object;
        Struct_140a92fa0_a2c* value = (Struct_140a92fa0_a2c*)valueParam;
        if (builtStyledStreamWriter->unk70) {
            char** unk10 = (char**)value->comments;
            if (unk10) {
                if (*unk10) {
                    Str s;
                    if (!(builtStyledStreamWriter->unkD8 & 2)) {
                        Json_BuiltStyledStreamWriter_writeIndent(object);
                        unk10 = (char**)value->comments;
                    }
                    char* text;
                    unsigned long long index;
                    if (unk10 && (text = *unk10) != nullptr) {
                        _mm_storeu_si128((__m128i*)&s.size,
                                         _mm_load_si128((const __m128i*)kInt4_0_0_f_0));
                        s.buf[0] = 0;
                        index = 0xFFFFFFFFFFFFFFFFULL;
                        do
                            ++index;
                        while (text[index]);
                    } else {
                        _mm_storeu_si128((__m128i*)&s.size,
                                         _mm_load_si128((const __m128i*)kInt4_0_0_f_0));
                        s.buf[0] = 0;
                        index = 0;
                        text = str_Empty_19;
                    }
                    std_string_assign_0d1b0((long long*)&s, text, index);
                    unsigned char* buffer = (unsigned char*)s.buf;
                    if (s.cap >= 0x10)
                        buffer = (unsigned char*)s.ptr;
                    while (1) {
                        char* reloadedBuffer = s.buf;
                        if (s.cap >= 0x10)
                            reloadedBuffer = s.ptr;
                        if (buffer == (unsigned char*)(reloadedBuffer + s.size))
                            break;
                        std_write_78a60(builtStyledStreamWriter->outputStream, *buffer);
                        if (*buffer == 0x0A) {
                            char* commentChars = s.buf;
                            if (s.cap >= 0x10)
                                commentChars = s.ptr;
                            if (buffer != (unsigned char*)(commentChars + s.size) && buffer[1] == 0x2F) {
                                void* p = &builtStyledStreamWriter->indentText;
                                if (builtStyledStreamWriter->unk40 >= 0x10)
                                    p = builtStyledStreamWriter->indentText;
                                std_Insert_string(builtStyledStreamWriter->outputStream, p, builtStyledStreamWriter->unk38);
                            }
                        }
                        ++buffer;
                    }
                    builtStyledStreamWriter->unkD8 &= 0xFD;
                }
            }
        }
    }
    crt_security_check_cookie(ck ^ (unsigned long long)&ck);
}
