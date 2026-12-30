// name: JSONParser::ProcessStringToken  // src: GUESS (confidence: medium) (unescapes JSON escapes into a buffer, stores two strings into a1+0x23028, then dispatches via vtable)
// sub_14139fec0: JSON string token unescape and dispatch
#include <stddef.h>
#include <stdint.h>
#include "bnet_request.h"

// HttpResponse in sub_14139fec0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_14139fec0_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14139fec0_s {
    long long text;                    // 00  src: GUESS (medium)
    long long length;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14139fec0_s) == 0x10, "Struct_14139fec0_s layout");
}

namespace {
// Struct_14139fec0_vtbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14139fec0_vtbl {
    unsigned char _pad_0[0x28];
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_14139fec0_vtbl) == 0x38, "Struct_14139fec0_vtbl layout");
}

namespace {
// Struct_14139fec0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14139fec0_dst {
    unsigned char _pad_0[0x98];
    int status;                          // 98  src: GUESS (medium)
    int code;                          // 9C  src: GUESS (medium)
    unsigned char message[0x8];           // A0  src: GUESS (medium)
    unsigned long long messageLength;           // A8  src: GUESS (medium)
    char messageText;                         // B0  src: GUESS (medium)
    unsigned char _pad_B1[0x1FF];
    unsigned char details[0x8];          // 2B0  src: GUESS (low)
    unsigned long long detailsLength;          // 2B8  src: GUESS (low)
    char detailsText;                        // 2C0  src: GUESS (low)
    unsigned char _pad_2C1[0x7];
};
static_assert(sizeof(Struct_14139fec0_dst) == 0x2C8, "Struct_14139fec0_dst layout");
}

extern "C" void FixedString_Append_8baf0(void* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* src, long long len, void* buf, int aw4);  // 141349ca0
extern "C" int crt_memcpy_s_a07b0(void* to, unsigned long long room, const void* from, unsigned long long size);  // 1413a07b0
extern "C" long long* bnet_HttpResponse_GetErrorMessage(void* self, void* out);  // 1413e07b0

namespace {

struct FixedStr512 {
    uint64_t pad0;
    uint64_t len;
    char buf[512];

    __forceinline FixedStr512() : len(0) {
        buf[0] = 0;
    }

    __forceinline FixedStr512(const char* s, uint64_t n) : len(0) {
        buf[0] = 0;
        FixedString_Append_8baf0(this, s, n);
    }

    __forceinline ~FixedStr512() {}

    __forceinline void append_char(char c) {
        size_t rem = 0x1FF - len;
        if (rem > 1) rem = 1;
        crt_memcpy_s_a07b0(buf + len, rem, &c, rem);
        len += rem;
        buf[len] = 0;
    }
};

struct TokenPair {
    int f0;
    int f4;
    FixedStr512 s1;
    FixedStr512 s2;

    __forceinline TokenPair(int a, int b, const FixedStr512& src)
        : f0(a), f4(b), s1(src.buf, src.len), s2() {}

    __forceinline ~TokenPair() {}
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_14139fec0(void* client /* src: GUESS (medium) */, HttpResponse* reply /* src: GUESS (medium) */) {
    long long span[3];
    Struct_14139fec0_s* s = (Struct_14139fec0_s*)bnet_HttpResponse_GetErrorMessage(reply, span);

    FixedStr512 accum;
    const char* cur = reinterpret_cast<const char*>(s->text);
    const char* end = cur + s->length;
    bool esc = false;

    for (; cur != end; ++cur) {
        char c = *cur;
        if (esc) {
            if (c == 'u') {
                cur += UnescapeJsonUnicode_Append_49ca0(cur - 1, 6, &accum, 0) - 2;
                esc = false;
                continue;
            }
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
        } else if (c == '\\') {
            esc = true;
        } else {
            accum.append_char(c);
        }
    }

    TokenPair tmp(reply->status, reply->code, accum);

    Struct_14139fec0_dst* dst = (Struct_14139fec0_dst*)*reinterpret_cast<char**>(reinterpret_cast<char*>(client) + 0x23028);
    dst->status = tmp.f0;
    dst->code = tmp.f4;

    dst->messageLength = 0;
    dst->messageText = 0;
    FixedString_Append_8baf0(&dst->message, tmp.s1.buf, tmp.s1.len);
    tmp.s1.len = 0;
    tmp.s1.buf[0] = 0;

    dst->detailsLength = 0;
    dst->detailsText = 0;
    FixedString_Append_8baf0(&dst->details, tmp.s2.buf, tmp.s2.len);

    Struct_14139fec0_vtbl* vtbl = (Struct_14139fec0_vtbl*)*reinterpret_cast<char**>(client);
    unsigned int codeHigh = reply->code;
    unsigned int codeLow = reply->status;
    __int64 r = (((long long (*)(void*, unsigned int, unsigned int))vtbl->unk28))(client, codeLow, codeHigh);
    return (((long long (*)(void*, long long))vtbl->unk30))(client, r);
}
