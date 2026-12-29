// name: JSONParser::HandleStringToken  // src: GUESS (confidence: medium) (decodes JSON escapes including \u, stores result into parser state at a1+0x23028, then dispatches vi)
// sub_141361900: unescapes string token and updates parser state
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"

namespace {
// Struct_141361900_dst_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141361900_dst_2 {
    unsigned char _pad_0[0xA0];
    unsigned char unkA0[0x210];         // A0  src: SHAPE (embedded object: address only)
    unsigned char unk2B0[0x8];          // 2B0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141361900_dst_2) == 0x2B8, "Struct_141361900_dst_2 layout");
}

namespace {
// Struct_141361900_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141361900_a1 {
    unsigned char _pad_0[0x23028];
    char* unk23028;  // 23028
};
static_assert(sizeof(Struct_141361900_a1) == 0x23030, "Struct_141361900_a1 layout");
}

namespace {
// Struct_141361900_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141361900_dst {
    unsigned char _pad_0[0x98];
    unsigned int unk98;                 // 98
    unsigned int unk9C;                 // 9C
};
static_assert(sizeof(Struct_141361900_dst) == 0xA0, "Struct_141361900_dst layout");
}

namespace {
// Struct_141361900_dst1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141361900_dst1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    char unk10;                         // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_141361900_dst1) == 0x18, "Struct_141361900_dst1 layout");
}

namespace {
// Struct_141361900_dst2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141361900_dst2 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    char unk10;                         // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_141361900_dst2) == 0x18, "Struct_141361900_dst2 layout");
}

namespace {
// Struct_141361900_a2: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of HttpResponse, field names from there)
struct Struct_141361900_a2 {
    unsigned char _pad_0[0xC];
    unsigned int status;                 // 0C
    unsigned int code;                 // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141361900_a2) == 0x18, "Struct_141361900_a2 layout");
}

namespace {
// Struct_141361900_r: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141361900_r {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_141361900_r) == 0x10, "Struct_141361900_r layout");
}

namespace {
// Struct_141361900_vtbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141361900_vtbl {
    unsigned char _pad_0[0x28];
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_141361900_vtbl) == 0x38, "Struct_141361900_vtbl layout");
}

extern "C" void FixedString_Append_8baf0(char* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* src, long long len, char* buf, __int64 aw4);  // 141349ca0
extern "C" int crt_memcpy_s_61bf0(void* a1, size_t a2, const void* a3, size_t a4);  // 141361bf0
extern "C" long long* bnet_HttpResponse_GetErrorMessage(char* self, long long* out);  // 1413e07b0

namespace {

struct FixedStr512 {
    uint64_t pad0;
    uint64_t len;
    char buf[512];
};

struct TokenEntry {
    uint32_t f0;
    uint32_t f4;
    FixedStr512 s1;
    FixedStr512 s2;

    __forceinline TokenEntry(uint32_t a, uint32_t b, const FixedStr512& src) {
        f0 = a;
        f4 = b;
        s1.len = 0;
        s1.buf[0] = 0;
        FixedString_Append_8baf0((char*)&s1, src.buf, src.len);
        s2.len = 0;
        s2.buf[0] = 0;
    }
    __forceinline ~TokenEntry() {}
};

}  // namespace

extern "C" int64_t sub_141361900(Struct_141361900_a1* client /* src: GUESS (medium) */, Struct_141361900_a2* reply /* src: GUESS (medium) */) {
    long long span[3];
    Struct_141361900_r* r = (Struct_141361900_r*)bnet_HttpResponse_GetErrorMessage((char*)reply, span);

    FixedStr512 decoded;
    decoded.len = 0;
    decoded.buf[0] = 0;
    u64 curLen = 0;

    const char* p = (const char*)r->unk00;
    const char* end = p + r->unk08;
    bool esc = false;

    if (p != end) {
        for (; p != end; ++p) {
            char c = *p;
            char outChar;
            if (esc) {
                if (c == 'u') {
                    p = p - 2 + UnescapeJsonUnicode_Append_49ca0(p - 1, 6, (char*)&decoded, 0);
                    esc = false;
                    curLen = decoded.len;
                    continue;
                }
                esc = false;
                char tmp = ' ';
                switch (c) {
                case '"': outChar = '"'; break;
                case '\\': outChar = '\\'; break;
                case '/': outChar = '/'; break;
                case 'n': outChar = '\n'; break;
                case 'r': outChar = '\r'; break;
                case 't': tmp = '\t'; /* fallthrough */
                default: outChar = tmp; break;
                }
            } else {
                if (c == '\\') {
                    esc = true;
                    continue;
                }
                outChar = c;
            }

            size_t rem = 0x1FF - curLen;
            if (rem > 1)
                rem = 1;
            crt_memcpy_s_61bf0(&decoded.buf[curLen], rem, &outChar, rem);
            decoded.len += rem;
            decoded.buf[decoded.len] = 0;
            curLen = decoded.len;
        }
    }

    {
        uint32_t v_10 = reply->code;
        uint32_t v_c = reply->status;
        TokenEntry entry(v_c, v_10, decoded);

        Struct_141361900_dst* dst = (Struct_141361900_dst*)client->unk23028;
        dst->unk98 = entry.f0;
        dst->unk9C = entry.f4;

        Struct_141361900_dst1* dst1 = (Struct_141361900_dst1*)((Struct_141361900_dst_2*)dst)->unkA0;
        dst1->unk08 = 0;
        dst1->unk10 = 0;
        FixedString_Append_8baf0((char*)dst1, entry.s1.buf, entry.s1.len);
        entry.s1.len = 0;
        entry.s1.buf[0] = 0;

        Struct_141361900_dst2* dst2 = (Struct_141361900_dst2*)((Struct_141361900_dst_2*)dst)->unk2B0;
        dst2->unk08 = 0;
        dst2->unk10 = 0;
        FixedString_Append_8baf0((char*)dst2, entry.s2.buf, entry.s2.len);
    }

    Struct_141361900_vtbl* vtbl = (Struct_141361900_vtbl*)*(char**)client;
    int64_t tok = (((int64_t (*)(void*, uint32_t, uint32_t))vtbl->unk28))(
        client, reply->status, reply->code);
    return (((int64_t (*)(void*, int64_t))vtbl->unk30))(client, tok);
}
