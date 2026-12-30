// name: JSONParser::ReportError  // src: GUESS (confidence: low) (unescapes token text into a message, stores line/col and message in self, then calls vtable +0x28/+0)
// sub_14136b810: unescapes token string into a 512-byte fixed string, stores line/col + message in [this+0x23028], and invokes vtable +0x28/+0x30.
#include <stdint.h>
#include <stddef.h>
#include "bnet_request.h"

namespace {
// Struct_14136b810_dst_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14136b810_dst_2 {
    unsigned char _pad_0[0xA0];
    unsigned char message[0x210];         // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char details[0x8];          // 2B0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14136b810_dst_2) == 0x2B8, "Struct_14136b810_dst_2 layout");
}

namespace {
// Struct_14136b810_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14136b810_a1 {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_14136b810_a1) == 0x23030, "Struct_14136b810_a1 layout");
}

namespace {
// Struct_14136b810_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14136b810_dst {
    unsigned char _pad_0[0x98];
    int status;                          // 98  src: GUESS (medium)
    int code;                          // 9C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14136b810_dst) == 0xA0, "Struct_14136b810_dst layout");
}

namespace {
// Struct_14136b810_dst_s1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14136b810_dst_s1 {
    unsigned char _pad_0[0x8];
    unsigned long long length;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14136b810_dst_s1) == 0x10, "Struct_14136b810_dst_s1 layout");
}

namespace {
// Struct_14136b810_dst_s2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14136b810_dst_s2 {
    unsigned char _pad_0[0x8];
    unsigned long long length;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14136b810_dst_s2) == 0x10, "Struct_14136b810_dst_s2 layout");
}

// HttpResponse in sub_14136b810: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_14136b810_span: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14136b810_span {
    long long text;                    // 00  src: GUESS (medium)
    long long length;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14136b810_span) == 0x10, "Struct_14136b810_span layout");
}

namespace {
// Struct_14136b810_vtbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14136b810_vtbl {
    unsigned char _pad_0[0x28];
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_14136b810_vtbl) == 0x38, "Struct_14136b810_vtbl layout");
}

extern "C" void FixedString_Append_8baf0(char* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* src, long long len, char* buf, __int64 aw4);  // 141349ca0
extern "C" int crt_memcpy_s_6bb00(void* to, size_t room, const void* from, size_t size);  // 14136bb00
extern "C" long long* bnet_HttpResponse_GetErrorMessage(char* self, long long* out);  // 1413e07b0

namespace {

struct FixedStr512 {
    uint64_t pad0;
    uint64_t len;
    char buf[512];
};

struct FixedStr512WithDtor {
    uint64_t pad0;
    uint64_t len;
    char buf[512];

    __forceinline FixedStr512WithDtor() {
        len = 0;
        buf[0] = 0;
    }
    __forceinline ~FixedStr512WithDtor() {
    }
};

struct ErrRecord {
    int f0;
    int f4;
    FixedStr512 s1;
    FixedStr512WithDtor s2;

    __forceinline ErrRecord(int a, int b, const char* str, uint64_t n) {
        f0 = a;
        f4 = b;
        s1.len = 0;
        s1.buf[0] = 0;
        FixedString_Append_8baf0((char*)&s1, str, n);
    }
};

}  // namespace

extern "C" __int64 sub_14136b810(Struct_14136b810_a1* client /* src: GUESS (medium) */, HttpResponse* reply /* src: GUESS (medium) */) {
    long long span_out[3];
    Struct_14136b810_span* span = (Struct_14136b810_span*)bnet_HttpResponse_GetErrorMessage((char*)reply, span_out);

    FixedStr512 tmp;
    size_t cur_len = 0;
    tmp.len = 0;
    tmp.buf[0] = 0;

    const char* p = (const char*)span->text;
    const char* end = p + span->length;
    bool esc = false;

    while (p != end) {
        char c = *p;
        char out_ch;
        if (esc) {
            if (c == 'u') {
                p += UnescapeJsonUnicode_Append_49ca0(p - 1, 6, (char*)&tmp, 0) - 2;
                esc = false;
                cur_len = tmp.len;
                ++p;
                continue;
            }
            esc = false;
            char d = ' ';
            switch (c) {
            case '"': out_ch = '"'; break;
            case '\\': out_ch = '\\'; break;
            case '/': out_ch = '/'; break;
            case 'n': out_ch = '\n'; break;
            case 'r': out_ch = '\r'; break;
            case 't':
                d = '\t';
                out_ch = d;
                break;
            default: out_ch = d; break;
            }
        } else {
            if (c == '\\') {
                esc = true;
                ++p;
                continue;
            }
            out_ch = c;
        }

        size_t avail = 0x1FF - cur_len;
        if (avail > 1)
            avail = 1;
        crt_memcpy_s_6bb00(&tmp.buf[cur_len], avail, &out_ch, avail);
        tmp.len += avail;
        tmp.buf[tmp.len] = 0;
        cur_len = tmp.len;
        ++p;
    }

    {
        ErrRecord rec(reply->status, reply->code, tmp.buf, cur_len);

        Struct_14136b810_dst* dst = (Struct_14136b810_dst*)client->callback;
        dst->status = rec.f0;
        dst->code = rec.f4;

        Struct_14136b810_dst_s1* dst_s1 = (Struct_14136b810_dst_s1*)((Struct_14136b810_dst_2*)dst)->message;
        dst_s1->length = 0;
        ((char*)dst_s1)[0x10] = 0;
        FixedString_Append_8baf0((char*)dst_s1, rec.s1.buf, rec.s1.len);
        rec.s1.len = 0;
        rec.s1.buf[0] = 0;

        Struct_14136b810_dst_s2* dst_s2 = (Struct_14136b810_dst_s2*)((Struct_14136b810_dst_2*)dst)->details;
        dst_s2->length = 0;
        ((char*)dst_s2)[0x10] = 0;
        FixedString_Append_8baf0((char*)dst_s2, rec.s2.buf, rec.s2.len);
    }

    Struct_14136b810_vtbl* vtbl = (Struct_14136b810_vtbl*)*(void***)client;
    typedef __int64 (*Fn28)(void*, unsigned int, unsigned int);
    typedef __int64 (*Fn30)(void*, __int64);
    __int64 r = ((Fn28)vtbl->unk28)(client, reply->status, reply->code);
    return ((Fn30)vtbl->unk30)(client, r);
}
