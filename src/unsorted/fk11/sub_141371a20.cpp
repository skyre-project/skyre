// name: ParseStringLiteral  // src: GUESS (confidence: medium) (unescapes backslash sequences and \u escapes from a lexer token, then stores the result into parser )
// sub_141371a20: unescapes a lexer string token and stores it into the parser state
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "bnet_request.h"

// HttpResponse in sub_141371a20: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_141371a20_r: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141371a20_r {
    long long text;                    // 00  src: GUESS (medium)
    long long length;                    // 08  src: GUESS (medium)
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
    int status;                          // 90  src: GUESS (medium)
    int code;                          // 94  src: GUESS (medium)
    unsigned char message[0x8];           // 98  src: GUESS (medium)
    unsigned long long messageLength;           // A0  src: GUESS (medium)
    char messageText;                         // A8  src: GUESS (medium)
    unsigned char _pad_A9[0x1FF];
    unsigned char details[0x8];          // 2A8  src: GUESS (low)
    unsigned long long detailsLength;          // 2B0  src: GUESS (low)
    char detailsText;                        // 2B8  src: GUESS (low)
    unsigned char _pad_2B9[0x7];
};
static_assert(sizeof(Struct_141371a20_dst) == 0x2C0, "Struct_141371a20_dst layout");
}

extern "C" void FixedString_Append_8baf0(void* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* src, long long len, void* buf, int aw4);  // 141349ca0
extern "C" int crt_memcpy_s_71d10(void* to, unsigned long long room, const void* from, unsigned long long size);  // 141371d10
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
extern "C" __int64 sub_141371a20(uint64_t* client /* src: GUESS (medium) */, HttpResponse* reply /* src: GUESS (medium) */) {
    long long span[3];
    Struct_141371a20_r* r = (Struct_141371a20_r*)bnet_HttpResponse_GetErrorMessage(reply, span);

    FixedStr512 accum;
    const char* p = (const char*)r->text;
    const char* end = p + r->length;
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
        dst->status = tmp.a;
        dst->code = tmp.b;

        dst->messageLength = 0;
        dst->messageText = 0;
        FixedString_Append_8baf0(&dst->message, tmp.s1.buf, tmp.s1.len);
        tmp.s1.len = 0;
        tmp.s1.buf[0] = 0;

        dst->detailsLength = 0;
        dst->detailsText = 0;
        FixedString_Append_8baf0(&dst->details, tmp.s2.buf, tmp.s2.len);
    }

    Struct_141371a20_vtbl* vtbl = (Struct_141371a20_vtbl*)*client;
    __int64 dispatchResult = (((long long (*)(uint64_t*, uint32_t, uint32_t))vtbl->unk28))(
        client, reply->status, reply->code);
    return (((long long (*)(uint64_t*, long long))vtbl->unk30))(client, dispatchResult);
}
