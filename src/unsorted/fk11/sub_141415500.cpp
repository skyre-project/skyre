// name: ParseEscapedStringValue  // src: GUESS (confidence: low) (unescapes \n, \t, \uXXXX sequences into a buffer, stores result in a1+0x23028 record, then dispatche)
// sub_141415500: unescapes a string from a2, populates a record at a1+0x23028+0x878, and invokes virtual methods +0x28 and +0x30 on a1.
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_141415500_dst_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141415500_dst_3 {
    unsigned char _pad_0[0x878];
    int unk878;                         // 878
    int unk87C;                         // 87C
};
static_assert(sizeof(Struct_141415500_dst_3) == 0x880, "Struct_141415500_dst_3 layout");
}

namespace {
// Struct_141415500_dst_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141415500_dst_2 {
    unsigned char _pad_0[0x880];
    unsigned char unk880[0x210];        // 880  src: SHAPE (embedded object: address only)
    unsigned char unkA90[0x8];          // A90  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141415500_dst_2) == 0xA98, "Struct_141415500_dst_2 layout");
}

namespace {
// Struct_141415500_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141415500_a1 {
    unsigned char _pad_0[0x23028];
    char* unk23028;  // 23028
};
static_assert(sizeof(Struct_141415500_a1) == 0x23030, "Struct_141415500_a1 layout");
}

namespace {
// Struct_141415500_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141415500_dst {
    unsigned char _pad_0[0x878];
    int unk878;                         // 878
    int unk87C;                         // 87C
};
static_assert(sizeof(Struct_141415500_dst) == 0x880, "Struct_141415500_dst layout");
}

namespace {
// Struct_141415500_dst_s1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141415500_dst_s1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_141415500_dst_s1) == 0x10, "Struct_141415500_dst_s1 layout");
}

namespace {
// Struct_141415500_dst_s2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141415500_dst_s2 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_141415500_dst_s2) == 0x10, "Struct_141415500_dst_s2 layout");
}

namespace {
// Struct_141415500_a2: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of HttpResponse, field names from there)
struct Struct_141415500_a2 {
    unsigned char _pad_0[0xC];
    int status;                          // 0C
    int code;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141415500_a2) == 0x18, "Struct_141415500_a2 layout");
}

namespace {
// Struct_141415500_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141415500_s {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_141415500_s) == 0x10, "Struct_141415500_s layout");
}

namespace {
// Struct_141415500_vtbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141415500_vtbl {
    unsigned char _pad_0[0x28];
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_141415500_vtbl) == 0x38, "Struct_141415500_vtbl layout");
}

extern "C" void FixedString_Append_8baf0(char* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* src, long long len, char* buf, __int64 aw4);  // 141349ca0
extern "C" long long* bnet_HttpResponse_GetErrorMessage(char* self, long long* out);  // 1413e07b0
extern "C" int crt_memcpy_s_157e0(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 1414157e0

namespace {

struct FixedStr {
    char pad[8];
    unsigned long long len;
    char buf[512];

    __forceinline FixedStr() {
        len = 0;
        buf[0] = 0;
    }

    __forceinline FixedStr(const char* s, unsigned long long n) {
        len = 0;
        buf[0] = 0;
        FixedString_Append_8baf0((char*)this, s, n);
    }

    __forceinline void append_char(char c) {
        unsigned long long rem = 0x1FF - len;
        if (rem > 1) rem = 1;
        crt_memcpy_s_157e0(buf + len, rem, &c, rem);
        len += rem;
        buf[len] = 0;
    }
};

struct SubStr1 {
    FixedStr s;
    __forceinline SubStr1(const char* src, unsigned long long n) : s(src, n) {}
    __forceinline ~SubStr1() {}
};

struct TempRecord {
    int f0;
    int f4;
    SubStr1 s1;
    FixedStr s2;

    __forceinline TempRecord(int a, int b, const FixedStr& src)
        : f0(a), f4(b), s1(src.buf, src.len), s2() {}
    __forceinline ~TempRecord() {}
};

}  // namespace

extern "C" __int64 sub_141415500(Struct_141415500_a1* client /* src: GUESS (medium) */, Struct_141415500_a2* reply /* src: GUESS (medium) */) {
    long long span[3];
    Struct_141415500_s* s = (Struct_141415500_s*)bnet_HttpResponse_GetErrorMessage((char*)reply, span);

    FixedStr accum;
    const char* cur = (const char*)s->unk00;
    const char* end = cur + s->unk08;
    bool esc = false;

    for (; cur != end; ++cur) {
        char c = *cur;
        if (esc) {
            if (c == 'u') {
                cur += UnescapeJsonUnicode_Append_49ca0(cur - 1, 6, (char*)&accum, 0) - 2;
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
        } else {
            if (c == '\\') {
                esc = true;
            } else {
                accum.append_char(c);
            }
        }
    }

    {
        TempRecord tmp(reply->status, reply->code, accum);
        Struct_141415500_dst_2* dst = (Struct_141415500_dst_2*)client->unk23028;
        (((Struct_141415500_dst_3*)dst)->unk878) = tmp.f0;
        (((Struct_141415500_dst_3*)dst)->unk87C) = tmp.f4;

        Struct_141415500_dst_s1* dst_s1 = (Struct_141415500_dst_s1*)dst->unk880;
        dst_s1->unk08 = 0;
        ((char*)dst_s1)[0x10] = 0;
        FixedString_Append_8baf0((char*)dst_s1, tmp.s1.s.buf, tmp.s1.s.len);
        tmp.s1.s.len = 0;
        tmp.s1.s.buf[0] = 0;

        Struct_141415500_dst_s2* dst_s2 = (Struct_141415500_dst_s2*)dst->unkA90;
        dst_s2->unk08 = 0;
        ((char*)dst_s2)[0x10] = 0;
        FixedString_Append_8baf0((char*)dst_s2, tmp.s2.buf, tmp.s2.len);
    }

    Struct_141415500_vtbl* vtbl = (Struct_141415500_vtbl*)*(char**)client;
    __int64 r = (((long long (*)(void*, unsigned int, unsigned int))vtbl->unk28))(
        client, reply->status, reply->code);
    return (((long long (*)(void*, long long))vtbl->unk30))(client, r);
}
