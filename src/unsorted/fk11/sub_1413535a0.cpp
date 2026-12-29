// name: ParseEscapedStringToken  // src: GUESS (confidence: low) (unescapes backslash sequences into a 512-byte buffer, stores it in a1's state at 0x23028, then calls)
// sub_1413535a0: unescapes a token string into an inline string buffer, moves it into a1's state record, and dispatches vfuncs +0x28/+0x30.
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1413535a0_dst_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413535a0_dst_2 {
    unsigned char _pad_0[0xA0];
    unsigned char unkA0[0x210];         // A0  src: SHAPE (embedded object: address only)
    unsigned char unk2B0[0x8];          // 2B0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413535a0_dst_2) == 0x2B8, "Struct_1413535a0_dst_2 layout");
}

namespace {
// Struct_1413535a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413535a0_a1 {
    unsigned char _pad_0[0x23028];
    char* unk23028;  // 23028
};
static_assert(sizeof(Struct_1413535a0_a1) == 0x23030, "Struct_1413535a0_a1 layout");
}

namespace {
// Struct_1413535a0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413535a0_dst {
    unsigned char _pad_0[0x98];
    int unk98;                          // 98
    int unk9C;                          // 9C
};
static_assert(sizeof(Struct_1413535a0_dst) == 0xA0, "Struct_1413535a0_dst layout");
}

namespace {
// Struct_1413535a0_dst_s1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413535a0_dst_s1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    char unk10;                         // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1413535a0_dst_s1) == 0x18, "Struct_1413535a0_dst_s1 layout");
}

namespace {
// Struct_1413535a0_dst_s2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413535a0_dst_s2 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    char unk10;                         // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1413535a0_dst_s2) == 0x18, "Struct_1413535a0_dst_s2 layout");
}

namespace {
// Struct_1413535a0_a2: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of HttpResponse, field names from there)
struct Struct_1413535a0_a2 {
    unsigned char _pad_0[0xC];
    int status;                          // 0C
    int code;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1413535a0_a2) == 0x18, "Struct_1413535a0_a2 layout");
}

namespace {
// Struct_1413535a0_slice: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1413535a0_slice {
    long long unk00;                    // 00
    long long unk08;                    // 08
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
extern "C" int crt_memcpy_s_53890(void* a1, size_t a2, const void* a3, size_t a4);  // 141353890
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

extern "C" __int64 sub_1413535a0(Struct_1413535a0_a1* client /* src: GUESS (medium) */, Struct_1413535a0_a2* reply /* src: GUESS (medium) */) {
    long long slice_buf[3];
    Struct_1413535a0_slice* slice = (Struct_1413535a0_slice*)bnet_HttpResponse_GetErrorMessage((char*)reply, slice_buf);

    FixedStr512 accum;
    size_t cur_len = 0;
    accum.len = 0;
    accum.buf[0] = 0;

    const char* p = (const char*)slice->unk00;
    const char* end = p + slice->unk08;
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

        Struct_1413535a0_dst* dst = (Struct_1413535a0_dst*)client->unk23028;
        dst->unk98 = rec.f0;
        dst->unk9C = rec.f4;

        Struct_1413535a0_dst_s1* dst_s1 = (Struct_1413535a0_dst_s1*)((Struct_1413535a0_dst_2*)dst)->unkA0;
        dst_s1->unk08 = 0;
        dst_s1->unk10 = 0;
        FixedString_Append_8baf0((char*)dst_s1, rec.s1.buf, rec.s1.len);
        rec.s1.len = 0;
        rec.s1.buf[0] = 0;

        Struct_1413535a0_dst_s2* dst_s2 = (Struct_1413535a0_dst_s2*)((Struct_1413535a0_dst_2*)dst)->unk2B0;
        dst_s2->unk08 = 0;
        dst_s2->unk10 = 0;
        FixedString_Append_8baf0((char*)dst_s2, rec.s2.buf, rec.s2.len);
    }

    Struct_1413535a0_vtbl* vtbl = (Struct_1413535a0_vtbl*)*(void**)client;
    typedef __int64(__fastcall * VFunc28)(void*, unsigned int, unsigned int);
    typedef __int64(__fastcall * VFunc30)(void*, __int64);

    __int64 r = (((VFunc28)vtbl->unk28))(client, reply->status, reply->code);
    return (((VFunc30)vtbl->unk30))(client, r);
}
