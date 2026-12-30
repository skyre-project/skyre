// name: Parser::ReportStringTokenError  // src: GUESS (confidence: low) (unescapes a lexer string token, stores line/column error fields in a dst record, then calls virtual )
// sub_1413d1c50: unescapes lexer string token into error record and dispatches virtual error callbacks
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "skd_ints.h"
#include "bnet_request.h"

namespace {
// Struct_1413d1c50_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d1c50_a1 {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413d1c50_a1) == 0x23030, "Struct_1413d1c50_a1 layout");
}

// HttpResponse in sub_1413d1c50: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_1413d1c50_pSpan: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1413d1c50_pSpan {
    long long text;                    // 00  src: GUESS (medium)
    long long length;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413d1c50_pSpan) == 0x10, "Struct_1413d1c50_pSpan layout");
}

namespace {
// Struct_1413d1c50_vtbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1413d1c50_vtbl {
    unsigned char _pad_0[0x28];
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_1413d1c50_vtbl) == 0x38, "Struct_1413d1c50_vtbl layout");
}

namespace {
// Struct_1413d1c50_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1413d1c50_dst {
    unsigned char _pad_0[0x880];
    int status;                         // 880  src: GUESS (medium)
    int code;                         // 884  src: GUESS (medium)
    unsigned char message[0x8];          // 888  src: GUESS (medium)
    unsigned long long messageLength;          // 890  src: GUESS (medium)
    char messageText;                        // 898  src: GUESS (medium)
    unsigned char _pad_899[0x1FF];
    unsigned char details[0x8];          // A98  src: GUESS (low)
    unsigned long long detailsLength;          // AA0  src: GUESS (low)
    char detailsText;                        // AA8  src: GUESS (low)
    unsigned char _pad_AA9[0x7];
};
static_assert(sizeof(Struct_1413d1c50_dst) == 0xAB0, "Struct_1413d1c50_dst layout");
}

extern "C" void FixedString_Append_8baf0(void* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* src, long long len, void* buf, int aw4);  // 141349ca0
extern "C" int crt_memcpy_s_d1f40(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 1413d1f40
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
};

struct ErrorRecord {
    int f0;
    int f4;
    FixedStr512 s1;
    FixedStr512 s2;

    __forceinline ErrorRecord(int a, int b, const char* str, uint64_t n)
        : f0(a), f4(b), s1(str, n), s2() {}
};

}  // namespace

extern "C" __int64 sub_1413d1c50(Struct_1413d1c50_a1* client /* src: GUESS (medium) */, HttpResponse* reply /* src: GUESS (medium) */) {
    long long span[3];
    Struct_1413d1c50_pSpan* pSpan = (Struct_1413d1c50_pSpan*)bnet_HttpResponse_GetErrorMessage(reply, span);

    FixedStr512 accum;
    u64 curLen = 0;

    const char* p = (const char*)pSpan->text;
    const char* end = p + pSpan->length;
    bool esc = false;

    if (p != end) {
        do {
            char c = *p;
            char outChar;
            if (esc) {
                if (c == 'u') {
                    p += UnescapeJsonUnicode_Append_49ca0(p - 1, 6, &accum, 0) - 2;
                    esc = false;
                    curLen = accum.len;
                    continue;
                }
                esc = false;
                char rep = ' ';
                switch (c) {
                case '"': outChar = '"'; break;
                case '\\': outChar = '\\'; break;
                case '/': outChar = '/'; break;
                case 'n': outChar = '\n'; break;
                case 'r': outChar = '\r'; break;
                case 't': rep = '\t'; /* fallthrough */
                default: outChar = rep; break;
                }
            } else {
                if (c == '\\') {
                    esc = true;
                    continue;
                }
                outChar = c;
            }

            size_t rem = 0x1FF - curLen;
            if (rem > 1) rem = 1;
            crt_memcpy_s_d1f40(&accum.buf[curLen], rem, &outChar, rem);
            accum.len += rem;
            accum.buf[accum.len] = 0;
            curLen = accum.len;
        } while (++p != end);
    }

    ErrorRecord rec(reply->status, reply->code, accum.buf, curLen);

    Struct_1413d1c50_dst* dst = (Struct_1413d1c50_dst*)client->callback;
    dst->status = rec.f0;
    dst->code = rec.f4;

    dst->messageLength = 0;
    dst->messageText = 0;
    FixedString_Append_8baf0(&dst->message, rec.s1.buf, rec.s1.len);
    rec.s1.len = 0;
    rec.s1.buf[0] = 0;

    dst->detailsLength = 0;
    dst->detailsText = 0;
    FixedString_Append_8baf0(&dst->details, rec.s2.buf, rec.s2.len);

    Struct_1413d1c50_vtbl* vtbl = (Struct_1413d1c50_vtbl*)*(char**)client;
    __int64 r = (((long long (*)(void*, unsigned int, unsigned int))vtbl->unk28))(
        client, reply->status, reply->code);
    return (((long long (*)(void*, long long))vtbl->unk30))(client, r);
}
