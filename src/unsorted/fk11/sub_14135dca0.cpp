// name: JSONHandler::OnStringToken  // src: GUESS (confidence: medium) (unescapes JSON-style escapes into a fixed string, stores it in a record, then dispatches via vtable)
// Unescapes a parsed string token into a fixed-size string record and dispatches a token event.
#include <stddef.h>
#include <stdint.h>
#include "bnet_request.h"

namespace {
// Struct_14135dca0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14135dca0_a1 {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_14135dca0_a1) == 0x23030, "Struct_14135dca0_a1 layout");
}

// HttpResponse in sub_14135dca0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_14135dca0_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14135dca0_s {
    long long text;                    // 00  src: GUESS (medium)
    long long length;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14135dca0_s) == 0x10, "Struct_14135dca0_s layout");
}

namespace {
// Struct_14135dca0_vtbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14135dca0_vtbl {
    unsigned char _pad_0[0x28];
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_14135dca0_vtbl) == 0x38, "Struct_14135dca0_vtbl layout");
}

namespace {
// Struct_14135dca0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14135dca0_dst {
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
static_assert(sizeof(Struct_14135dca0_dst) == 0x2C8, "Struct_14135dca0_dst layout");
}

extern "C" void FixedString_Append_8baf0(void* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* src, long long len, void* buf, int aw4);  // 141349ca0
extern "C" int crt_memcpy_s_5df90(void* to, unsigned long long room, const void* from, unsigned long long size);  // 14135df90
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
        char tmp = c;
        size_t rem = 0x1FF - len;
        if (rem > 1) rem = 1;
        crt_memcpy_s_5df90(&buf[len], rem, &tmp, rem);
        len += rem;
        buf[len] = 0;
    }
};

struct TokenData {
    int f0;
    int f4;
    FixedStr512 s1;
    FixedStr512 s2;

    __forceinline TokenData(int a, int b, const FixedStr512& str)
        : f0(a), f4(b), s1(str.buf, str.len), s2() {}

    __forceinline ~TokenData() {}
};

}  // namespace

extern "C" __int64 sub_14135dca0(Struct_14135dca0_a1* client /* src: GUESS (medium) */, HttpResponse* reply /* src: GUESS (medium) */) {
    long long span[2];
    Struct_14135dca0_s* s = (Struct_14135dca0_s*)bnet_HttpResponse_GetErrorMessage(reply, span);

    FixedStr512 parsed;
    const char* p = (const char*)s->text;
    const char* end = p + s->length;
    bool esc = false;

    for (; p != end; ++p) {
        char c = *p;
        if (esc) {
            if (c == 'u') {
                p += UnescapeJsonUnicode_Append_49ca0(p - 1, 6, &parsed, 0) - 2;
                esc = false;
            } else {
                esc = false;
                char out_c = ' ';
                switch (c) {
                case '"': out_c = '"'; break;
                case '\\': out_c = '\\'; break;
                case '/': out_c = '/'; break;
                case 'n': out_c = '\n'; break;
                case 'r': out_c = '\r'; break;
                case 't': out_c = '\t'; break;
                default: break;
                }
                parsed.append_char(out_c);
            }
        } else {
            if (c == '\\') {
                esc = true;
            } else {
                parsed.append_char(c);
            }
        }
    }

    TokenData td(reply->status, reply->code, parsed);

    Struct_14135dca0_dst* dst = (Struct_14135dca0_dst*)client->callback;
    dst->status = td.f0;
    dst->code = td.f4;

    dst->messageLength = 0;
    dst->messageText = 0;
    FixedString_Append_8baf0(&dst->message, td.s1.buf, td.s1.len);
    td.s1.len = 0;
    td.s1.buf[0] = 0;

    dst->detailsLength = 0;
    dst->detailsText = 0;
    FixedString_Append_8baf0(&dst->details, td.s2.buf, td.s2.len);

    Struct_14135dca0_vtbl* vtbl = (Struct_14135dca0_vtbl*)*(void***)client;
    __int64 r = ((__int64 (*)(void*, unsigned int, unsigned int))vtbl->unk28)(
        client, reply->status, reply->code);
    return ((__int64 (*)(void*, __int64))vtbl->unk30)(client, r);
}
