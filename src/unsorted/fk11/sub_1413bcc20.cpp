// name: ParseEscapedStringToken  // src: GUESS (confidence: low) (unescapes \n, \t, \uXXXX into a fixed buffer, stores into a1+0x23028, then dispatches via vtable +0x)
// sub_1413bcc20: unescape token string into fixed buffers and dispatch via vtable +0x28/+0x30
#include <stddef.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_1413bcc20_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413bcc20_a1 {
    unsigned char _pad_0[0x23028];
    char* unk23028;  // 23028
};
static_assert(sizeof(Struct_1413bcc20_a1) == 0x23030, "Struct_1413bcc20_a1 layout");
}

namespace {
// Struct_1413bcc20_a2: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of HttpResponse, field names from there)
struct Struct_1413bcc20_a2 {
    unsigned char _pad_0[0xC];
    int status;                          // 0C
    int code;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1413bcc20_a2) == 0x18, "Struct_1413bcc20_a2 layout");
}

namespace {
// Struct_1413bcc20_span: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1413bcc20_span {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_1413bcc20_span) == 0x10, "Struct_1413bcc20_span layout");
}

namespace {
// Struct_1413bcc20_vtbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1413bcc20_vtbl {
    unsigned char _pad_0[0x28];
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
};
static_assert(sizeof(Struct_1413bcc20_vtbl) == 0x38, "Struct_1413bcc20_vtbl layout");
}

namespace {
// Struct_1413bcc20_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1413bcc20_dst {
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
static_assert(sizeof(Struct_1413bcc20_dst) == 0x2C8, "Struct_1413bcc20_dst layout");
}

extern "C" void FixedString_Append_8baf0(void* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* src, long long len, void* buf, int aw4);  // 141349ca0
extern "C" int crt_memcpy_s_bcf10(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 1413bcf10
extern "C" long long* bnet_HttpResponse_GetErrorMessage(void* self, void* out);  // 1413e07b0

namespace {

struct FixedStr {
    void* unk0;
    unsigned long long len;
    char buf[512];
};

struct SubStr1 {
    FixedStr s;
    __forceinline SubStr1(const char* src, unsigned long long n) {
        s.len = 0;
        s.buf[0] = 0;
        FixedString_Append_8baf0(&s, src, n);
    }
    __forceinline ~SubStr1() {}
};

struct SubStr2 {
    FixedStr s;
    __forceinline SubStr2() {
        s.len = 0;
        s.buf[0] = 0;
    }
    __forceinline ~SubStr2() {}
};

struct TempRecord {
    int f0;
    int f4;
    SubStr1 s1;
    SubStr2 s2;

    __forceinline TempRecord(int a, int b, const char* src, unsigned long long n)
        : f0(a), f4(b), s1(src, n), s2() {}
    __forceinline ~TempRecord() {}
};

}  // namespace

extern "C" long long sub_1413bcc20(Struct_1413bcc20_a1* client /* src: GUESS (medium) */, Struct_1413bcc20_a2* reply /* src: GUESS (medium) */) {
    long long span_buf[3];
    Struct_1413bcc20_span* span = (Struct_1413bcc20_span*)bnet_HttpResponse_GetErrorMessage(reply, span_buf);

    FixedStr accum;
    accum.len = 0;
    accum.buf[0] = 0;
    u64 cur_len = 0;

    const char* p = (const char*)span->unk00;
    const char* end = p + span->unk08;
    bool esc = false;

    if (p != end) {
        for (;;) {
            char c = *p;
            char out_c;
            if (esc) {
                if (c == 'u') {
                    long long adv = UnescapeJsonUnicode_Append_49ca0(p - 1, 6, &accum, 0);
                    p = p - 2 + adv;
                    esc = false;
                    cur_len = accum.len;
                    goto next_iter;
                }
                esc = false;
                char d = 0x20;
                switch (c) {
                case '"': out_c = '"'; break;
                case '\\': out_c = '\\'; break;
                case '/': out_c = '/'; break;
                case 'n': out_c = '\n'; break;
                case 'r': out_c = '\r'; break;
                case 't': d = '\t'; /* fall through */
                default: out_c = d; break;
                }
            } else {
                if (c == '\\') {
                    esc = true;
                    goto next_iter;
                }
                out_c = c;
            }

            {
                size_t rem = 0x1FF - cur_len;
                if (rem > 1) rem = 1;
                crt_memcpy_s_bcf10(accum.buf + cur_len, rem, &out_c, rem);
                accum.len += rem;
                accum.buf[accum.len] = 0;
                cur_len = accum.len;
            }

        next_iter:
            ++p;
            if (p == end) break;
        }
    }

    {
        TempRecord tmp(reply->status, reply->code, accum.buf, cur_len);

        Struct_1413bcc20_dst* dst = (Struct_1413bcc20_dst*)client->unk23028;
        dst->unk98 = tmp.f0;
        dst->unk9C = tmp.f4;

        dst->unkA8 = 0;
        dst->unkB0 = 0;
        FixedString_Append_8baf0(&dst->unkA0, tmp.s1.s.buf, tmp.s1.s.len);
        tmp.s1.s.len = 0;
        tmp.s1.s.buf[0] = 0;

        dst->unk2B8 = 0;
        dst->unk2C0 = 0;
        FixedString_Append_8baf0(&dst->unk2B0, tmp.s2.s.buf, tmp.s2.s.len);
    }

    Struct_1413bcc20_vtbl* vtbl = (Struct_1413bcc20_vtbl*)*(char**)client;
    typedef long long (*Fn28)(void*, unsigned int, unsigned int);
    typedef long long (*Fn30)(void*, long long);
    long long r = (((Fn28)vtbl->unk28))(client, reply->status, reply->code);
    return (((Fn30)vtbl->unk30))(client, r);
}
