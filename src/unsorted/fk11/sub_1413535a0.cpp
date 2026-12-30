// name: ParseEscapedStringToken  // src: GUESS (confidence: low) (unescapes backslash sequences into a 512-byte buffer, stores it in a1's state at 0x23028, then calls)
// sub_1413535a0: unescapes a token string into an inline string buffer, moves it into a1's state record, and dispatches vfuncs +0x28/+0x30.
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "skd_ints.h"
#include "bnet_request.h"

namespace {
// Struct_1413535a0_dst_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413535a0_dst_2 {
    unsigned char _pad_0[0xA0];
    unsigned char message[0x210];         // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char details[0x8];          // 2B0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413535a0_dst_2) == 0x2B8, "Struct_1413535a0_dst_2 layout");
}

namespace {
// Struct_1413535a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413535a0_a1 {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413535a0_a1) == 0x23030, "Struct_1413535a0_a1 layout");
}

namespace {
// Struct_1413535a0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413535a0_dst {
    unsigned char _pad_0[0x98];
    int status;                          // 98  src: GUESS (medium)
    int code;                          // 9C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413535a0_dst) == 0xA0, "Struct_1413535a0_dst layout");
}

namespace {
// Struct_1413535a0_dst_s1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413535a0_dst_s1 {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
    char text;                         // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1413535a0_dst_s1) == 0x18, "Struct_1413535a0_dst_s1 layout");
}

namespace {
// Struct_1413535a0_dst_s2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413535a0_dst_s2 {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
    char text;                         // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1413535a0_dst_s2) == 0x18, "Struct_1413535a0_dst_s2 layout");
}

// HttpResponse in sub_1413535a0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_1413535a0_slice: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1413535a0_slice {
    long long text;                    // 00  src: GUESS (medium)
    long long length;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413535a0_slice) == 0x10, "Struct_1413535a0_slice layout");
}

namespace {
// Struct_1413535a0_vtbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1413535a0_vtbl {
    unsigned char _pad_0[0x28];
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
};
static_assert(sizeof(Struct_1413535a0_vtbl) == 0x38, "Struct_1413535a0_vtbl layout");
}

extern "C" void FixedString_Append_8baf0(char* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* src, long long len, char* buf, __int64 aw4);  // 141349ca0
extern "C" int crt_memcpy_s_53890(void* to, size_t room, const void* from, size_t size);  // 141353890
extern "C" long long* bnet_HttpResponse_GetErrorMessage(char* self, long long* out);  // 1413e07b0

namespace {

struct FixedStr512 {
    uint64_t pad0;
    uint64_t len;
    char buf[512];
};

struct TempStr512 {
    uint64_t pad0;
    uint64_t len;
    char buf[512];

    __forceinline TempStr512(const char* src, uint64_t n) {
        len = 0;
        buf[0] = 0;
        FixedString_Append_8baf0((char*)this, src, n);
    }
    __forceinline TempStr512() {
        len = 0;
        buf[0] = 0;
    }
    __forceinline ~TempStr512() {
    }
};

struct TempRecord {
    int f0;
    int f4;
    TempStr512 s1;
    TempStr512 s2;

    __forceinline TempRecord(int a, int b, const char* src, uint64_t n)
        : f0(a), f4(b), s1(src, n), s2() {}
};

}  // namespace

extern "C" __int64 sub_1413535a0(Struct_1413535a0_a1* client /* src: GUESS (medium) */, HttpResponse* reply /* src: GUESS (medium) */) {
    long long slice_buf[3];
    Struct_1413535a0_slice* slice = (Struct_1413535a0_slice*)bnet_HttpResponse_GetErrorMessage((char*)reply, slice_buf);

    FixedStr512 accum;
    size_t cur_len = 0;
    accum.len = 0;
    accum.buf[0] = 0;

    const char* p = (const char*)slice->text;
    const char* end = p + slice->length;
    bool esc = false;

    while (p != end) {
        char c = *p;
        char out_ch;
        if (esc) {
            if (c == 'u') {
                long long adv = UnescapeJsonUnicode_Append_49ca0(p - 1, 6, (char*)&accum, 0);
                p = p - 2 + adv;
                esc = false;
                cur_len = accum.len;
                ++p;
                continue;
            }
            esc = false;
            char dl = ' ';
            switch (c) {
            case '"':
                out_ch = '"';
                break;
            case '\\':
                out_ch = '\\';
                break;
            case '/':
                out_ch = '/';
                break;
            case 'n':
                out_ch = '\n';
                break;
            case 'r':
                out_ch = '\r';
                break;
            case 't':
                dl = '\t';
                out_ch = dl;
                break;
            default:
                out_ch = dl;
                break;
            }
        } else {
            if (c == '\\') {
                esc = true;
                ++p;
                continue;
            }
            out_ch = c;
        }

        u64 avail = 0x1FF - cur_len;
        if (avail > 1) {
            avail = 1;
        }
        crt_memcpy_s_53890(&accum.buf[cur_len], avail, &out_ch, avail);
        accum.len += avail;
        accum.buf[accum.len] = 0;
        cur_len = accum.len;
        ++p;
    }

    {
        TempRecord rec(reply->status, reply->code, accum.buf, cur_len);

        Struct_1413535a0_dst* dst = (Struct_1413535a0_dst*)client->callback;
        dst->status = rec.f0;
        dst->code = rec.f4;

        Struct_1413535a0_dst_s1* dst_s1 = (Struct_1413535a0_dst_s1*)((Struct_1413535a0_dst_2*)dst)->message;
        dst_s1->length = 0;
        dst_s1->text = 0;
        FixedString_Append_8baf0((char*)dst_s1, rec.s1.buf, rec.s1.len);
        rec.s1.len = 0;
        rec.s1.buf[0] = 0;

        Struct_1413535a0_dst_s2* dst_s2 = (Struct_1413535a0_dst_s2*)((Struct_1413535a0_dst_2*)dst)->details;
        dst_s2->length = 0;
        dst_s2->text = 0;
        FixedString_Append_8baf0((char*)dst_s2, rec.s2.buf, rec.s2.len);
    }

    Struct_1413535a0_vtbl* vtbl = (Struct_1413535a0_vtbl*)*(void**)client;
    typedef __int64(__fastcall * VFunc28)(void*, unsigned int, unsigned int);
    typedef __int64(__fastcall * VFunc30)(void*, __int64);

    __int64 r = (((VFunc28)vtbl->unk28))(client, reply->status, reply->code);
    return (((VFunc30)vtbl->unk30))(client, r);
}
