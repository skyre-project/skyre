// name: bnet::Mods::GetCuratedListRequest::StoreErrorMessage  // src: GUESS (confidence: medium) (unescapes a token string into a 512-byte fixed buffer and updates the parser error/location state)
// sub_14135abf0: unescapes a token string into a 512-byte fixed buffer and updates the parser error/location state
#include "types/Struct_14134ee40.h"
#include <stddef.h>
#include <stdint.h>

namespace {
// Struct_14135abf0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14135abf0_vtbl {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14135abf0_vtbl) == 0x38, "Struct_14135abf0_vtbl layout");
}

namespace {
// Struct_14135abf0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14135abf0_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x23020];
    char* unk23028;  // 23028
};
static_assert(sizeof(Struct_14135abf0_a1) == 0x23030, "Struct_14135abf0_a1 layout");
}

namespace {
// Struct_14135abf0_a2: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of HttpResponse, field names from there)
struct Struct_14135abf0_a2 {
    unsigned char _pad_0[0xC];
    int status;                          // 0C
    int code;                          // 10
};
static_assert(sizeof(Struct_14135abf0_a2) == 0x14, "Struct_14135abf0_a2 layout");
}

extern "C" void FixedString_Append_8baf0(char* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* src, long long len, char* buf);  // 141349ca0
extern "C" int crt_memcpy_s_5afa0(void* a1, size_t a2, const void* a3, size_t a4);  // 14135afa0
extern "C" long long* bnet_HttpResponse_GetErrorMessage(char* self, long long* out);  // 1413e07b0

namespace {

struct FixedStr {
    void* pad;
    unsigned long long len;
    char data[512];

    __forceinline FixedStr() : len(0) {
        data[0] = 0;
    }

    __forceinline FixedStr(const FixedStr& o) : len(0) {
        data[0] = 0;
        FixedString_Append_8baf0((char*)this, o.data, o.len);
    }

    __forceinline void append(const char* s, unsigned long long n) {
        unsigned long long rem = 0x1FF - len;
        if (rem > n)
            rem = n;
        crt_memcpy_s_5afa0(data + len, rem, s, rem);
        len += rem;
        data[len] = 0;
    }
};

struct structSubStr {
    void* pad;
    unsigned long long len;
    char data[512];

    __forceinline structSubStr() : len(0) {
        data[0] = 0;
    }

    __forceinline structSubStr(const FixedStr& o) : len(0) {
        data[0] = 0;
        FixedString_Append_8baf0((char*)this, o.data, o.len);
    }

    __forceinline ~structSubStr() {
    }
};

struct Record {
    int a;
    int b;
    structSubStr s1;
    structSubStr s2;

    __forceinline Record(int a_, int b_, const FixedStr& src)
        : a(a_), b(b_), s1(src), s2() {
    }

    __forceinline ~Record() {
    }
};

}  // namespace

extern "C" long long sub_14135abf0(Struct_14135abf0_a1* a1, Struct_14135abf0_a2* a2) {
    long long span[3];
    long long* r = bnet_HttpResponse_GetErrorMessage((char*)a2, span);

    FixedStr buf;
    const char* p = (const char*)r[0];
    const char* end = p + r[1];
    bool esc = false;

    for (; p != end; ++p) {
        char c = *p;
        if (esc) {
            if (c == 'u') {
                p += UnescapeJsonUnicode_Append_49ca0(p - 1, 6, (char*)&buf) - 2;
                esc = false;
            } else {
                esc = false;
                char out_c = ' ';
                switch (c) {
                case '"':
                    out_c = '"';
                    break;
                case '\\':
                    out_c = '\\';
                    break;
                case '/':
                    out_c = '/';
                    break;
                case 'n':
                    out_c = '\n';
                    break;
                case 'r':
                    out_c = '\r';
                    break;
                case 't':
                    out_c = '\t';
                    break;
                default:
                    break;
                }
                buf.append(&out_c, 1);
            }
        } else if (c == '\\') {
            esc = true;
        } else {
            buf.append(&c, 1);
        }
    }

    {
        Record rec(a2->status, a2->code, buf);
        Struct_14134ee40* dst = (Struct_14134ee40*)a1->unk23028;
        dst->unk98 = rec.a;
        dst->unk9C = rec.b;

        dst->unkA8 = 0;
        dst->unkB0 = 0;
        FixedString_Append_8baf0((char*)&dst->unkA0, rec.s1.data, rec.s1.len);

        rec.s1.len = 0;
        rec.s1.data[0] = 0;

        dst->unk2B8 = 0;
        dst->unk2C0 = 0;
        FixedString_Append_8baf0((char*)&dst->unk2B0, rec.s2.data, rec.s2.len);
    }

    Struct_14135abf0_vtbl* vtbl = (Struct_14135abf0_vtbl*)a1->unk00;
    long long v16 = (*(long long (**)(void*, unsigned int, unsigned int))vtbl->unk28)(
        a1, a2->status, a2->code);
    return (*(long long (**)(void*, long long))vtbl->unk30)(a1, v16);
}
