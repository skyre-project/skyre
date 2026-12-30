// name: ParseEscapedEntryAndStore  // src: GUESS (confidence: low) (unescapes \u and \n sequences into a buffer, then copies two strings and two ints into owner slot 0x)
// sub_141363ea0: unescapes a token string into an entry and copies it to the owner's slot
#include <stdint.h>
#include <stddef.h>
#include "bnet_request.h"

namespace {
// Struct_141363ea0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141363ea0_a1 {
    unsigned char _pad_0[0x23028];
    char* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_141363ea0_a1) == 0x23030, "Struct_141363ea0_a1 layout");
}

// HttpResponse in sub_141363ea0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_141363ea0_pSpan: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141363ea0_pSpan {
    long long text;                    // 00  src: GUESS (medium)
    long long length;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141363ea0_pSpan) == 0x10, "Struct_141363ea0_pSpan layout");
}

namespace {
// Struct_141363ea0_vtbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141363ea0_vtbl {
    unsigned char _pad_0[0x28];
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_141363ea0_vtbl) == 0x38, "Struct_141363ea0_vtbl layout");
}

namespace {
// Struct_141363ea0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141363ea0_dst {
    unsigned char _pad_0[0xD0];
    int status;                          // D0  src: GUESS (medium)
    int code;                          // D4  src: GUESS (medium)
    unsigned char message[0x8];           // D8  src: GUESS (medium)
    unsigned long long messageLength;           // E0  src: GUESS (medium)
    char messageText;                         // E8  src: GUESS (medium)
    unsigned char _pad_E9[0x1FF];
    unsigned char details[0x8];          // 2E8  src: GUESS (low)
    unsigned long long detailsLength;          // 2F0  src: GUESS (low)
    char detailsText;                        // 2F8  src: GUESS (low)
    unsigned char _pad_2F9[0x7];
};
static_assert(sizeof(Struct_141363ea0_dst) == 0x300, "Struct_141363ea0_dst layout");
}

extern "C" void FixedString_Append_8baf0(void* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* src, long long len, void* buf, int aw4);  // 141349ca0
extern "C" int crt_memcpy_s_64190(void* to, unsigned long long room, const void* from, unsigned long long size);  // 141364190
extern "C" long long* bnet_HttpResponse_GetErrorMessage(void* self, void* out);  // 1413e07b0

namespace {

struct FixedBuf {
    char pad[8];
    unsigned long long len;
    char data[512];

    __forceinline FixedBuf() : len(0) {
        data[0] = 0;
    }

    __forceinline FixedBuf(const char* src, unsigned long long n) : len(0) {
        data[0] = 0;
        FixedString_Append_8baf0(this, src, n);
    }

    __forceinline ~FixedBuf() {}

    __forceinline void append(const char* src, unsigned long long n) {
        unsigned long long rem = 0x1FF - len;
        if (rem > n)
            rem = n;
        crt_memcpy_s_64190(&data[len], rem, src, rem);
        len += rem;
        data[len] = 0;
    }
};

struct Entry {
    int a;
    int b;
    FixedBuf s1;
    FixedBuf s2;

    __forceinline Entry(int a_, int b_, const char* src, unsigned long long n)
        : a(a_), b(b_), s1(src, n), s2() {}

    __forceinline ~Entry() {}
};

}  // namespace

extern "C" long long sub_141363ea0(Struct_141363ea0_a1* client /* src: GUESS (medium) */, HttpResponse* reply /* src: GUESS (medium) */) {
    long long span[3];
    Struct_141363ea0_pSpan* pSpan = (Struct_141363ea0_pSpan*)bnet_HttpResponse_GetErrorMessage(reply, span);

    FixedBuf buf;
    const char* cur = (const char*)pSpan->text;
    const char* end = cur + pSpan->length;
    bool esc = false;

    for (; cur != end; ++cur) {
        char c = *cur;
        if (esc) {
            if (c == 'u') {
                cur += UnescapeJsonUnicode_Append_49ca0(cur - 1, 6, &buf, 0) - 2;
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
                buf.append(&out, 1);
            }
        } else if (c == '\\') {
            esc = true;
        } else {
            buf.append(&c, 1);
        }
    }

    Entry entry(reply->status, reply->code, buf.data, buf.len);

    Struct_141363ea0_dst* dst = (Struct_141363ea0_dst*)client->callback;
    dst->status = entry.a;
    dst->code = entry.b;

    dst->messageLength = 0;
    dst->messageText = 0;
    FixedString_Append_8baf0(&dst->message, entry.s1.data, entry.s1.len);
    entry.s1.len = 0;
    entry.s1.data[0] = 0;

    dst->detailsLength = 0;
    dst->detailsText = 0;
    FixedString_Append_8baf0(&dst->details, entry.s2.data, entry.s2.len);

    Struct_141363ea0_vtbl* vtbl = (Struct_141363ea0_vtbl*)*(void***)client;
    long long r = ((long long (*)(void*, unsigned int, unsigned int))vtbl->unk28)(
        client, reply->status, reply->code);
    return ((long long (*)(void*, long long))vtbl->unk30)(client, r);
}
