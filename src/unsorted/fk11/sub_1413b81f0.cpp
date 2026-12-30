// name: JSONParser::ParseStringToken  // src: GUESS (confidence: low) (unescapes JSON escapes into a fixed 512-byte buffer, stores the entry, then dispatches via vtable sl)
// sub_1413b81f0: unescapes a JSON/lexer token string into a 512-byte fixed string and stores the token entry
#include "types/Struct_1413b81f0.h"
#include <stddef.h>
#include <stdint.h>

namespace {
// Struct_1413b81f0_dstBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b81f0_dstBase {
    unsigned char _pad_0[0x98];
    unsigned char errorEntry[0x8];  // 98  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413b81f0_dstBase) == 0xA0, "Struct_1413b81f0_dstBase layout");
}

// Opaque_1413b81f0_r: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1413b81f0_r;

namespace {
// Struct_1413b81f0_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1413b81f0_s {
    long long text;                    // 00  src: GUESS (medium)
    long long length;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413b81f0_s) == 0x10, "Struct_1413b81f0_s layout");
}

namespace {
// Struct_1413b81f0_vtbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1413b81f0_vtbl {
    unsigned char _pad_0[0x28];
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_1413b81f0_vtbl) == 0x38, "Struct_1413b81f0_vtbl layout");
}

extern "C" void FixedString_Append_8baf0(void* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* src, long long len, void* buf, int aw4);  // 141349ca0
extern "C" int crt_memcpy_s_b84e0(void* to, unsigned long long room, const void* from, unsigned long long size);  // 1413b84e0
extern "C" long long* bnet_HttpResponse_GetErrorMessage(void* self, void* out);  // 1413e07b0

namespace {

struct FixedStr {
    void* pad0;
    size_t len;
    char buf[512];

    __forceinline FixedStr() {
        len = 0;
        buf[0] = 0;
    }

    __forceinline FixedStr(const char* s, size_t n) {
        len = 0;
        buf[0] = 0;
        FixedString_Append_8baf0(this, s, n);
    }

    __forceinline ~FixedStr() {}

    __forceinline void appendChar(char c, size_t curLen) {
        char ch = c;
        size_t n = 0x1FF - curLen;
        if (n > 1)
            n = 1;
        crt_memcpy_s_b84e0(&buf[curLen], n, &ch, n);
        len += n;
        buf[len] = 0;
    }

    __forceinline void moveFrom(FixedStr& other) {
        len = 0;
        buf[0] = 0;
        FixedString_Append_8baf0(this, other.buf, other.len);
        other.len = 0;
        other.buf[0] = 0;
    }
};

struct Entry {
    uint32_t a;
    uint32_t b;
    FixedStr s1;
    FixedStr s2;

    __forceinline Entry(uint32_t a_, uint32_t b_, const char* s, size_t n)
        : a(a_), b(b_), s1(s, n), s2() {}

    __forceinline ~Entry() {}
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1413b81f0(void* client /* src: GUESS (medium) */, Struct_1413b81f0* reply /* src: GUESS (medium) */) {
    long long slice[3];
    Struct_1413b81f0_s* s = (Struct_1413b81f0_s*)bnet_HttpResponse_GetErrorMessage(reply, slice);

    FixedStr decoded;
    size_t curLen = 0;

    const char* p = reinterpret_cast<const char*>(s->text);
    const char* end = p + s->length;
    bool escaped = false;

    for (; p != end; ++p) {
        char c = *p;
        if (escaped) {
            if (c == 'u') {
                p += UnescapeJsonUnicode_Append_49ca0(p - 1, 6, &decoded, 0) - 2;
                escaped = false;
            } else {
                escaped = false;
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
                decoded.appendChar(out, curLen);
            }
            curLen = decoded.len;
        } else if (c == '\\') {
            escaped = true;
        } else {
            decoded.appendChar(c, curLen);
            curLen = decoded.len;
        }
    }

    {
        uint32_t codeHigh = reply->errorCode;
        uint32_t codeLow = reply->status;
        Entry tmp(codeLow, codeHigh, decoded.buf, curLen);

        Struct_1413b81f0_dstBase* dstBase = (Struct_1413b81f0_dstBase*)*reinterpret_cast<char**>(reinterpret_cast<char*>(client) + 0x23028);
        Entry* dst = reinterpret_cast<Entry*>((char*)&dstBase->errorEntry);
        dst->a = tmp.a;
        dst->b = tmp.b;
        dst->s1.moveFrom(tmp.s1);
        dst->s2.moveFrom(tmp.s2);
    }

    Struct_1413b81f0_vtbl* vtbl = (Struct_1413b81f0_vtbl*)*reinterpret_cast<void***>(client);
    typedef void*(__fastcall * Fn28)(void*, uint32_t, uint32_t);
    typedef void(__fastcall * Fn30)(void*, void*);
    Opaque_1413b81f0_r* r = (Opaque_1413b81f0_r*)reinterpret_cast<Fn28>(vtbl->unk28)(
        client,
        reply->status,
        reply->errorCode);
    reinterpret_cast<Fn30>(vtbl->unk30)(client, r);
}
