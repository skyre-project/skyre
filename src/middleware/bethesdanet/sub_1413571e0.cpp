// name: bnet::Mods::LookupContentRequest::StoreErrorMessage  // src: GUESS (confidence: medium) (bnet JSON string-token handler. Unescapes the token's text ({ptr,len} from bnet::HttpResponse::GetErrorMessage) into a 512-byte fixed buffer)
// sub_1413571e0: bnet JSON string-token handler. Unescapes the token's text ({ptr,len} from sub_1413e07b0) into a
// 512-byte fixed buffer (backslash escapes: quote, slash, backslash, n, r, t, uXXXX; unknown escapes become a
// space), then stores the token's two ints and the string into the owner's entry (owner+0x23028) and
// notifies the owner through vtable slots +0x28 / +0x30.
#include <stddef.h>
#include <stdint.h>
#include "bnet_request.h"

namespace {
// Struct_1413571e0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413571e0_vtbl {
    unsigned char _pad_0[0x28];
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_1413571e0_vtbl) == 0x38, "Struct_1413571e0_vtbl layout");
}

namespace {
// Struct_1413571e0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413571e0_dst {
    unsigned char _pad_0[0x98];
    int status;  // 98  src: GUESS (medium)
    unsigned char _pad_9C[0x4];
    unsigned char errorMessage[0x210];         // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk2B0[0x8];          // 2B0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413571e0_dst) == 0x2B8, "Struct_1413571e0_dst layout");
}

namespace {
// Struct_1413571e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413571e0_a1 {
    char* unk00;  // 00
    unsigned char _pad_8[0x23020];
    char* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413571e0_a1) == 0x23030, "Struct_1413571e0_a1 layout");
}

// HttpResponse in sub_1413571e0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

extern "C" void FixedString_Append_8baf0(char* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* src, long long len, char* buf);  // 141349ca0
extern "C" int crt_memcpy_s_574d0(void* to, size_t room, const void* from, size_t size);  // 1413574d0
extern "C" long long* bnet_HttpResponse_GetErrorMessage(char* self, long long* out);  // 1413e07b0

namespace {

// bnet FixedString<0x1ff>: 8-byte header, +8 length, +0x10 chars[0x200]
struct FixedStr {
    char hdr[8];
    unsigned long long len;
    char data[0x200];
};

__forceinline void fs_init(FixedStr* s) {
    s->len = 0;
    s->data[0] = 0;
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1413571e0(Struct_1413571e0_a1* self /* src: GUESS (medium) */, HttpResponse* httpReply /* src: GUESS (medium) */) {
    long long span[3];
    long long* r = bnet_HttpResponse_GetErrorMessage((char*)httpReply, span);

    FixedStr acc;
    char outCh;
    fs_init(&acc);
    const char* p = (const char*)r[0];
    const char* end = p + r[1];
    bool escaped = false;

    while (p != end) {
        char ch = *p;
        if (escaped) {
            escaped = false;
            if (ch == 'u') {
                p += UnescapeJsonUnicode_Append_49ca0(p - 1, 6, (char*)&acc) - 2;
                ++p;
                continue;
            }
            switch (ch) {
            case '"': outCh = '"'; break;
            case '/': outCh = '/'; break;
            case '\\': outCh = '\\'; break;
            case 'n': outCh = '\n'; break;
            case 'r': outCh = '\r'; break;
            case 't': outCh = '\t'; break;
            default: outCh = ' '; break;
            }
        } else {
            if (ch != '\\') {
                outCh = ch;
            } else {
                escaped = true;
                ++p;
                continue;
            }
        }
        unsigned long long rem = 0x1ff - acc.len;
        if (rem > 1) rem = 1;
        crt_memcpy_s_574d0(acc.data + acc.len, rem, &outCh, rem);
        acc.len += rem;
        acc.data[acc.len] = 0;
        ++p;
    }

    int f0 = httpReply->status;
    int f4 = httpReply->code;
    FixedStr s1;
    FixedStr s2;
    fs_init(&s1);
    FixedString_Append_8baf0((char*)&s1, acc.data, acc.len);
    fs_init(&s2);

    Struct_1413571e0_dst* dst = (Struct_1413571e0_dst*)self->callback;
    dst->status = f0;
    *(int*)((char*)&dst->status + 4) = f4;
    *(unsigned long long*)((char*)&dst->errorMessage + 8) = 0;
    ((char*)dst)[0xa0 + 0x10] = 0;
    FixedString_Append_8baf0((char*)&dst->errorMessage, s1.data, s1.len);
    fs_init(&s1);
    *(unsigned long long*)((char*)&dst->unk2B0 + 8) = 0;
    ((char*)dst)[0x2b0 + 0x10] = 0;
    FixedString_Append_8baf0((char*)&dst->unk2B0, s2.data, s2.len);

    Struct_1413571e0_vtbl* vtbl = (Struct_1413571e0_vtbl*)self->unk00;
    long long mappedError = ((long long (*)(void*, unsigned int, unsigned int))(vtbl->unk28))(
        self, httpReply->status, httpReply->code);
    return ((long long (*)(void*, long long))(vtbl->unk30))(self, mappedError);
}
