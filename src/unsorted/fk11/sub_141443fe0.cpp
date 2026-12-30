// name: JSONParser::EmitStringToken  // src: GUESS (confidence: medium) (unescapes \n, \t, \uXXXX sequences from a token span, then stores the result in a parser-owned recor)
// sub_141443fe0: unescapes a token string into a 512-byte buffer, builds an error record at self+0x23028, and dispatches vfuncs +0x28/+0x30.
#include "types/Struct_141443fe0.h"
#include "types/Struct_141443a50.h"
#include <stddef.h>
#include <stdint.h>

namespace {
// Struct_141443fe0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141443fe0_a1 {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_141443fe0_a1) == 0x23030, "Struct_141443fe0_a1 layout");
}

namespace {
// Struct_141443fe0_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141443fe0_s {
    long long text;                    // 00  src: GUESS (medium)
    long long length;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141443fe0_s) == 0x10, "Struct_141443fe0_s layout");
}

namespace {
// Struct_141443fe0_vtbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141443fe0_vtbl {
    unsigned char _pad_0[0x28];
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_141443fe0_vtbl) == 0x38, "Struct_141443fe0_vtbl layout");
}

extern "C" void FixedString_Append_8baf0(void* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* src, long long len, void* buf, int aw4);  // 141349ca0
extern "C" long long* bnet_HttpResponse_GetErrorMessage(void* self, void* out);  // 1413e07b0
extern "C" int crt_memcpy_s_442d0(void* to, unsigned long long room, const void* from, unsigned long long size);  // 1414442d0

namespace {

struct FixedStr {
    char pad[8];
    unsigned long long len;
    char buf[512];

    __forceinline FixedStr() : len(0) {
        buf[0] = 0;
    }

    __forceinline FixedStr(const char* s, unsigned long long n) : len(0) {
        buf[0] = 0;
        FixedString_Append_8baf0(this, s, n);
    }

    __forceinline void Append(const char* s, unsigned long long n) {
        unsigned long long rem = 0x1FF - len;
        if (rem > n)
            rem = n;
        crt_memcpy_s_442d0(buf + len, rem, s, rem);
        len += rem;
        buf[len] = 0;
    }
};

struct FixedStrWithDtor : FixedStr {
    __forceinline FixedStrWithDtor(const char* s, unsigned long long n) : FixedStr(s, n) {}
    __forceinline ~FixedStrWithDtor() {}
};

struct Record {
    int f0;
    int f4;
    FixedStrWithDtor s1;
    FixedStr s2;

    __forceinline Record(int a, int b, const char* str, unsigned long long n)
        : f0(a), f4(b), s1(str, n), s2() {}
    __forceinline ~Record() {}
};

}  // namespace

extern "C" __int64 sub_141443fe0(Struct_141443fe0_a1* client /* src: GUESS (medium) */, Struct_141443fe0* reply /* src: GUESS (medium) */) {
    long long span[3];
    Struct_141443fe0_s* s = (Struct_141443fe0_s*)bnet_HttpResponse_GetErrorMessage(reply, span);

    FixedStr tmp;
    const char* cur = (const char*)s->text;
    const char* end = cur + s->length;
    bool esc = false;

    while (cur != end) {
        char c = *cur;
        if (esc) {
            if (c == 'u') {
                cur = cur - 2 + UnescapeJsonUnicode_Append_49ca0(cur - 1, 6, &tmp, 0);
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
                tmp.Append(&out_c, 1);
            }
        } else if (c == '\\') {
            esc = true;
        } else {
            tmp.Append(&c, 1);
        }
        ++cur;
    }

    Record rec(((int)reply->status), (int)reply->errorCode, tmp.buf, tmp.len);

    Struct_141443a50* dst = (Struct_141443a50*)client->callback;
    dst->unk98 = rec.f0;
    dst->unk9C = rec.f4;

    dst->unkA8 = 0;
    dst->unkB0 = 0;
    FixedString_Append_8baf0(&dst->unkA0, rec.s1.buf, rec.s1.len);
    rec.s1.len = 0;
    rec.s1.buf[0] = 0;

    dst->unk2B8 = 0;
    dst->unk2C0 = 0;
    FixedString_Append_8baf0(&dst->unk2B0, rec.s2.buf, rec.s2.len);

    Struct_141443fe0_vtbl* vtbl = (Struct_141443fe0_vtbl*)*(void***)client;
    __int64 r = ((__int64 (*)(void*, unsigned int, unsigned int))vtbl->unk28)(
        client, reply->status, reply->errorCode);
    return ((__int64 (*)(void*, __int64))vtbl->unk30)(client, r);
}
