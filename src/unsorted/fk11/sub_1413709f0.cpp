// name: JSONParser::ProcessStringToken  // src: GUESS (confidence: low) (unescapes JSON-style backslash and \u sequences, stores into a record, then dispatches vtable +0x28/)
// sub_1413709f0: unescapes a string from a2, populates a target record at a1[0x4605] + 0x8A8, and dispatches virtual callbacks +0x28/+0x30.
#include <stdint.h>
#include <stddef.h>
#include "bnet_request.h"

namespace {
// Struct_1413709f0_dst_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413709f0_dst_2 {
    unsigned char _pad_0[0x8B0];
    unsigned char message[0x210];        // 8B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char extraMessage[0x8];          // AC0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413709f0_dst_2) == 0xAC8, "Struct_1413709f0_dst_2 layout");
}

namespace {
// Struct_1413709f0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413709f0_dst {
    unsigned char _pad_0[0x8A8];
    int status;                         // 8A8  src: GUESS (medium)
    int errorCode;                         // 8AC  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413709f0_dst) == 0x8B0, "Struct_1413709f0_dst layout");
}

// HttpResponse in sub_1413709f0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_1413709f0_vp: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1413709f0_vp {
    long long text;                    // 00  src: GUESS (medium)
    long long length;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413709f0_vp) == 0x10, "Struct_1413709f0_vp layout");
}

namespace {
// Struct_1413709f0_vtbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1413709f0_vtbl {
    unsigned char _pad_0[0x28];
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_1413709f0_vtbl) == 0x38, "Struct_1413709f0_vtbl layout");
}

extern "C" void FixedString_Append_8baf0(void* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* src, long long len, void* buf, int aw4);  // 141349ca0
extern "C" int crt_memcpy_s_70ce0(void* to, unsigned long long room, const void* from, unsigned long long size);  // 141370ce0
extern "C" long long* bnet_HttpResponse_GetErrorMessage(void* self, void* out);  // 1413e07b0

namespace {
struct FixedStr512 {
    uint64_t pad0;
    uint64_t len;
    char buf[512];

    __forceinline FixedStr512() : len(0) {
        buf[0] = 0;
    }
    __forceinline FixedStr512(const char* src, uint64_t n) : len(0) {
        buf[0] = 0;
        FixedString_Append_8baf0(this, src, n);
    }
    __forceinline ~FixedStr512() {}

    __forceinline void append_char(char c) {
        size_t rem = 0x1FF - len;
        if (rem > 1)
            rem = 1;
        crt_memcpy_s_70ce0(buf + len, rem, &c, rem);
        len += rem;
        buf[len] = 0;
    }

    __forceinline void copy_from(const FixedStr512& other) {
        len = 0;
        buf[0] = 0;
        FixedString_Append_8baf0(this, other.buf, other.len);
    }

    __forceinline void clear() {
        len = 0;
        buf[0] = 0;
    }
};

struct TempRecord {
    int f0;
    int f4;
    FixedStr512 s1;
    FixedStr512 s2;

    __forceinline TempRecord(int a, int b, const FixedStr512& src)
        : f0(a), f4(b), s1(src.buf, src.len), s2() {}
    __forceinline ~TempRecord() {}
};
}

extern "C" __int64 sub_1413709f0(void** client /* src: GUESS (medium) */, HttpResponse* reply /* src: GUESS (medium) */) {
    long long view[2];
    Struct_1413709f0_vp* vp = (Struct_1413709f0_vp*)bnet_HttpResponse_GetErrorMessage(reply, view);

    FixedStr512 decoded;
    const char* p = (const char*)vp->text;
    const char* end = p + vp->length;
    bool esc = false;

    for (; p != end; ++p) {
        char c = *p;
        if (esc) {
            if (c == 'u') {
                p += UnescapeJsonUnicode_Append_49ca0(p - 1, 6, &decoded, 0) - 2;
                esc = false;
                continue;
            }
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
            decoded.append_char(out_c);
        } else if (c == '\\') {
            esc = true;
        } else {
            decoded.append_char(c);
        }
    }

    TempRecord rec(reply->status, reply->code, decoded);

    Struct_1413709f0_dst* dst = (Struct_1413709f0_dst*)client[0x4605];
    dst->status = rec.f0;
    dst->errorCode = rec.f4;
    ((FixedStr512*)((Struct_1413709f0_dst_2*)dst)->message)->copy_from(rec.s1);
    rec.s1.clear();
    ((FixedStr512*)((Struct_1413709f0_dst_2*)dst)->extraMessage)->copy_from(rec.s2);

    Struct_1413709f0_vtbl* vtbl = (Struct_1413709f0_vtbl*)*client;
    __int64 r = (((long long (*)(void*, unsigned int, unsigned int))vtbl->unk28))(
        client, reply->status, reply->code);
    return (((long long (*)(void*, long long))vtbl->unk30))(client, r);
}
