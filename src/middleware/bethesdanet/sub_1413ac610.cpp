// name: bnet::Jwt::GetExternalUsername  // src: GUESS (confidence: high) (decodes JWT payload and extracts external_account.external_username)
// sub_1413ac610: decodes JWT payload and extracts external_account.external_username
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413ac610_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413ac610_a2 {
    long long bufferStart;                    // 00  src: GUESS (medium)
    long long bufferEnd;                    // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    long long length;                    // 18  src: GUESS (medium)
    char inlineBuffer;                         // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_1413ac610_a2) == 0x28, "Struct_1413ac610_a2 layout");
}

typedef unsigned char u8;
typedef unsigned long long u64;

extern "C" void FixedString_Append_70a00(long long* target, long long from, unsigned long long size);  // 141270a00
extern "C" char* FixedVector_resize_ac8e0(unsigned long long* a1, unsigned long long a2, long long a3, long long a4);  // 1413ac8e0
extern "C" long long bnet_Base64_Decode(const u8* text, u8* out, u64 length, unsigned* isValid);  // 1413d9f30
extern "C" long long bnet_Base64_GetDecodedSize(void* a1, unsigned long long length);  // 1413da670
extern "C" char* sub_141428020(char* a);
extern "C" void** bnet_JsonValue_MakeDocument_FromText(void** out, void* a2, void* length);  // 1414280f0
extern "C" char* sub_141428260(char* a);
extern "C" unsigned int JsonValue_ReadText_29aa0(__int64** self, char* name, __int64* value);  // 141429aa0
extern "C" int sub_14142a370(void** document, char* name, void** out);
extern "C" char* sub_14142a470(char* a);
extern "C" unsigned int sub_14142a4b0(void* holder);
extern "C" long long sub_14142b890(void* handle);
extern "C" unsigned long long sub_14142c2c0(void* handle);

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct SboBuf {
    u8* begin;
    u8* end;
    u64 cap;
    u64 size;
    u8 sbo[1008];

    __forceinline SboBuf() : begin(nullptr), end(nullptr), cap(0), size(0) {}

    __forceinline ~SboBuf() {
        u8* p = end;
        if (begin != end)
            p = begin;
        end = p;
        size = 0;
        if (begin && g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(begin);
        }
    }

    __forceinline u8* data() {
        u8* p = sbo;
        if (begin != end)
            p = begin;
        return p;
    }
};

struct JsonDoc {
    void* p;
    void (*deleter)(void*);

    __forceinline JsonDoc(void* buf, void* len) {
        bnet_JsonValue_MakeDocument_FromText(&p, buf, len);
    }

    __forceinline ~JsonDoc() {
        if (deleter)
            deleter(p);
        p = nullptr;
    }
};

struct JsonVal {
    __int64 p;
    void (*deleter)(__int64);

    __forceinline JsonVal() {
        sub_141428020((char*)&p);
    }

    __forceinline ~JsonVal() {
        if (deleter)
            deleter(p);
        p = 0;
    }
};

struct JsonStr {
    __int64 p;
    void (*deleter)(__int64);

    __forceinline JsonStr() {
        sub_141428260((char*)&p);
    }

    __forceinline ~JsonStr() {
        if (deleter)
            deleter(p);
        p = 0;
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_1413ac610(const char* Buf, Struct_1413ac610_a2* out /* src: GUESS (medium) */) {
    size_t len = Buf ? strnlen(Buf, -1) : 0;
    const char* end = Buf + len;
    const char* dot1 = (const char*)memchr(Buf, '.', len);
    const char* firstDot = dot1 ? dot1 : end;
    if (firstDot == end)
        return 0x1000000000001LL;

    const char* seg = firstDot + 1;
    if (seg == end)
        return 0x1000000000001LL;

    const char* dot2 = (const char*)memchr(seg, '.', end - seg);
    const char* secondDot = dot2 ? dot2 : end;
    if (secondDot == end)
        return 0x1000000000001LL;

    SboBuf buf;
    u64 segLen = secondDot - seg;
    u64 decLen = bnet_Base64_GetDecodedSize((void*)seg, segLen);
    FixedVector_resize_ac8e0((unsigned long long*)&buf, decLen, 0, 0);

    unsigned ok = 0;
    bnet_Base64_Decode((const u8*)seg, buf.data(), segLen, &ok);
    if (!ok)
        return 0x1000000000001LL;

    JsonDoc doc(buf.data(), (void*)buf.size);
    void** root = (void**)sub_14142a470((char*)&doc);
    JsonVal acct;
    if (sub_14142a370(root, "external_account", (void**)&acct))
        return 0x1000000000001LL;

    if (sub_14142a4b0(&acct) == 7)
        return 0;

    if (sub_14142a4b0(&acct) != 1)
        return 0x1000000000001LL;

    JsonStr user;
    if (!acct.p || JsonValue_ReadText_29aa0((__int64**)&acct, "external_username", &user.p))
        return 0x1000000000001LL;

    out->length = 0;
    out->inlineBuffer = 0;
    out->bufferEnd = out->bufferStart;
    unsigned long long ulen = sub_14142c2c0(&user);
    long long uptr = sub_14142b890(&user);
    FixedString_Append_70a00((long long*)out, uptr, ulen);
    return 0;
}
