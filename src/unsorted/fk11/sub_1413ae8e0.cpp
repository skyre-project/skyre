// name: ParseEscapedStringEntry  // src: GUESS (confidence: low) (unescapes JSON-style escapes into a fixed buffer, stores two ints and two strings into a1 state, the)
// sub_1413ae8e0: unescapes a string from a2 into a 512-byte fixed string and stores it into a1's state
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_1413ae8e0_a2: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of HttpResponse, field names from there)
struct Struct_1413ae8e0_a2 {
    unsigned char _pad_0[0xC];
    int status;                          // 0C
    int code;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1413ae8e0_a2) == 0x18, "Struct_1413ae8e0_a2 layout");
}

namespace {
// Struct_1413ae8e0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1413ae8e0_p {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_1413ae8e0_p) == 0x10, "Struct_1413ae8e0_p layout");
}

namespace {
// Struct_1413ae8e0_vtbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1413ae8e0_vtbl {
    unsigned char _pad_0[0x28];
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_1413ae8e0_vtbl) == 0x38, "Struct_1413ae8e0_vtbl layout");
}

namespace {
// Struct_1413ae8e0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1413ae8e0_dst {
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
static_assert(sizeof(Struct_1413ae8e0_dst) == 0x2C8, "Struct_1413ae8e0_dst layout");
}

extern "C" void FixedString_Append_8baf0(void* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* src, long long len, void* buf, int aw4);  // 141349ca0
extern "C" int crt_memcpy_s_aebd0(void* a1, unsigned long long a2, const void* a3, unsigned long long a4);  // 1413aebd0
extern "C" long long* bnet_HttpResponse_GetErrorMessage(void* self, void* out);  // 1413e07b0

namespace {

struct FixedStr {
    void* pad;
    uint64_t len;
    char buf[512];

    __forceinline FixedStr() : len(0) {
        buf[0] = 0;
    }

    __forceinline FixedStr(const char* s, uint64_t n) : len(0) {
        buf[0] = 0;
        FixedString_Append_8baf0(this, s, n);
    }

    __forceinline ~FixedStr() {}

    __forceinline void append_char(char c) {
        char tmp = c;
        uint64_t rem = 0x1FF - len;
        if (rem > 1) rem = 1;
        crt_memcpy_s_aebd0(buf + len, rem, &tmp, rem);
        len += rem;
        buf[len] = 0;
    }
};

struct PairRec {
    int f0;
    int f1;
    FixedStr s1;
    FixedStr s2;

    __forceinline PairRec(int a, int b, const FixedStr& str)
        : f0(a), f1(b), s1(str.buf, str.len), s2() {}

    __forceinline ~PairRec() {}
};

}  // namespace

extern "C" __int64 sub_1413ae8e0(void** client /* src: GUESS (medium) */, Struct_1413ae8e0_a2* reply /* src: GUESS (medium) */) {
    long long span[2];
    Struct_1413ae8e0_p* p = (Struct_1413ae8e0_p*)bnet_HttpResponse_GetErrorMessage(reply, span);

    FixedStr accum;
    const char* cur = (const char*)p->unk00;
    const char* end = cur + p->unk08;
    bool esc = false;

    for (; cur != end; ++cur) {
        char c = *cur;
        if (esc) {
            if (c == 'u') {
                cur += UnescapeJsonUnicode_Append_49ca0(cur - 1, 6, &accum, 0) - 2;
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
                accum.append_char(out_c);
            }
        } else if (c == '\\') {
            esc = true;
        } else {
            accum.append_char(c);
        }
    }

    {
        PairRec tmp(reply->status, reply->code, accum);
        Struct_1413ae8e0_dst* dst = (Struct_1413ae8e0_dst*)client[0x23028 / 8];
        dst->unk98 = tmp.f0;
        dst->unk9C = tmp.f1;

        dst->unkA8 = 0;
        dst->unkB0 = 0;
        FixedString_Append_8baf0(&dst->unkA0, tmp.s1.buf, tmp.s1.len);
        tmp.s1.len = 0;
        tmp.s1.buf[0] = 0;

        dst->unk2B8 = 0;
        dst->unk2C0 = 0;
        FixedString_Append_8baf0(&dst->unk2B0, tmp.s2.buf, tmp.s2.len);
    }

    Struct_1413ae8e0_vtbl* vtbl = (Struct_1413ae8e0_vtbl*)*client;
    __int64 r = (((long long (*)(void*, unsigned int, unsigned int))vtbl->unk28))(
        client, reply->status, reply->code);
    return (((long long (*)(void*, long long))vtbl->unk30))(client, r);
}
