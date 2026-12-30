// name: JSONParser::ProcessStringToken  // src: GUESS (confidence: medium) (unescapes JSON-style backslash and \u sequences from a token span, stores the result in a record, th)
// sub_141351b60: unescapes string from token, populates record at *(self+0x23028)+0x98, and invokes vfuncs +0x28/+0x30
#include <stdint.h>
#include <stddef.h>
#include "bnet_request.h"

namespace {
// Struct_141351b60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141351b60_a1 {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_141351b60_a1) == 0x23030, "Struct_141351b60_a1 layout");
}

// HttpResponse in sub_141351b60: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_141351b60_span: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141351b60_span {
    long long text;                    // 00  src: GUESS (medium)
    long long length;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141351b60_span) == 0x10, "Struct_141351b60_span layout");
}

namespace {
// Struct_141351b60_vtbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141351b60_vtbl {
    unsigned char _pad_0[0x28];
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_141351b60_vtbl) == 0x38, "Struct_141351b60_vtbl layout");
}

namespace {
// Struct_141351b60_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141351b60_dst {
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
static_assert(sizeof(Struct_141351b60_dst) == 0x2C8, "Struct_141351b60_dst layout");
}

extern "C" void FixedString_Append_8baf0(void* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* src, long long len, void* buf, int aw4);  // 141349ca0
extern "C" int crt_memcpy_s_51e50(void* to, unsigned long long room, const void* from, unsigned long long size);  // 141351e50
extern "C" long long* bnet_HttpResponse_GetErrorMessage(void* self, void* out);  // 1413e07b0

namespace {

struct Str512 {
    char pad[8];
    unsigned long long len;
    char buf[512];

    __forceinline Str512() : len(0) {
        buf[0] = 0;
    }

    __forceinline Str512(const char* s, unsigned long long n) : len(0) {
        buf[0] = 0;
        FixedString_Append_8baf0(this, s, n);
    }

    __forceinline ~Str512() {}
};

struct Item {
    int a;
    int b;
    Str512 s1;
    Str512 s2;

    __forceinline Item(int a_, int b_, const Str512& str)
        : a(a_), b(b_), s1(str.buf, str.len), s2() {}

    __forceinline ~Item() {}
};

}  // namespace

extern "C" __int64 sub_141351b60(Struct_141351b60_a1* client /* src: GUESS (medium) */, HttpResponse* reply /* src: GUESS (medium) */) {
    long long out[3];
    Struct_141351b60_span* span = (Struct_141351b60_span*)bnet_HttpResponse_GetErrorMessage(reply, out);

    Str512 str;
    const char* p = (const char*)span->text;
    const char* end = p + span->length;
    bool esc = false;

    for (; p != end; ++p) {
        char c = *p;
        if (esc) {
            if (c == 'u') {
                p += UnescapeJsonUnicode_Append_49ca0(p - 1, 6, &str, 0) - 2;
                esc = false;
                continue;
            }
            esc = false;
            char out_c = ' ';
            switch (c) {
            case '"': out_c = '\"'; break;
            case '\\': out_c = '\\'; break;
            case '/': out_c = '/'; break;
            case 'n': out_c = '\n'; break;
            case 'r': out_c = '\r'; break;
            case 't': out_c = '\t'; break;
            default: break;
            }
            c = out_c;
        } else if (c == '\\') {
            esc = true;
            continue;
        }

        size_t rem = 0x1FF - str.len;
        if (rem > 1) rem = 1;
        crt_memcpy_s_51e50(str.buf + str.len, rem, &c, rem);
        str.len += rem;
        str.buf[str.len] = 0;
    }

    Item item(reply->status, reply->code, str);

    Struct_141351b60_dst* dst = (Struct_141351b60_dst*)client->callback;
    dst->status = item.a;
    dst->code = item.b;

    dst->messageLength = 0;
    dst->messageText = 0;
    FixedString_Append_8baf0(&dst->message, item.s1.buf, item.s1.len);
    item.s1.len = 0;
    item.s1.buf[0] = 0;

    dst->detailsLength = 0;
    dst->detailsText = 0;
    FixedString_Append_8baf0(&dst->details, item.s2.buf, item.s2.len);

    Struct_141351b60_vtbl* vtbl = (Struct_141351b60_vtbl*)*(char**)client;
    __int64 r = (((long long (*)(void*, unsigned int, unsigned int))vtbl->unk28))(
        client, reply->status, reply->code);
    return (((long long (*)(void*, long long))vtbl->unk30))(client, r);
}
