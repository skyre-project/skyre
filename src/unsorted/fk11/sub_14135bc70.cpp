// name: JsonHandler::HandleStringValue  // src: GUESS (confidence: low) (unescapes JSON-style escapes \u, \n, \t from a span, stores two strings and ints in a1's sub-object,)
// sub_14135bc70: unescapes a string span into a 512-byte fixed buffer, stores a dual-string entry at a1+0x23028, and invokes vfuncs +0x28/+0x30.
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_14135bc70_dst_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14135bc70_dst_2 {
    unsigned char _pad_0[0xA0];
    unsigned char unkA0[0x210];         // A0  src: SHAPE (embedded object: address only)
    unsigned char unk2B0[0x8];          // 2B0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14135bc70_dst_2) == 0x2B8, "Struct_14135bc70_dst_2 layout");
}

namespace {
// Struct_14135bc70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14135bc70_a1 {
    unsigned char _pad_0[0x23028];
    char* unk23028;  // 23028
};
static_assert(sizeof(Struct_14135bc70_a1) == 0x23030, "Struct_14135bc70_a1 layout");
}

namespace {
// Struct_14135bc70_d1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14135bc70_d1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_14135bc70_d1) == 0x10, "Struct_14135bc70_d1 layout");
}

namespace {
// Struct_14135bc70_d2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14135bc70_d2 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_14135bc70_d2) == 0x10, "Struct_14135bc70_d2 layout");
}

namespace {
// Struct_14135bc70_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14135bc70_dst {
    unsigned char _pad_0[0x98];
    int unk98;                          // 98
    int unk9C;                          // 9C
};
static_assert(sizeof(Struct_14135bc70_dst) == 0xA0, "Struct_14135bc70_dst layout");
}

namespace {
// Struct_14135bc70_a2: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of HttpResponse, field names from there)
struct Struct_14135bc70_a2 {
    unsigned char _pad_0[0xC];
    int status;                          // 0C
    int code;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14135bc70_a2) == 0x18, "Struct_14135bc70_a2 layout");
}

namespace {
// Struct_14135bc70_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14135bc70_s {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_14135bc70_s) == 0x10, "Struct_14135bc70_s layout");
}

namespace {
// Struct_14135bc70_vtbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14135bc70_vtbl {
    unsigned char _pad_0[0x28];
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_14135bc70_vtbl) == 0x38, "Struct_14135bc70_vtbl layout");
}

extern "C" void FixedString_Append_8baf0(char* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* src, long long len, char* buf, __int64 aw4);  // 141349ca0
extern "C" int crt_memcpy_s_5bf60(void* a1, size_t a2, const void* a3, size_t a4);  // 14135bf60
extern "C" long long* bnet_HttpResponse_GetErrorMessage(char* self, long long* out);  // 1413e07b0

namespace {

struct FixedStr512 {
    char pad[8];
    unsigned long long len;
    char buf[512];

    __forceinline void append_char(char c) {
        size_t rem = 0x1FF - len;
        if (rem > 1)
            rem = 1;
        crt_memcpy_s_5bf60(&buf[len], rem, &c, rem);
        len += rem;
        buf[len] = 0;
    }
};

struct SubStr512 {
    char pad[8];
    unsigned long long len;
    char buf[512];

    __forceinline SubStr512(const FixedStr512& src) {
        len = 0;
        buf[0] = 0;
        FixedString_Append_8baf0(pad, src.buf, src.len);
    }

    __forceinline SubStr512() {
        len = 0;
        buf[0] = 0;
    }

    __forceinline ~SubStr512() {}
};

struct Entry512 {
    int f0;
    int f4;
    SubStr512 s1;
    SubStr512 s2;

    __forceinline Entry512(int a, int b, const FixedStr512& src)
        : f0(a), f4(b), s1(src), s2() {}
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_14135bc70(Struct_14135bc70_a1* client /* src: GUESS (medium) */, Struct_14135bc70_a2* reply /* src: GUESS (medium) */) {
    long long span[3];
    Struct_14135bc70_s* s = (Struct_14135bc70_s*)bnet_HttpResponse_GetErrorMessage((char*)reply, span);

    FixedStr512 str;
    str.len = 0;
    str.buf[0] = 0;

    const char* cur = (const char*)s->unk00;
    const char* end = cur + s->unk08;
    bool esc = false;

    for (; cur != end; ++cur) {
        char c = *cur;
        if (esc) {
            if (c == 'u') {
                cur += UnescapeJsonUnicode_Append_49ca0(cur - 1, 6, str.pad, 0) - 2;
                esc = false;
            } else {
                esc = false;
                char out = ' ';
                switch (c) {
                case '"':
                    out = '"';
                    break;
                case '\\':
                    out = '\\';
                    break;
                case '/':
                    out = '/';
                    break;
                case 'n':
                    out = '\n';
                    break;
                case 'r':
                    out = '\r';
                    break;
                case 't':
                    out = '\t';
                    break;
                default:
                    break;
                }
                str.append_char(out);
            }
        } else if (c == '\\') {
            esc = true;
        } else {
            str.append_char(c);
        }
    }

    Entry512 tmp(reply->status, reply->code, str);

    Struct_14135bc70_dst* dst = (Struct_14135bc70_dst*)client->unk23028;
    dst->unk98 = tmp.f0;
    dst->unk9C = tmp.f4;

    Struct_14135bc70_d1* firstBuf = (Struct_14135bc70_d1*)((Struct_14135bc70_dst_2*)dst)->unkA0;
    firstBuf->unk08 = 0;
    ((char*)firstBuf)[0x10] = 0;
    FixedString_Append_8baf0((char*)firstBuf, tmp.s1.buf, tmp.s1.len);
    tmp.s1.len = 0;
    tmp.s1.buf[0] = 0;

    Struct_14135bc70_d2* secondBuf = (Struct_14135bc70_d2*)((Struct_14135bc70_dst_2*)dst)->unk2B0;
    secondBuf->unk08 = 0;
    ((char*)secondBuf)[0x10] = 0;
    FixedString_Append_8baf0((char*)secondBuf, tmp.s2.buf, tmp.s2.len);

    Struct_14135bc70_vtbl* vtbl = (Struct_14135bc70_vtbl*)*(void**)client;
    __int64 r = (((long long (*)(void*, unsigned int, unsigned int))vtbl->unk28))(
        client, reply->status, reply->code);
    return (((long long (*)(void*, long long))vtbl->unk30))(client, r);
}
