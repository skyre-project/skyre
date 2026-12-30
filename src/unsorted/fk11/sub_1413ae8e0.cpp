// name: ParseEscapedStringEntry  // src: GUESS (confidence: low) (unescapes JSON-style escapes into a fixed buffer, stores two ints and two strings into a1 state, the)
// sub_1413ae8e0: unescapes a string from a2 into a 512-byte fixed string and stores it into a1's state
#include <stdint.h>
#include <stddef.h>
#include "bnet_request.h"

// HttpResponse in sub_1413ae8e0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_1413ae8e0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1413ae8e0_p {
    long long text;                    // 00  src: GUESS (medium)
    long long length;                    // 08  src: GUESS (medium)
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
static_assert(sizeof(Struct_1413ae8e0_dst) == 0x2C8, "Struct_1413ae8e0_dst layout");
}

extern "C" void FixedString_Append_8baf0(void* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* src, long long len, void* buf, int aw4);  // 141349ca0
extern "C" int crt_memcpy_s_aebd0(void* to, unsigned long long room, const void* from, unsigned long long size);  // 1413aebd0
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

extern "C" __int64 sub_1413ae8e0(void** client /* src: GUESS (medium) */, HttpResponse* reply /* src: GUESS (medium) */) {
    long long span[2];
    Struct_1413ae8e0_p* p = (Struct_1413ae8e0_p*)bnet_HttpResponse_GetErrorMessage(reply, span);

    FixedStr accum;
    const char* cur = (const char*)p->text;
    const char* end = cur + p->length;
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
        dst->status = tmp.f0;
        dst->code = tmp.f1;

        dst->messageLength = 0;
        dst->messageText = 0;
        FixedString_Append_8baf0(&dst->message, tmp.s1.buf, tmp.s1.len);
        tmp.s1.len = 0;
        tmp.s1.buf[0] = 0;

        dst->detailsLength = 0;
        dst->detailsText = 0;
        FixedString_Append_8baf0(&dst->details, tmp.s2.buf, tmp.s2.len);
    }

    Struct_1413ae8e0_vtbl* vtbl = (Struct_1413ae8e0_vtbl*)*client;
    __int64 r = (((long long (*)(void*, unsigned int, unsigned int))vtbl->unk28))(
        client, reply->status, reply->code);
    return (((long long (*)(void*, long long))vtbl->unk30))(client, r);
}
