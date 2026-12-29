// name: bnet::Mods::ListContentRequest::StoreErrorMessage  // src: GUESS (confidence: medium) (JSON string handler: unescapes the error text and stores it with its place in the kept answer)
// sub_14135ef90: JSON string-token handler.
#include <stddef.h>

namespace {
// Struct_14135ef90_a2: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of HttpResponse, field names from there)
struct Struct_14135ef90_a2 {
    unsigned char _pad_0[0xC];
    int status;                          // 0C
    int code;                          // 10
};
static_assert(sizeof(Struct_14135ef90_a2) == 0x14, "Struct_14135ef90_a2 layout");
}

namespace {
// Struct_14135ef90_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14135ef90_rec {
    unsigned char _pad_0[0x98];
    int unk98;                          // 98
    int unk9C;                          // 9C
    unsigned char unkA0[0x8];           // A0  src: SHAPE (embedded object: address only)
    long long unkA8;                    // A8
    char unkB0;                         // B0
    unsigned char _pad_B1[0x1FF];
    unsigned char unk2B0[0x8];          // 2B0  src: SHAPE (embedded object: address only)
    long long unk2B8;                   // 2B8
    char unk2C0;                        // 2C0
    unsigned char _pad_2C1[0x7];
};
static_assert(sizeof(Struct_14135ef90_rec) == 0x2C8, "Struct_14135ef90_rec layout");
}

namespace {
// Struct_14135ef90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14135ef90_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x23020];
    char* unk23028;  // 23028
};
static_assert(sizeof(Struct_14135ef90_self) == 0x23030, "Struct_14135ef90_self layout");
}

namespace {
struct UnusedR9 {};
struct SBuf {
    void* p;
    unsigned long long len;
    char buf[512];
};
}

extern "C" void FixedString_Append_8baf0(char* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* src, long long len, char* buf, UnusedR9 = {});
extern "C" int crt_memcpy_s_5f280(void* dest, size_t destSize, const void* src, size_t count);  // 14135f280
extern "C" long long* bnet_HttpResponse_GetErrorMessage(char* self, long long* out);  // 1413e07b0

extern "C" long long sub_14135ef90(Struct_14135ef90_self* self, Struct_14135ef90_a2* a2) {
    char c1[8];
    long long tmp[3];
    SBuf u;
    struct {
        int v25;
        int v26;
        SBuf s;
    } cur;
    struct {
        void* pad;
        unsigned long long len;
        char buf[512];
    } nxt;

    unsigned long long v5 = 0;
    u.len = 0;
    u.buf[0] = 0;
    long long* r = bnet_HttpResponse_GetErrorMessage((char*)a2, tmp);
    char* p = (char*)r[0];
    char* end = p + r[1];
    char esc = 0;
    if (p != end) {
        for (;;) {
            char c = *p;
            if (esc) {
                if (c == 0x75) {
                    p = p + UnescapeJsonUnicode_Append_49ca0(p - 1, 6, (char*)&u) - 2;
                    esc = 0;
                    goto next;
                }
                esc = 0;
                char d = 0x20;
                switch (c) {
                case '"': c1[0] = 0x22; break;
                case '/': c1[0] = 0x2F; break;
                case 0x5C: c1[0] = 0x5C; break;
                case 'n': c1[0] = 0xA; break;
                case 'r': c1[0] = 0xD; break;
                case 't':
                    d = 9;
                    c1[0] = d;
                    break;
                default: c1[0] = d; break;
                }
            } else {
                if (c == 0x5C) {
                    esc = 1;
                    goto next;
                }
                c1[0] = c;
            }
            {
                unsigned long long n = 0x1FF - v5;
                if (n > 1) n = 1;
                crt_memcpy_s_5f280(&u.buf[v5], n, c1, n);
                u.len += n;
                u.buf[u.len] = 0;
            }
            v5 = u.len;
        next:
            if (++p == end) break;
        }
    }
    cur.v25 = a2->status;
    cur.v26 = a2->code;
    cur.s.len = 0;
    cur.s.buf[0] = 0;
    FixedString_Append_8baf0((char*)&cur.s, u.buf, v5);
    nxt.len = 0;
    nxt.buf[0] = 0;
    Struct_14135ef90_rec* rec = (Struct_14135ef90_rec*)self->unk23028;
    rec->unk98 = cur.v25;
    rec->unk9C = cur.v26;
    rec->unkA8 = 0;
    rec->unkB0 = 0;
    FixedString_Append_8baf0((char*)&rec->unkA0, cur.s.buf, cur.s.len);
    cur.s.len = 0;
    cur.s.buf[0] = 0;
    rec->unk2B8 = 0;
    rec->unk2C0 = 0;
    FixedString_Append_8baf0((char*)&rec->unk2B0, nxt.buf, nxt.len);
    void** vt = (void**)self->unk00;
    long long res = ((long long (*)(char*, unsigned, unsigned))vt[5])((char*)self, a2->status, a2->code);
    return ((long long (*)(char*, long long))vt[6])((char*)self, res);
}
