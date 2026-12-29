// name: JSONParser::ProcessStringToken  // src: GUESS (confidence: medium) (unescapes \" \\ \n \t and \uXXXX sequences into a 512-byte buffer, then stores the result and dispat)
// Reconstructs sub_14135ce50 (unescapes a token string into a 512-byte buffer and updates lexer/parser error state).
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_14135ce50_dst_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14135ce50_dst_2 {
    unsigned char _pad_0[0xA0];
    unsigned char unkA0[0x210];         // A0  src: SHAPE (embedded object: address only)
    unsigned char unk2B0[0x8];          // 2B0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14135ce50_dst_2) == 0x2B8, "Struct_14135ce50_dst_2 layout");
}

namespace {
// Struct_14135ce50_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14135ce50_dst {
    unsigned char _pad_0[0x98];
    int unk98;                          // 98
    int unk9C;                          // 9C
};
static_assert(sizeof(Struct_14135ce50_dst) == 0xA0, "Struct_14135ce50_dst layout");
}

namespace {
// Struct_14135ce50_a2: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of HttpResponse, field names from there)
struct Struct_14135ce50_a2 {
    unsigned char _pad_0[0xC];
    int status;                          // 0C
    int code;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14135ce50_a2) == 0x18, "Struct_14135ce50_a2 layout");
}

namespace {
// Struct_14135ce50_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14135ce50_s {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_14135ce50_s) == 0x10, "Struct_14135ce50_s layout");
}

namespace {
// Struct_14135ce50_vtbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14135ce50_vtbl {
    unsigned char _pad_0[0x28];
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_14135ce50_vtbl) == 0x38, "Struct_14135ce50_vtbl layout");
}

extern "C" void FixedString_Append_8baf0(void* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* src, long long len, void* buf, int aw4);  // 141349ca0
extern "C" int crt_memcpy_s_5d140(void* a1, unsigned long long a2, const void* a3, unsigned long long a4);  // 14135d140
extern "C" long long* bnet_HttpResponse_GetErrorMessage(void* self, void* out);  // 1413e07b0

namespace {

struct FixedStr512 {
    char pad[8];
    unsigned long long len;
    char data[512];
};

struct NoopGuard {
    ~NoopGuard() {}
};

struct TokenRecord {
    int f0;
    int f4;
    FixedStr512 s1;
    FixedStr512 s2;
};

}  // namespace

extern "C" __int64 sub_14135ce50(void** client /* src: GUESS (medium) */, Struct_14135ce50_a2* reply /* src: GUESS (medium) */) {
    long long span[3];
    Struct_14135ce50_s* s = (Struct_14135ce50_s*)bnet_HttpResponse_GetErrorMessage(reply, span);

    FixedStr512 buf;
    unsigned long long curLen = 0;
    buf.len = 0;
    buf.data[0] = 0;

    const char* p = (const char*)s->unk00;
    const char* end = p + s->unk08;
    bool esc = false;

    while (p != end) {
        char c = *p;
        char outCh;
        if (esc) {
            if (c == 'u') {
                long long adv = UnescapeJsonUnicode_Append_49ca0(p - 1, 6, &buf, 0);
                p += adv - 2;
                esc = false;
                curLen = buf.len;
                ++p;
                continue;
            }
            esc = false;
            switch (c) {
            case '"': outCh = '"'; break;
            case '\\': outCh = '\\'; break;
            case '/': outCh = '/'; break;
            case 'n': outCh = '\n'; break;
            case 'r': outCh = '\r'; break;
            case 't': outCh = '\t'; break;
            default: outCh = ' '; break;
            }
        } else {
            if (c == '\\') {
                esc = true;
                ++p;
                continue;
            }
            outCh = c;
        }

        size_t rem = 0x1FF - curLen;
        if (rem > 1)
            rem = 1;
        crt_memcpy_s_5d140(buf.data + curLen, rem, &outCh, rem);
        buf.len += rem;
        buf.data[buf.len] = 0;
        curLen = buf.len;
        ++p;
    }

    TokenRecord rec;
    rec.f0 = reply->status;
    rec.f4 = reply->code;
    rec.s1.len = 0;
    rec.s1.data[0] = 0;
    FixedString_Append_8baf0(&rec.s1, buf.data, curLen);
    NoopGuard g;
    rec.s2.len = 0;
    rec.s2.data[0] = 0;

    Struct_14135ce50_dst* dst = (Struct_14135ce50_dst*)client[0x4605];
    dst->unk98 = rec.f0;
    dst->unk9C = rec.f4;

    FixedStr512* dstS1 = (FixedStr512*)((Struct_14135ce50_dst_2*)dst)->unkA0;
    dstS1->len = 0;
    dstS1->data[0] = 0;
    FixedString_Append_8baf0(dstS1, rec.s1.data, rec.s1.len);
    rec.s1.len = 0;
    rec.s1.data[0] = 0;

    FixedStr512* dstS2 = (FixedStr512*)((Struct_14135ce50_dst_2*)dst)->unk2B0;
    dstS2->len = 0;
    dstS2->data[0] = 0;
    FixedString_Append_8baf0(dstS2, rec.s2.data, rec.s2.len);

    Struct_14135ce50_vtbl* vtbl = (Struct_14135ce50_vtbl*)client[0];
    __int64 r = (((long long (*)(void**, unsigned int, unsigned int))vtbl->unk28))(
        client, reply->status, reply->code);
    return (((long long (*)(void**, long long))vtbl->unk30))(client, r);
}
