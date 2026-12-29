// name: JSONParser::HandleStringToken  // src: GUESS (confidence: low) (unescapes backslash sequences from a token, fills a record at self+0x23028, then calls vfuncs +0x28/)
// sub_141354d90: unescapes a token string, populates a record at [self+0x23028]+0x98, and dispatches vfuncs +0x28/+0x30.
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_141354d90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141354d90_a1 {
    unsigned char _pad_0[0x23028];
    char* unk23028;  // 23028
};
static_assert(sizeof(Struct_141354d90_a1) == 0x23030, "Struct_141354d90_a1 layout");
}

namespace {
// Struct_141354d90_a2: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of HttpResponse, field names from there)
struct Struct_141354d90_a2 {
    unsigned char _pad_0[0xC];
    int status;                          // 0C
    int code;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141354d90_a2) == 0x18, "Struct_141354d90_a2 layout");
}

namespace {
// Struct_141354d90_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141354d90_s {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_141354d90_s) == 0x10, "Struct_141354d90_s layout");
}

namespace {
// Struct_141354d90_vtbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141354d90_vtbl {
    unsigned char _pad_0[0x28];
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_141354d90_vtbl) == 0x38, "Struct_141354d90_vtbl layout");
}

namespace {
// Struct_141354d90_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141354d90_dst {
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
static_assert(sizeof(Struct_141354d90_dst) == 0x2C8, "Struct_141354d90_dst layout");
}

extern "C" void FixedString_Append_8baf0(void* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* src, long long len, void* buf, int aw4);  // 141349ca0
extern "C" int crt_memcpy_s_55080(void* a1, unsigned long long a2, const void* a3, unsigned long long a4);  // 141355080
extern "C" long long* bnet_HttpResponse_GetErrorMessage(void* self, void* out);  // 1413e07b0

namespace {

struct FixedStr512 {
    void* vptr;
    unsigned long long len;
    char buf[512];

    __forceinline FixedStr512() : len(0) {
        buf[0] = 0;
    }

    __forceinline FixedStr512(const char* s, unsigned long long n) : len(0) {
        buf[0] = 0;
        FixedString_Append_8baf0(this, s, n);
    }

    __forceinline ~FixedStr512() {
    }

    __forceinline void append(const char* s, unsigned long long n) {
        unsigned long long rem = 0x1FF - len;
        if (rem > n)
            rem = n;
        crt_memcpy_s_55080(buf + len, rem, s, rem);
        len += rem;
        buf[len] = 0;
    }
};

struct TempRec {
    int f0;
    int f4;
    FixedStr512 s1;
    FixedStr512 s2;

    __forceinline TempRec(int a, int b, const FixedStr512& src)
        : f0(a), f4(b), s1(src.buf, src.len), s2() {
    }

    __forceinline ~TempRec() {
    }
};

}  // namespace

extern "C" __int64 sub_141354d90(Struct_141354d90_a1* client /* src: GUESS (medium) */, Struct_141354d90_a2* reply /* src: GUESS (medium) */) {
    long long span[2];
    Struct_141354d90_s* s = (Struct_141354d90_s*)bnet_HttpResponse_GetErrorMessage(reply, span);

    FixedStr512 str;
    const char* p = (const char*)s->unk00;
    const char* end = p + s->unk08;
    bool esc = false;

    for (; p != end; ++p) {
        char c = *p;
        if (esc) {
            if (c == 'u') {
                p += UnescapeJsonUnicode_Append_49ca0(p - 1, 6, &str, 0) - 2;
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
                str.append(&out, 1);
            }
        } else if (c == '\\') {
            esc = true;
        } else {
            str.append(&c, 1);
        }
    }

    TempRec tmp(reply->status, reply->code, str);

    Struct_141354d90_dst* dst = (Struct_141354d90_dst*)client->unk23028;
    dst->unk98 = tmp.f0;
    dst->unk9C = tmp.f4;

    dst->unkA8 = 0;
    dst->unkB0 = 0;
    FixedString_Append_8baf0(&dst->unkA0, tmp.s1.buf, tmp.s1.len);
    tmp.s1.len = 0;
    tmp.s1.buf[0] = 0;

    dst->unk2B8 = 0;
    dst->unk2C0 = 0;
    FixedString_Append_8baf0(&dst->unk2B0, tmp.s2.buf, tmp.s2.len);

    Struct_141354d90_vtbl* vtbl = (Struct_141354d90_vtbl*)*(char**)client;
    __int64 r = (((long long (*)(void*, unsigned int, unsigned int))vtbl->unk28))(
        client, reply->status, reply->code);
    return (((long long (*)(void*, long long))vtbl->unk30))(client, r);
}
