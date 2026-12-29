// name: ParseStringLiteral  // src: GUESS (confidence: medium) (unescapes backslash sequences and \u escapes from a lexer token, then stores the result into parser )
// sub_141371a20: unescapes a lexer string token and stores it into the parser state
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>

namespace {
// Struct_141371a20_a2: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of HttpResponse, field names from there)
struct Struct_141371a20_a2 {
    unsigned char _pad_0[0xC];
    int status;                          // 0C
    int code;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141371a20_a2) == 0x18, "Struct_141371a20_a2 layout");
}

namespace {
// Struct_141371a20_r: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141371a20_r {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_141371a20_r) == 0x10, "Struct_141371a20_r layout");
}

namespace {
// Struct_141371a20_vtbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141371a20_vtbl {
    unsigned char _pad_0[0x28];
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_141371a20_vtbl) == 0x38, "Struct_141371a20_vtbl layout");
}

namespace {
// Struct_141371a20_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141371a20_dst {
    unsigned char _pad_0[0x90];
    int unk90;                          // 90
    int unk94;                          // 94
    unsigned char unk98[0x8];           // 98
    unsigned long long unkA0;           // A0
    char unkA8;                         // A8
    unsigned char _pad_A9[0x1FF];
    unsigned char unk2A8[0x8];          // 2A8
    unsigned long long unk2B0;          // 2B0
    char unk2B8;                        // 2B8
    unsigned char _pad_2B9[0x7];
};
static_assert(sizeof(Struct_141371a20_dst) == 0x2C0, "Struct_141371a20_dst layout");
}

extern "C" void FixedString_Append_8baf0(void* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* src, long long len, void* buf, int aw4);  // 141349ca0
extern "C" int crt_memcpy_s_71d10(void* a1, unsigned long long a2, const void* a3, unsigned long long a4);  // 141371d10
extern "C" long long* bnet_HttpResponse_GetErrorMessage(void* self, void* out);  // 1413e07b0

namespace {

struct FixedStr512 {
    uint64_t pad;
    uint64_t len;
    char buf[512];

    __forceinline FixedStr512() : len(0) {
        buf[0] = 0;
    }

    __forceinline FixedStr512(const char* s, uint64_t n) : len(0) {
        buf[0] = 0;
        FixedString_Append_8baf0(this, s, n);
    }

    __forceinline ~FixedStr512() {
    }

    __forceinline void append_char(char c) {
        char tmp = c;
        size_t rem = 0x1FF - len;
        if (rem > 1)
            rem = 1;
        crt_memcpy_s_71d10(&buf[len], rem, &tmp, rem);
        len += rem;
        buf[len] = 0;
    }
};

struct FirstPart {
    int a;
    int b;
    FixedStr512 s1;

    __forceinline FirstPart(int a_, int b_, const char* src, uint64_t n)
        : a(a_), b(b_), s1(src, n) {}

    __forceinline ~FirstPart() {}
};

struct PairObj : FirstPart {
    FixedStr512 s2;

    __forceinline PairObj(int a_, int b_, const char* src, uint64_t n)
        : FirstPart(a_, b_, src, n), s2() {}

    __forceinline ~PairObj() {}
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_141371a20(uint64_t* client /* src: GUESS (medium) */, Struct_141371a20_a2* reply /* src: GUESS (medium) */) {
    long long span[3];
    Struct_141371a20_r* r = (Struct_141371a20_r*)bnet_HttpResponse_GetErrorMessage(reply, span);

    FixedStr512 accum;
    const char* p = (const char*)r->unk00;
    const char* end = p + r->unk08;
    bool esc = false;

    while (p != end) {
        char c = *p;
        if (esc) {
            if (c == 'u') {
                p += UnescapeJsonUnicode_Append_49ca0(p - 1, 6, &accum, 0) - 2;
                esc = false;
            } else {
                esc = false;
                char out = ' ';
                switch (c) {
                case '"': out = '"'; break;
                case '\\': out = '\\'; break;
                case '/': out = '/'; break;
                case 'n': out = '\n'; break;
                case 'r': out = '\r'; break;
                case 't': out = '\t'; break;
                default: break;
                }
                accum.append_char(out);
            }
        } else if (c == '\\') {
            esc = true;
        } else {
            accum.append_char(c);
        }
        ++p;
    }

    {
        PairObj tmp(reply->status, reply->code, accum.buf, accum.len);
        Struct_141371a20_dst* dst = (Struct_141371a20_dst*)client[0x4605];
        dst->unk90 = tmp.a;
        dst->unk94 = tmp.b;

        dst->unkA0 = 0;
        dst->unkA8 = 0;
        FixedString_Append_8baf0(&dst->unk98, tmp.s1.buf, tmp.s1.len);
        tmp.s1.len = 0;
        tmp.s1.buf[0] = 0;

        dst->unk2B0 = 0;
        dst->unk2B8 = 0;
        FixedString_Append_8baf0(&dst->unk2A8, tmp.s2.buf, tmp.s2.len);
    }

    Struct_141371a20_vtbl* vtbl = (Struct_141371a20_vtbl*)*client;
    __int64 dispatchResult = (((long long (*)(uint64_t*, uint32_t, uint32_t))vtbl->unk28))(
        client, reply->status, reply->code);
    return (((long long (*)(uint64_t*, long long))vtbl->unk30))(client, dispatchResult);
}
