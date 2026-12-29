// name: JSONParser::HandleStringToken  // src: GUESS (confidence: low) (unescapes \n, \t, \uXXXX sequences into a buffer, stores result in current entry, then dispatches vt)
// Reconstruct sub_141414b70: unescapes string token and populates destination entry before vtable dispatch.
#include <stdint.h>
#include <stddef.h>
#include <new>

namespace {
// Struct_141414b70_a2: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of HttpResponse, field names from there)
struct Struct_141414b70_a2 {
    unsigned char _pad_0[0xC];
    int status;                          // 0C
    int code;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141414b70_a2) == 0x18, "Struct_141414b70_a2 layout");
}

namespace {
// Struct_141414b70_r: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141414b70_r {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_141414b70_r) == 0x10, "Struct_141414b70_r layout");
}

namespace {
// Struct_141414b70_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141414b70_dst {
    unsigned char _pad_0[0xD0];
    int unkD0;                          // D0
    int unkD4;                          // D4
    unsigned char unkD8[0x8];           // D8
    unsigned long long unkE0;           // E0
    char unkE8;                         // E8
    unsigned char _pad_E9[0x1FF];
    unsigned char unk2E8[0x8];          // 2E8
    unsigned long long unk2F0;          // 2F0
    char unk2F8;                        // 2F8
    unsigned char _pad_2F9[0x7];
};
static_assert(sizeof(Struct_141414b70_dst) == 0x300, "Struct_141414b70_dst layout");
}

extern "C" void FixedString_Append_8baf0(void* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* src, long long len, void* buf, int aw4);  // 141349ca0
extern "C" long long* bnet_HttpResponse_GetErrorMessage(void* self, void* out);  // 1413e07b0
extern "C" int crt_memcpy_s_14e60(void* a1, unsigned long long a2, const void* a3, unsigned long long a4);  // 141414e60

namespace {

struct SmallBuf {
    uint64_t pad0;
    uint64_t len;
    char data[512];

    __forceinline SmallBuf() : len(0) {
        data[0] = 0;
    }

    __forceinline void append(const char* src, size_t count) {
        size_t rem = 511 - len;
        if (rem > count) {
            rem = count;
        }
        crt_memcpy_s_14e60(data + len, rem, src, rem);
        len += rem;
        data[len] = 0;
    }
};

struct FixedStr {
    uint64_t pad0;
    uint64_t len;
    char data[512];

    __forceinline FixedStr() : len(0) {
        data[0] = 0;
    }

    __forceinline FixedStr(const char* s, uint64_t n) : len(0) {
        data[0] = 0;
        FixedString_Append_8baf0(this, s, n);
    }

    __forceinline ~FixedStr() {
    }
};

struct TempEntry {
    int f0;
    int f4;
    FixedStr s1;
    FixedStr s2;

    __forceinline TempEntry(int a, int b, const SmallBuf& buf)
        : f0(a), f4(b), s1(buf.data, buf.len), s2() {
    }

    __forceinline ~TempEntry() {
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_141414b70(uint64_t* client /* src: GUESS (medium) */, Struct_141414b70_a2* reply /* src: GUESS (medium) */) {
    long long span[3];
    Struct_141414b70_r* r = (Struct_141414b70_r*)bnet_HttpResponse_GetErrorMessage(reply, span);

    SmallBuf buf;
    const char* cur = (const char*)r->unk00;
    const char* end = cur + r->unk08;
    bool esc = false;

    while (cur != end) {
        char c = *cur;
        if (esc) {
            if (c == 'u') {
                cur += UnescapeJsonUnicode_Append_49ca0(cur - 1, 6, &buf, 0) - 2;
                esc = false;
            } else {
                esc = false;
                char out_c = ' ';
                switch (c) {
                case '"':
                    out_c = '"';
                    break;
                case '\\':
                    out_c = '\\';
                    break;
                case '/':
                    out_c = '/';
                    break;
                case 'n':
                    out_c = '\n';
                    break;
                case 'r':
                    out_c = '\r';
                    break;
                case 't':
                    out_c = '\t';
                    break;
                default:
                    break;
                }
                buf.append(&out_c, 1);
            }
        } else if (c == '\\') {
            esc = true;
        } else {
            char out_c = c;
            buf.append(&out_c, 1);
        }
        ++cur;
    }

    TempEntry tmp(reply->status, reply->code, buf);

    Struct_141414b70_dst* dst = (Struct_141414b70_dst*)client[0x4605];
    dst->unkD0 = tmp.f0;
    dst->unkD4 = tmp.f4;

    dst->unkE0 = 0;
    dst->unkE8 = 0;
    FixedString_Append_8baf0(&dst->unkD8, tmp.s1.data, tmp.s1.len);
    tmp.s1.len = 0;
    tmp.s1.data[0] = 0;

    dst->unk2F0 = 0;
    dst->unk2F8 = 0;
    FixedString_Append_8baf0(&dst->unk2E8, tmp.s2.data, tmp.s2.len);

    uint64_t vtbl = *client;
    __int64 dispatchResult = (*(__int64(__fastcall**)(uint64_t*, uint32_t, uint32_t))(vtbl + 0x28))(
        client, reply->status, reply->code);
    return (*(__int64(__fastcall**)(uint64_t*, __int64))(vtbl + 0x30))(client, dispatchResult);
}
