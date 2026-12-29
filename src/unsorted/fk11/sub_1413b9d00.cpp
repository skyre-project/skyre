// name: JSONParser::HandleStringToken  // src: GUESS (confidence: low) (unescapes \n, \t, \uXXXX sequences in a token, then stores the result into a state object at +0x2302)
// sub_1413b9d00: unescapes string token and updates state at +0x23028
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_1413b9d00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b9d00_a1 {
    unsigned char _pad_0[0x23028];
    char* unk23028;  // 23028
};
static_assert(sizeof(Struct_1413b9d00_a1) == 0x23030, "Struct_1413b9d00_a1 layout");
}

namespace {
// Struct_1413b9d00_a2: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of HttpResponse, field names from there)
struct Struct_1413b9d00_a2 {
    unsigned char _pad_0[0xC];
    int status;                          // 0C
    int code;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1413b9d00_a2) == 0x18, "Struct_1413b9d00_a2 layout");
}

namespace {
// Struct_1413b9d00_pView: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1413b9d00_pView {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_1413b9d00_pView) == 0x10, "Struct_1413b9d00_pView layout");
}

namespace {
// Struct_1413b9d00_vtbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1413b9d00_vtbl {
    unsigned char _pad_0[0x28];
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_1413b9d00_vtbl) == 0x38, "Struct_1413b9d00_vtbl layout");
}

namespace {
// Struct_1413b9d00_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1413b9d00_dst {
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
static_assert(sizeof(Struct_1413b9d00_dst) == 0x2C8, "Struct_1413b9d00_dst layout");
}

extern "C" void FixedString_Append_8baf0(void* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* src, long long len, void* buf, int aw4);  // 141349ca0
extern "C" int crt_memcpy_s_b9ff0(void* a1, unsigned long long a2, const void* a3, unsigned long long a4);  // 1413b9ff0
extern "C" long long* bnet_HttpResponse_GetErrorMessage(void* self, void* out);  // 1413e07b0

namespace {

struct FixedStr512 {
    char pad[8];
    unsigned long long len;
    char buf[512];

    __forceinline FixedStr512() : len(0) {
        buf[0] = 0;
    }

    __forceinline FixedStr512(const FixedStr512& other) : len(0) {
        buf[0] = 0;
        FixedString_Append_8baf0(pad, other.buf, other.len);
    }

    __forceinline void append(char c) {
        size_t rem = 0x1FF - len;
        if (rem > 1) rem = 1;
        crt_memcpy_s_b9ff0(buf + len, rem, &c, rem);
        len += rem;
        buf[len] = 0;
    }
};

struct EntryData {
    int f0;
    int f4;
    FixedStr512 s1;
    FixedStr512 s2;

    __forceinline EntryData(int a, int b, const FixedStr512& str)
        : f0(a), f4(b), s1(str), s2() {}

    __forceinline ~EntryData() {}
};

}  // namespace

extern "C" __int64 sub_1413b9d00(Struct_1413b9d00_a1* client /* src: GUESS (medium) */, Struct_1413b9d00_a2* reply /* src: GUESS (medium) */) {
    long long view[3];
    Struct_1413b9d00_pView* pView = (Struct_1413b9d00_pView*)bnet_HttpResponse_GetErrorMessage(reply, view);

    FixedStr512 tmp;
    const char* cur = (const char*)pView->unk00;
    const char* end = cur + pView->unk08;
    bool esc = false;

    while (cur != end) {
        char c = *cur;
        if (esc) {
            if (c == 'u') {
                cur += UnescapeJsonUnicode_Append_49ca0(cur - 1, 6, tmp.pad, 0) - 2;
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
                tmp.append(out);
            }
        } else {
            if (c == '\\') {
                esc = true;
            } else {
                tmp.append(c);
            }
        }
        ++cur;
    }

    EntryData entry(reply->status, reply->code, tmp);

    Struct_1413b9d00_dst* dst = (Struct_1413b9d00_dst*)client->unk23028;
    dst->unk98 = entry.f0;
    dst->unk9C = entry.f4;

    dst->unkA8 = 0;
    dst->unkB0 = 0;
    FixedString_Append_8baf0(&dst->unkA0, entry.s1.buf, entry.s1.len);
    entry.s1.len = 0;
    entry.s1.buf[0] = 0;

    dst->unk2B8 = 0;
    dst->unk2C0 = 0;
    FixedString_Append_8baf0(&dst->unk2B0, entry.s2.buf, entry.s2.len);

    Struct_1413b9d00_vtbl* vtbl = (Struct_1413b9d00_vtbl*)*(void***)client;
    __int64 r = ((__int64 (*)(void*, unsigned int, unsigned int))vtbl->unk28)(
        client, reply->status, reply->code);
    return ((__int64 (*)(void*, __int64))vtbl->unk30)(client, r);
}
