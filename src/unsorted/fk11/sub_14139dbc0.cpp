// name: JSONLexer::ProcessStringToken  // src: GUESS (confidence: low) (unescapes \uXXXX and backslash sequences into a buffer, then stores token fields and dispatches vtab)
// sub_14139dbc0: unescape token string into lexer state and dispatch token vfuncs
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "skd_ints.h"
#include "bnet_request.h"

namespace {
// Struct_14139dbc0_dst_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14139dbc0_dst_2 {
    unsigned char _pad_0[0xA0];
    unsigned char message[0x210];         // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char details[0x8];          // 2B0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14139dbc0_dst_2) == 0x2B8, "Struct_14139dbc0_dst_2 layout");
}

namespace {
// Struct_14139dbc0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14139dbc0_a1 {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_14139dbc0_a1) == 0x23030, "Struct_14139dbc0_a1 layout");
}

namespace {
// Struct_14139dbc0_d1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14139dbc0_d1 {
    unsigned char _pad_0[0x8];
    unsigned long long length;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14139dbc0_d1) == 0x10, "Struct_14139dbc0_d1 layout");
}

namespace {
// Struct_14139dbc0_d2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14139dbc0_d2 {
    unsigned char _pad_0[0x8];
    unsigned long long length;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14139dbc0_d2) == 0x10, "Struct_14139dbc0_d2 layout");
}

namespace {
// Struct_14139dbc0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14139dbc0_dst {
    unsigned char _pad_0[0x98];
    int status;                          // 98  src: GUESS (medium)
    int code;                          // 9C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14139dbc0_dst) == 0xA0, "Struct_14139dbc0_dst layout");
}

// HttpResponse in sub_14139dbc0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_14139dbc0_pSpan: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14139dbc0_pSpan {
    long long text;                    // 00  src: GUESS (medium)
    long long length;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14139dbc0_pSpan) == 0x10, "Struct_14139dbc0_pSpan layout");
}

namespace {
// Struct_14139dbc0_vtbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14139dbc0_vtbl {
    unsigned char _pad_0[0x28];
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_14139dbc0_vtbl) == 0x38, "Struct_14139dbc0_vtbl layout");
}

extern "C" void FixedString_Append_8baf0(char* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* src, long long len, char* buf, __int64 aw4);  // 141349ca0
extern "C" int crt_memcpy_s_9e080(void* to, size_t room, const void* from, size_t size);  // 14139e080
extern "C" long long* bnet_HttpResponse_GetErrorMessage(char* self, long long* out);  // 1413e07b0

namespace {

struct FixedStr {
    void* vtbl;
    unsigned long long len;
    char buf[512];

    __forceinline FixedStr(const char* s, unsigned long long n) {
        len = 0;
        buf[0] = 0;
        FixedString_Append_8baf0((char*)this, s, n);
    }
    __forceinline FixedStr() {
        len = 0;
        buf[0] = 0;
    }
    __forceinline ~FixedStr() {}
};

struct TokenRec {
    int f0;
    int f4;
    FixedStr s1;
    FixedStr s2;

    __forceinline TokenRec(int a, int b, const char* str, unsigned long long n)
        : f0(a), f4(b), s1(str, n), s2() {}
    __forceinline ~TokenRec() {}
};

struct GuardRec {
    TokenRec rec;
    __forceinline GuardRec(int a, int b, const char* str, unsigned long long n)
        : rec(a, b, str, n) {}
    __forceinline ~GuardRec() {}
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_14139dbc0(Struct_14139dbc0_a1* client /* src: GUESS (medium) */, HttpResponse* reply /* src: GUESS (medium) */) {
    long long span[2];
    Struct_14139dbc0_pSpan* pSpan = (Struct_14139dbc0_pSpan*)bnet_HttpResponse_GetErrorMessage((char*)reply, span);

    FixedStr accum;
    accum.len = 0;
    accum.buf[0] = 0;
    u64 curLen = 0;

    const char* cur = (const char*)pSpan->text;
    const char* end = cur + pSpan->length;
    bool esc = false;

    while (cur != end) {
        char c = *cur;
        char outCh;
        if (esc) {
            if (c == 'u') {
                long long adv = UnescapeJsonUnicode_Append_49ca0(cur - 1, 6, (char*)&accum, 0);
                cur = cur - 2 + adv;
                esc = false;
                curLen = accum.len;
                ++cur;
                continue;
            }
            esc = false;
            char defCh = 0x20;
            switch (c) {
            case '"': outCh = '"'; break;
            case '\\': outCh = '\\'; break;
            case '/': outCh = '/'; break;
            case 'n': outCh = '\n'; break;
            case 'r': outCh = '\r'; break;
            case 't': defCh = '\t';  // fallthrough
            default: outCh = defCh; break;
            }
        } else {
            if (c == '\\') {
                esc = true;
                ++cur;
                continue;
            }
            outCh = c;
        }

        size_t rem = 0x1FF - curLen;
        if (rem > 1)
            rem = 1;
        crt_memcpy_s_9e080(accum.buf + curLen, rem, &outCh, rem);
        accum.len += rem;
        accum.buf[accum.len] = 0;
        curLen = accum.len;
        ++cur;
    }

    {
        int v_10 = reply->code;
        int v_c = reply->status;
        GuardRec tmp(v_c, v_10, accum.buf, curLen);

        Struct_14139dbc0_dst* dst = (Struct_14139dbc0_dst*)client->callback;
        dst->status = tmp.rec.f0;
        dst->code = tmp.rec.f4;

        Struct_14139dbc0_d1* firstBuf = (Struct_14139dbc0_d1*)((Struct_14139dbc0_dst_2*)dst)->message;
        firstBuf->length = 0;
        ((char*)firstBuf)[0x10] = 0;
        FixedString_Append_8baf0((char*)firstBuf, tmp.rec.s1.buf, tmp.rec.s1.len);
        tmp.rec.s1.len = 0;
        tmp.rec.s1.buf[0] = 0;

        Struct_14139dbc0_d2* secondBuf = (Struct_14139dbc0_d2*)((Struct_14139dbc0_dst_2*)dst)->details;
        secondBuf->length = 0;
        ((char*)secondBuf)[0x10] = 0;
        FixedString_Append_8baf0((char*)secondBuf, tmp.rec.s2.buf, tmp.rec.s2.len);
    }

    Struct_14139dbc0_vtbl* vtbl = (Struct_14139dbc0_vtbl*)*(void***)client;
    __int64 r = ((__int64(__fastcall*)(void*, unsigned int, unsigned int))vtbl->unk28)(
        client, reply->status, reply->code);
    return ((__int64(__fastcall*)(void*, __int64))vtbl->unk30)(client, r);
}
