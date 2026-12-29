// name: ParseAndStoreStringEntry  // src: GUESS (confidence: low) (unescapes a token string, stores two ints and two strings into a1+0x23028 record, then dispatches vf)
// sub_1413a32e0: unescapes string from token a2, copies into (a1 + 0x23028) record, and dispatches vfuncs +0x28/+0x30.
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_1413a32e0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a32e0_dst {
    unsigned char _pad_0[0x98];
    unsigned char unk98[0x4];           // 98  src: SHAPE (embedded object: address only)
    unsigned char unk9C[0x4];           // 9C  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x210];         // A0  src: SHAPE (embedded object: address only)
    unsigned char unk2B0[0x8];          // 2B0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413a32e0_dst) == 0x2B8, "Struct_1413a32e0_dst layout");
}

namespace {
// Struct_1413a32e0_dst_s1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a32e0_dst_s1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413a32e0_dst_s1) == 0x18, "Struct_1413a32e0_dst_s1 layout");
}

namespace {
// Struct_1413a32e0_dst_s2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a32e0_dst_s2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413a32e0_dst_s2) == 0x18, "Struct_1413a32e0_dst_s2 layout");
}

namespace {
// Struct_1413a32e0_a2: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of HttpResponse, field names from there)
struct Struct_1413a32e0_a2 {
    unsigned char _pad_0[0xC];
    int status;                          // 0C
    int code;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1413a32e0_a2) == 0x18, "Struct_1413a32e0_a2 layout");
}

namespace {
// Struct_1413a32e0_slice: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1413a32e0_slice {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_1413a32e0_slice) == 0x10, "Struct_1413a32e0_slice layout");
}

namespace {
// Struct_1413a32e0_vtbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1413a32e0_vtbl {
    unsigned char _pad_0[0x28];
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_1413a32e0_vtbl) == 0x38, "Struct_1413a32e0_vtbl layout");
}

extern "C" void FixedString_Append_8baf0(char* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* src, long long len, char* buf, __int64 aw4);  // 141349ca0
extern "C" int crt_memcpy_s_a35d0(void* a1, size_t a2, const void* a3, size_t a4);  // 1413a35d0
extern "C" long long* bnet_HttpResponse_GetErrorMessage(char* self, long long* out);  // 1413e07b0

namespace {

struct FixedStr512 {
    uint64_t unk0;
    uint64_t len;
    char buf[512];

    __forceinline FixedStr512() {
        len = 0;
        buf[0] = 0;
    }

    __forceinline FixedStr512(const FixedStr512& other) {
        len = 0;
        buf[0] = 0;
        FixedString_Append_8baf0(reinterpret_cast<char*>(this), other.buf, other.len);
    }

    __forceinline ~FixedStr512() {}
};

struct EntryPair {
    int f0;
    int f4;
    FixedStr512 s1;
    FixedStr512 s2;

    __forceinline EntryPair(int a, int b, const FixedStr512& str)
        : f0(a), f4(b), s1(str), s2() {}

    __forceinline ~EntryPair() {}
};

}  // namespace

extern "C" __int64 sub_1413a32e0(void* client /* src: GUESS (medium) */, Struct_1413a32e0_a2* reply /* src: GUESS (medium) */) {
    long long slice_buf[3];
    Struct_1413a32e0_slice* slice = (Struct_1413a32e0_slice*)bnet_HttpResponse_GetErrorMessage((char*)reply, slice_buf);

    FixedStr512 accum;
    size_t cur_len = 0;

    const char* p = reinterpret_cast<const char*>(slice->unk00);
    const char* end = p + slice->unk08;
    bool esc = false;

    if (p != end) {
        while (true) {
            char c = *p;
            char out_c;
            if (esc) {
                if (c == 'u') {
                    p += UnescapeJsonUnicode_Append_49ca0(p - 1, 6, reinterpret_cast<char*>(&accum), 0) - 2;
                    esc = false;
                    cur_len = accum.len;
                    goto next_iter;
                }
                esc = false;
                char def_c = ' ';
                switch (c) {
                case '"': out_c = '"'; break;
                case '\\': out_c = '\\'; break;
                case '/': out_c = '/'; break;
                case 'n': out_c = '\n'; break;
                case 'r': out_c = '\r'; break;
                case 't': def_c = '\t';  // fallthrough
                default: out_c = def_c; break;
                }
            } else {
                if (c == '\\') {
                    esc = true;
                    goto next_iter;
                }
                out_c = c;
            }

            {
                size_t rem = 0x1FF - cur_len;
                if (rem > 1)
                    rem = 1;
                crt_memcpy_s_a35d0(&accum.buf[cur_len], rem, &out_c, rem);
                accum.len += rem;
                accum.buf[accum.len] = 0;
                cur_len = accum.len;
            }

        next_iter:
            if (++p == end)
                break;
        }
    }

    int v_10 = reply->code;
    int v_c = reply->status;

    EntryPair tmp(v_c, v_10, accum);

    Struct_1413a32e0_dst* dst = (Struct_1413a32e0_dst*)*reinterpret_cast<char**>(reinterpret_cast<char*>(client) + 0x23028);
    *(int*)&dst->unk98 = tmp.f0;
    *(int*)&dst->unk9C = tmp.f4;

    Struct_1413a32e0_dst_s1* dst_s1 = (Struct_1413a32e0_dst_s1*)&dst->unkA0;
    *(uint64_t*)&dst_s1->unk08 = 0;
    *(char*)&dst_s1->unk10 = 0;
    FixedString_Append_8baf0((char*)dst_s1, tmp.s1.buf, tmp.s1.len);
    tmp.s1.len = 0;
    tmp.s1.buf[0] = 0;

    Struct_1413a32e0_dst_s2* dst_s2 = (Struct_1413a32e0_dst_s2*)&dst->unk2B0;
    *(uint64_t*)&dst_s2->unk08 = 0;
    *(char*)&dst_s2->unk10 = 0;
    FixedString_Append_8baf0((char*)dst_s2, tmp.s2.buf, tmp.s2.len);

    Struct_1413a32e0_vtbl* vtbl = (Struct_1413a32e0_vtbl*)*reinterpret_cast<void***>(client);
    typedef __int64 (*VFunc28)(void*, unsigned int, unsigned int);
    typedef __int64 (*VFunc30)(void*, __int64);

    __int64 res = reinterpret_cast<VFunc28>(vtbl->unk28)(
        client,
        reply->status,
        reply->code);
    return reinterpret_cast<VFunc30>(vtbl->unk30)(client, res);
}
