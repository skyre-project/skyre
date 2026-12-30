// name: ProcessEscapedStringMessage  // src: GUESS (confidence: low) (unescapes JSON-style `\` sequences and `\u` codes, stores the result in a1 state, then dispatches vf)
// sub_141358890: unescapes a string from a2 into a 512-byte buffer, builds and moves a record into a1[0x4605], then dispatches vfuncs +0x28 and +0x30.
#include <stdint.h>
#include <stddef.h>
#include "bnet_request.h"

namespace {
// Struct_141358890_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141358890_a1 {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_141358890_a1) == 0x23030, "Struct_141358890_a1 layout");
}

// HttpResponse in sub_141358890: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_141358890_vp: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141358890_vp {
    long long text;                    // 00  src: GUESS (medium)
    long long length;                    // 08  src: GUESS (medium)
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
static_assert(sizeof(Struct_141358890_dst) == 0x2C8, "Struct_141358890_dst layout");
}

extern "C" void FixedString_Append_8baf0(void* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* src, long long len, void* buf, int aw4);  // 141349ca0
extern "C" int crt_memcpy_s_58b80(void* to, unsigned long long room, const void* from, unsigned long long size);  // 141358b80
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

extern "C" __int64 sub_141358890(Struct_141358890_a1* client /* src: GUESS (medium) */, HttpResponse* reply /* src: GUESS (medium) */) {
    long long view[2];
    Struct_141358890_vp* vp = (Struct_141358890_vp*)bnet_HttpResponse_GetErrorMessage(reply, view);

    Str512 str;
    const char* p = (const char*)vp->text;
    const char* end = p + vp->length;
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

    Struct_141358890_dst* dst = (Struct_141358890_dst*)client->callback;
    dst->status = tmp.f0;
    dst->code = tmp.f4;

    dst->messageLength = 0;
    dst->messageText = 0;
    FixedString_Append_8baf0(&dst->message, tmp.s1.buf, tmp.s1.len);
    tmp.s1.len = 0;
    tmp.s1.buf[0] = 0;

    dst->detailsLength = 0;
    dst->detailsText = 0;
    FixedString_Append_8baf0(&dst->details, tmp.s2.buf, tmp.s2.len);

    Struct_141358890_vtbl* vtbl = (Struct_141358890_vtbl*)*(char**)client;
    __int64 r = (((long long (*)(void*, unsigned int, unsigned int))vtbl->unk28))(
        client, reply->status, reply->code);
    return (((long long (*)(void*, long long))vtbl->unk30))(client, r);
}
