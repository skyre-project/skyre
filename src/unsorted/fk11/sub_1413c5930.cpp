// name: JsonParser::ParseStringValue  // src: GUESS (confidence: low) (unescapes JSON-style \u and \n escapes into a fixed buffer, then stores the result into the owner's )
// Reconstruct sub_1413c5930: unescapes token string into fixed-capacity buffer, populates entry at this+0x23028, and dispatches vfuncs +0x28/+0x30.
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "skd_ints.h"
#include "bnet_request.h"

namespace {
// Struct_1413c5930_dst_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413c5930_dst_2 {
    unsigned char _pad_0[0xA0];
    unsigned char message[0x210];         // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char details[0x8];          // 2B0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413c5930_dst_2) == 0x2B8, "Struct_1413c5930_dst_2 layout");
}

namespace {
// Struct_1413c5930_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413c5930_a1 {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413c5930_a1) == 0x23030, "Struct_1413c5930_a1 layout");
}

namespace {
// Struct_1413c5930_d1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413c5930_d1 {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
    char text;                         // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1413c5930_d1) == 0x18, "Struct_1413c5930_d1 layout");
}

namespace {
// Struct_1413c5930_d2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413c5930_d2 {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
    char text;                         // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1413c5930_d2) == 0x18, "Struct_1413c5930_d2 layout");
}

namespace {
// Struct_1413c5930_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413c5930_dst {
    unsigned char _pad_0[0x98];
    int status;                          // 98  src: GUESS (medium)
    int code;                          // 9C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413c5930_dst) == 0xA0, "Struct_1413c5930_dst layout");
}

// HttpResponse in sub_1413c5930: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_1413c5930_v: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1413c5930_v {
    long long text;                    // 00  src: GUESS (medium)
    long long length;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413c5930_v) == 0x10, "Struct_1413c5930_v layout");
}

namespace {
// Struct_1413c5930_vtbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1413c5930_vtbl {
    unsigned char _pad_0[0x28];
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_1413c5930_vtbl) == 0x38, "Struct_1413c5930_vtbl layout");
}

extern "C" void FixedString_Append_8baf0(char* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* src, long long len, char* buf, __int64 aw4);  // 141349ca0
extern "C" int crt_memcpy_s_c5c20(void* to, unsigned long long room, const void* from, unsigned long long size);  // 1413c5c20
extern "C" long long* bnet_HttpResponse_GetErrorMessage(char* self, long long* out);  // 1413e07b0

namespace {

struct FixedStr {
    void* unk0;
    unsigned long long len;
    char buf[512];
};

struct FixedStrGuard {
    void* unk0;
    unsigned long long len;
    char buf[512];

    __forceinline FixedStrGuard(const char* s, unsigned long long n) {
        len = 0;
        buf[0] = 0;
        FixedString_Append_8baf0((char*)this, s, n);
    }
    __forceinline ~FixedStrGuard() {
    }
};

struct TempEntry {
    int f0;
    int f4;
    FixedStrGuard s1;
    FixedStr s2;

    __forceinline TempEntry(int a, int b, const char* s, unsigned long long n)
        : f0(a), f4(b), s1(s, n) {
        s2.len = 0;
        s2.buf[0] = 0;
    }
    __forceinline ~TempEntry() {
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_1413c5930(Struct_1413c5930_a1* client /* src: GUESS (medium) */, HttpResponse* reply /* src: GUESS (medium) */) {
    long long view[2];
    Struct_1413c5930_v* v = (Struct_1413c5930_v*)bnet_HttpResponse_GetErrorMessage((char*)reply, view);

    FixedStr accum;
    u64 curLen = 0;
    accum.len = 0;
    accum.buf[0] = 0;

    const char* p = (const char*)v->text;
    const char* end = p + v->length;
    bool esc = false;

    while (p != end) {
        char c = *p;
        char outCh;
        if (esc) {
            if (c == 'u') {
                p += UnescapeJsonUnicode_Append_49ca0(p - 1, 6, (char*)&accum, 0) - 2;
                esc = false;
                curLen = accum.len;
                ++p;
                continue;
            }
            esc = false;
            char d = ' ';
            switch (c) {
            case '"': outCh = '"'; break;
            case '\\': outCh = '\\'; break;
            case '/': outCh = '/'; break;
            case 'n': outCh = '\n'; break;
            case 'r': outCh = '\r'; break;
            case 't':
                d = '\t';
                outCh = d;
                break;
            default: outCh = d; break;
            }
        } else {
            if (c == '\\') {
                esc = true;
                ++p;
                continue;
            }
            outCh = c;
        }

        u64 rem = 0x1FF - curLen;
        if (rem > 1)
            rem = 1;
        crt_memcpy_s_c5c20(&accum.buf[curLen], rem, &outCh, rem);
        accum.len += rem;
        accum.buf[accum.len] = 0;
        curLen = accum.len;
        ++p;
    }

    {
        TempEntry tmp(reply->status, reply->code, accum.buf, curLen);

        Struct_1413c5930_dst* dst = (Struct_1413c5930_dst*)client->callback;
        dst->status = tmp.f0;
        dst->code = tmp.f4;

        Struct_1413c5930_d1* firstBuf = (Struct_1413c5930_d1*)((Struct_1413c5930_dst_2*)dst)->message;
        firstBuf->length = 0;
        firstBuf->text = 0;
        FixedString_Append_8baf0((char*)firstBuf, tmp.s1.buf, tmp.s1.len);
        tmp.s1.len = 0;
        tmp.s1.buf[0] = 0;

        Struct_1413c5930_d2* secondBuf = (Struct_1413c5930_d2*)((Struct_1413c5930_dst_2*)dst)->details;
        secondBuf->length = 0;
        secondBuf->text = 0;
        FixedString_Append_8baf0((char*)secondBuf, tmp.s2.buf, tmp.s2.len);
    }

    Struct_1413c5930_vtbl* vtbl = (Struct_1413c5930_vtbl*)*(char**)client;
    __int64 r = (((long long (*)(void*, unsigned int, unsigned int))vtbl->unk28))(
        client, reply->status, reply->code);
    return (((long long (*)(void*, long long))vtbl->unk30))(client, r);
}
