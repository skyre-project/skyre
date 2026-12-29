// name: JSONParser_ParseEscapedStringToken  // src: GUESS (confidence: medium) (decodes backslash escapes and \u sequences into a 512-byte buffer, stores the result in the entry, t)
// sub_141436c60: parses escaped string token into a 512-byte buffer, updates entry at [self+0x23028], and dispatches vfuncs +0x28/+0x30.
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_141436c60_dst_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141436c60_dst_2 {
    unsigned char _pad_0[0xA0];
    unsigned char unkA0[0x210];         // A0  src: SHAPE (embedded object: address only)
    unsigned char unk2B0[0x8];          // 2B0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141436c60_dst_2) == 0x2B8, "Struct_141436c60_dst_2 layout");
}

namespace {
// Struct_141436c60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141436c60_a1 {
    unsigned char _pad_0[0x23028];
    char* unk23028;  // 23028
};
static_assert(sizeof(Struct_141436c60_a1) == 0x23030, "Struct_141436c60_a1 layout");
}

namespace {
// Struct_141436c60_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141436c60_dst {
    unsigned char _pad_0[0x98];
    int unk98;                          // 98
    int unk9C;                          // 9C
};
static_assert(sizeof(Struct_141436c60_dst) == 0xA0, "Struct_141436c60_dst layout");
}

namespace {
// Struct_141436c60_a2: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of HttpResponse, field names from there)
struct Struct_141436c60_a2 {
    unsigned char _pad_0[0xC];
    int status;                          // 0C
    int code;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141436c60_a2) == 0x18, "Struct_141436c60_a2 layout");
}

namespace {
// Struct_141436c60_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141436c60_v4 {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_141436c60_v4) == 0x10, "Struct_141436c60_v4 layout");
}

namespace {
// Struct_141436c60_vtbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141436c60_vtbl {
    unsigned char _pad_0[0x28];
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_141436c60_vtbl) == 0x38, "Struct_141436c60_vtbl layout");
}

extern "C" void FixedString_Append_8baf0(void* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* src, long long len, void* buf, int aw4);  // 141349ca0
extern "C" long long* bnet_HttpResponse_GetErrorMessage(void* self, void* out);  // 1413e07b0
extern "C" int crt_memcpy_s_36f50(void* a1, unsigned long long a2, const void* a3, unsigned long long a4);  // 141436f50

namespace {

struct Buf512 {
    uint64_t pad0;
    uint64_t len;
    char data[512];

    __forceinline Buf512() : len(0) {
        data[0] = 0;
    }

    __forceinline Buf512(const Buf512& other) : len(0) {
        data[0] = 0;
        FixedString_Append_8baf0(this, other.data, other.len);
    }

    __forceinline void assign_move(Buf512& other) {
        len = 0;
        data[0] = 0;
        FixedString_Append_8baf0(this, other.data, other.len);
        other.len = 0;
        other.data[0] = 0;
    }

    __forceinline void assign_copy(const Buf512& other) {
        len = 0;
        data[0] = 0;
        FixedString_Append_8baf0(this, other.data, other.len);
    }
};

struct Entry {
    int a;
    int b;
    Buf512 s1;
    Buf512 s2;

    __forceinline Entry(int a_, int b_, const Buf512& s) : a(a_), b(b_), s1(s), s2() {}
    __forceinline ~Entry() {}
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_141436c60(Struct_141436c60_a1* client /* src: GUESS (medium) */, Struct_141436c60_a2* reply /* src: GUESS (medium) */) {
    long long out[3];
    Struct_141436c60_v4* bodySpan = (Struct_141436c60_v4*)bnet_HttpResponse_GetErrorMessage(reply, out);

    Buf512 buf;
    const char* p = (const char*)bodySpan->unk00;
    const char* end = p + bodySpan->unk08;
    bool esc = false;

    for (; p != end; ++p) {
        char c = *p;
        if (esc) {
            if (c == 'u') {
                p += UnescapeJsonUnicode_Append_49ca0(p - 1, 6, &buf, 0) - 2;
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
            char tmp = out_c;
            size_t rem = 0x1FF - buf.len;
            if (rem > 1) rem = 1;
            crt_memcpy_s_36f50(&buf.data[buf.len], rem, &tmp, rem);
            buf.len += rem;
            buf.data[buf.len] = 0;
        } else {
            if (c == '\\') {
                esc = true;
            } else {
                char tmp = c;
                size_t rem = 0x1FF - buf.len;
                if (rem > 1) rem = 1;
                crt_memcpy_s_36f50(&buf.data[buf.len], rem, &tmp, rem);
                buf.len += rem;
                buf.data[buf.len] = 0;
            }
        }
    }

    {
        Entry e(reply->status, reply->code, buf);
        Struct_141436c60_dst* dst = (Struct_141436c60_dst*)client->unk23028;
        dst->unk98 = e.a;
        dst->unk9C = e.b;
        ((Buf512*)((Struct_141436c60_dst_2*)dst)->unkA0)->assign_move(e.s1);
        ((Buf512*)((Struct_141436c60_dst_2*)dst)->unk2B0)->assign_copy(e.s2);
    }

    Struct_141436c60_vtbl* vtbl = (Struct_141436c60_vtbl*)*(void**)client;
    __int64 r = (((long long (*)(void*, unsigned int, unsigned int))vtbl->unk28))(
        client, reply->status, reply->code);
    return (((long long (*)(void*, long long))vtbl->unk30))(client, r);
}
