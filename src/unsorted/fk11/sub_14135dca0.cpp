// name: JSONHandler::OnStringToken  // src: GUESS (confidence: medium) (unescapes JSON-style escapes into a fixed string, stores it in a record, then dispatches via vtable)
// Unescapes a parsed string token into a fixed-size string record and dispatches a token event.
#include <stddef.h>
#include <stdint.h>

namespace {
// Struct_14135dca0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14135dca0_a1 {
    unsigned char _pad_0[0x23028];
    char* unk23028;  // 23028
};
static_assert(sizeof(Struct_14135dca0_a1) == 0x23030, "Struct_14135dca0_a1 layout");
}

namespace {
// Struct_14135dca0_a2: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of HttpResponse, field names from there)
struct Struct_14135dca0_a2 {
    unsigned char _pad_0[0xC];
    int status;                          // 0C
    int code;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14135dca0_a2) == 0x18, "Struct_14135dca0_a2 layout");
}

namespace {
// Struct_14135dca0_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14135dca0_s {
    long long unk00;                    // 00
    long long unk08;                    // 08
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
    int unk98;                          // 98
    int unk9C;                          // 9C
    unsigned char unkA0[0x8];           // A0
    unsigned long long unkA8;           // A8
    char unkB0;                         // B0
    unsigned char _pad_B1[0x1FF];
    unsigned char unk2B0[0x8];          // 2B0
    unsigned long long unk2B8;          // 2B8
    char unk2C0;                        // 2C0
    unsigned char _pad_2C1[0x7];
};
static_assert(sizeof(Struct_14135dca0_dst) == 0x2C8, "Struct_14135dca0_dst layout");
}

extern "C" void FixedString_Append_8baf0(void* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* src, long long len, void* buf, int aw4);  // 141349ca0
extern "C" int crt_memcpy_s_5df90(void* a1, unsigned long long a2, const void* a3, unsigned long long a4);  // 14135df90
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

extern "C" __int64 sub_14135dca0(Struct_14135dca0_a1* client /* src: GUESS (medium) */, Struct_14135dca0_a2* reply /* src: GUESS (medium) */) {
    long long span[2];
    Struct_14135dca0_s* s = (Struct_14135dca0_s*)bnet_HttpResponse_GetErrorMessage(reply, span);

    FixedStr512 parsed;
    const char* p = (const char*)s->unk00;
    const char* end = p + s->unk08;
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

    Struct_14135dca0_dst* dst = (Struct_14135dca0_dst*)client->unk23028;
    dst->unk98 = td.f0;
    dst->unk9C = td.f4;

    dst->unkA8 = 0;
    dst->unkB0 = 0;
    FixedString_Append_8baf0(&dst->unkA0, td.s1.buf, td.s1.len);
    td.s1.len = 0;
    td.s1.buf[0] = 0;

    dst->unk2B8 = 0;
    dst->unk2C0 = 0;
    FixedString_Append_8baf0(&dst->unk2B0, td.s2.buf, td.s2.len);

    Struct_14135dca0_vtbl* vtbl = (Struct_14135dca0_vtbl*)*(void***)client;
    __int64 r = ((__int64 (*)(void*, unsigned int, unsigned int))vtbl->unk28)(
        client, reply->status, reply->code);
    return ((__int64 (*)(void*, __int64))vtbl->unk30)(client, r);
}
