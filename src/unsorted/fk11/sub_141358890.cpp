// name: ProcessEscapedStringMessage  // src: GUESS (confidence: low) (unescapes JSON-style `\` sequences and `\u` codes, stores the result in a1 state, then dispatches vf)
// sub_141358890: unescapes a string from a2 into a 512-byte buffer, builds and moves a record into a1[0x4605], then dispatches vfuncs +0x28 and +0x30.
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_141358890_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141358890_a1 {
    unsigned char _pad_0[0x23028];
    char* unk23028;  // 23028
};
static_assert(sizeof(Struct_141358890_a1) == 0x23030, "Struct_141358890_a1 layout");
}

namespace {
// Struct_141358890_a2: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of HttpResponse, field names from there)
struct Struct_141358890_a2 {
    unsigned char _pad_0[0xC];
    int status;                          // 0C
    int code;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141358890_a2) == 0x18, "Struct_141358890_a2 layout");
}

namespace {
// Struct_141358890_vp: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141358890_vp {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_141358890_vp) == 0x10, "Struct_141358890_vp layout");
}

namespace {
// Struct_141358890_vtbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141358890_vtbl {
    unsigned char _pad_0[0x28];
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_141358890_vtbl) == 0x38, "Struct_141358890_vtbl layout");
}

namespace {
// Struct_141358890_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141358890_dst {
    unsigned char _pad_0[0x98];
    int unk98;                          // 98
    int unk9C;                          // 9C
    unsigned char unkA0[0x8];           // A0
    unsigned long long unkA8;           // A8
    char unkB0;                         // B0
    unsigned char _pad_B1[0x1FF];
    unsigned char unk2B0[0x8];          // 2B0
    unsigned long long unk2B8;          // 2B8
    char unk2C0;                        // 2C0
    unsigned char _pad_2C1[0x7];
};
static_assert(sizeof(Struct_141358890_dst) == 0x2C8, "Struct_141358890_dst layout");
}

extern "C" void FixedString_Append_8baf0(void* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* src, long long len, void* buf, int aw4);  // 141349ca0
extern "C" int crt_memcpy_s_58b80(void* a1, unsigned long long a2, const void* a3, unsigned long long a4);  // 141358b80
extern "C" long long* bnet_HttpResponse_GetErrorMessage(void* self, void* out);  // 1413e07b0

namespace {

struct Str512 {
    uint64_t pad0;
    uint64_t len;
    char buf[512];

    __forceinline Str512() : len(0) {
        buf[0] = 0;
    }

    __forceinline Str512(const char* s, uint64_t n) : len(0) {
        buf[0] = 0;
        FixedString_Append_8baf0(this, s, n);
    }

    __forceinline ~Str512() {
    }

    __forceinline void append(char c) {
        char ch = c;
        size_t rem = 0x1FF - len;
        if (rem > 1) rem = 1;
        crt_memcpy_s_58b80(buf + len, rem, &ch, rem);
        len += rem;
        buf[len] = 0;
    }
};

struct Record {
    int f0;
    int f4;
    Str512 s1;
    Str512 s2;

    __forceinline Record(int a, int b, const Str512& str)
        : f0(a), f4(b), s1(str.buf, str.len), s2() {}
};

}  // namespace

extern "C" __int64 sub_141358890(Struct_141358890_a1* client /* src: GUESS (medium) */, Struct_141358890_a2* reply /* src: GUESS (medium) */) {
    long long view[2];
    Struct_141358890_vp* vp = (Struct_141358890_vp*)bnet_HttpResponse_GetErrorMessage(reply, view);

    Str512 str;
    const char* p = (const char*)vp->unk00;
    const char* end = p + vp->unk08;
    bool esc = false;

    while (p != end) {
        char c = *p;
        if (esc) {
            if (c == 'u') {
                p += UnescapeJsonUnicode_Append_49ca0(p - 1, 6, &str, 0) - 2;
                esc = false;
            } else {
                esc = false;
                char out = ' ';
                switch (c) {
                case '"': out = '"'; break;
                case '\\': out = '\\'; break;
                case '/': out = '/'; break;
                case 'n': out = '\n'; break;
                case 'r': out = '\r'; break;
                case 't': out = '\t'; break;
                default: break;
                }
                str.append(out);
            }
        } else {
            if (c == '\\') {
                esc = true;
            } else {
                str.append(c);
            }
        }
        ++p;
    }

    Record tmp(reply->status, reply->code, str);

    Struct_141358890_dst* dst = (Struct_141358890_dst*)client->unk23028;
    dst->unk98 = tmp.f0;
    dst->unk9C = tmp.f4;

    dst->unkA8 = 0;
    dst->unkB0 = 0;
    FixedString_Append_8baf0(&dst->unkA0, tmp.s1.buf, tmp.s1.len);
    tmp.s1.len = 0;
    tmp.s1.buf[0] = 0;

    dst->unk2B8 = 0;
    dst->unk2C0 = 0;
    FixedString_Append_8baf0(&dst->unk2B0, tmp.s2.buf, tmp.s2.len);

    Struct_141358890_vtbl* vtbl = (Struct_141358890_vtbl*)*(char**)client;
    __int64 r = (((long long (*)(void*, unsigned int, unsigned int))vtbl->unk28))(
        client, reply->status, reply->code);
    return (((long long (*)(void*, long long))vtbl->unk30))(client, r);
}
