// name: ParseEscapedStringToken  // src: GUESS (confidence: low) (decodes backslash and \uXXXX escapes into a buffer, then stores the result at a1+0x23028 and dispatc)
// Unescape string token into fixed buffer and assign into target record at self+0x23028
#include <stddef.h>
#include <stdint.h>
#include "skd_ints.h"
#include "bnet_request.h"

namespace {
// Struct_1413a2010_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a2010_a1 {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413a2010_a1) == 0x23030, "Struct_1413a2010_a1 layout");
}

// HttpResponse in sub_1413a2010: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_1413a2010_vp: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1413a2010_vp {
    long long text;                    // 00  src: GUESS (medium)
    long long length;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413a2010_vp) == 0x10, "Struct_1413a2010_vp layout");
}

namespace {
// Struct_1413a2010_vtbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1413a2010_vtbl {
    unsigned char _pad_0[0x28];
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_1413a2010_vtbl) == 0x38, "Struct_1413a2010_vtbl layout");
}

namespace {
// Struct_1413a2010_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1413a2010_dst {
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
static_assert(sizeof(Struct_1413a2010_dst) == 0x2C8, "Struct_1413a2010_dst layout");
}

extern "C" void FixedString_Append_8baf0(void* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* src, long long len, void* buf, int aw4);  // 141349ca0
extern "C" int crt_memcpy_s_a2300(void* to, unsigned long long room, const void* from, unsigned long long size);  // 1413a2300
extern "C" long long* bnet_HttpResponse_GetErrorMessage(void* self, void* out);  // 1413e07b0

namespace {

struct FixedStr {
    void* pad;
    uint64_t len;
    char buf[512];
};

struct TempStr {
    void* pad;
    uint64_t len;
    char buf[512];

    __forceinline TempStr(const char* src, uint64_t n) {
        len = 0;
        buf[0] = 0;
        FixedString_Append_8baf0(this, src, n);
    }
    __forceinline TempStr() {
        len = 0;
        buf[0] = 0;
    }
    __forceinline ~TempStr() {}
};

struct TempRecord {
    int a;
    int b;
    TempStr s1;
    TempStr s2;

    __forceinline TempRecord(int a_, int b_, const char* src, uint64_t n)
        : a(a_), b(b_), s1(src, n), s2() {}
    __forceinline ~TempRecord() {}
};

}  // namespace

extern "C" __int64 sub_1413a2010(Struct_1413a2010_a1* client /* src: GUESS (medium) */, HttpResponse* reply /* src: GUESS (medium) */) {
    long long view[2];
    Struct_1413a2010_vp* vp = (Struct_1413a2010_vp*)bnet_HttpResponse_GetErrorMessage(reply, view);

    FixedStr accum;
    u64 curLen = 0;
    accum.len = 0;
    accum.buf[0] = 0;

    const char* p = (const char*)vp->text;
    const char* end = p + vp->length;
    bool esc = false;

    while (p != end) {
        char c = *p;
        if (esc) {
            if (c == 'u') {
                p += UnescapeJsonUnicode_Append_49ca0(p - 1, 6, &accum, 0) - 2;
                esc = false;
                curLen = accum.len;
                ++p;
                continue;
            }
            esc = false;
            char outCh = ' ';
            switch (c) {
            case '"':
                outCh = '"';
                break;
            case '\\':
                outCh = '\\';
                break;
            case '/':
                outCh = '/';
                break;
            case 'n':
                outCh = '\n';
                break;
            case 'r':
                outCh = '\r';
                break;
            case 't':
                outCh = '\t';
                break;
            default:
                break;
            }
            char tmp = outCh;
            size_t rem = 0x1FF - curLen;
            if (rem > 1)
                rem = 1;
            crt_memcpy_s_a2300(&accum.buf[curLen], rem, &tmp, rem);
            accum.len += rem;
            accum.buf[accum.len] = 0;
            curLen = accum.len;
        } else if (c == '\\') {
            esc = true;
        } else {
            char tmp = c;
            size_t rem = 0x1FF - curLen;
            if (rem > 1)
                rem = 1;
            crt_memcpy_s_a2300(&accum.buf[curLen], rem, &tmp, rem);
            accum.len += rem;
            accum.buf[accum.len] = 0;
            curLen = accum.len;
        }
        ++p;
    }

    int v_c = reply->status;
    int v_10 = reply->code;
    TempRecord rec(v_c, v_10, accum.buf, curLen);

    Struct_1413a2010_dst* dst = (Struct_1413a2010_dst*)client->callback;
    dst->status = rec.a;
    dst->code = rec.b;

    dst->messageLength = 0;
    dst->messageText = 0;
    FixedString_Append_8baf0(&dst->message, rec.s1.buf, rec.s1.len);
    rec.s1.len = 0;
    rec.s1.buf[0] = 0;

    dst->detailsLength = 0;
    dst->detailsText = 0;
    FixedString_Append_8baf0(&dst->details, rec.s2.buf, rec.s2.len);

    Struct_1413a2010_vtbl* vtbl = (Struct_1413a2010_vtbl*)*(void***)client;
    __int64 r = ((__int64(__fastcall*)(void*, unsigned int, unsigned int))vtbl->unk28)(
        client, reply->status, reply->code);
    return ((__int64(__fastcall*)(void*, __int64))vtbl->unk30)(client, r);
}
