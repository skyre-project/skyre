// name: bnet::TitleStorage::BuildUrl  // src: GUESS (confidence: high) (build TitleStorage v1/v2 request URL)
// sub_141380320: build TitleStorage v1/v2 request URL
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141380320_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141380320_a2 {
    unsigned char _pad_0[0x20];
    unsigned char isStrict[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141380320_a2) == 0x28, "Struct_141380320_a2 layout");
}

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" unsigned char bnet_IsNullOrEmpty(char* a);  // 14128eed0
extern "C" long long FixedString_FixedString_Format_7eb20(long long dest, const char* format, ...);  // 14137eb20
extern "C" char* bnet_Url_ctor(char* self, void* text);  // 1413e5980
extern "C" void bnet_Url_Url_Empty(char* self);  // 1413e5a70
extern "C" void UrlWriter_assign(char* self, char* other);  // 1413e5aa0
extern "C" void bnet_Url_AppendPath(char* self, const char* s);  // 1413e5f70
extern "C" void bnet_Url_AppendParameter(void* a, void* unused, void* c);  // 1413e5fe0

namespace {
struct TempStr {
    void* ptr;
    uint64_t len;
    uint64_t cap;
    uint64_t pad;
    char inline_buf[32];
};

struct TempPath {
    void* ptr;
    char buf[0xFD0];
};
}  // namespace

extern "C" char* sub_141380320(char* urlBuffer /* src: GUESS (medium) */, Struct_141380320_a2* slotQuery /* src: GUESS (medium) */) {
    TempStr str;
    TempPath path;

    bnet_Url_Url_Empty(urlBuffer);
    unsigned char is_v2 = bnet_IsNullOrEmpty((char*)((uint64_t*)slotQuery)[3]);
    if (is_v2) {
        char* p = bnet_Url_ctor((char*)&path, "/titlestorage/v2");
        UrlWriter_assign(urlBuffer, p);
        if (path.ptr && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(path.ptr);
        }
    } else {
        char* p = bnet_Url_ctor((char*)&path, "/titlestorage/v1/products/my-product/platforms");
        UrlWriter_assign(urlBuffer, p);
        if (path.ptr && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(path.ptr);
        }
        bnet_Url_AppendPath(urlBuffer, (const char*)((uint64_t*)slotQuery)[3]);
    }

    bnet_Url_AppendPath(urlBuffer, is_v2 ? "slot" : "slots");

    str.ptr = nullptr;
    str.cap = 0;
    str.pad = 0;
    str.inline_buf[0] = 0;
    str.len = 0;

    TempStr* formatted = (TempStr*)FixedString_FixedString_Format_7eb20((long long)&str, "%llu", ((uint64_t*)slotQuery)[0]);
    const char* cstr = (formatted->cap != (uint64_t)formatted->ptr)
                           ? (const char*)formatted->ptr
                           : formatted->inline_buf;
    bnet_Url_AppendPath(urlBuffer, cstr);

    if (str.ptr && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
        g_bnet_ModDetails_dtor_ptr(str.ptr);
    }

    if (!bnet_IsNullOrEmpty((char*)((uint64_t*)slotQuery)[1])) {
        bnet_Url_AppendPath(urlBuffer, is_v2 ? "branch" : "branches");
        bnet_Url_AppendPath(urlBuffer, (const char*)((uint64_t*)slotQuery)[1]);
        if (!bnet_IsNullOrEmpty((char*)((uint64_t*)slotQuery)[2])) {
            bnet_Url_AppendPath(urlBuffer, is_v2 ? "build" : "builds");
            bnet_Url_AppendPath(urlBuffer, (const char*)((uint64_t*)slotQuery)[2]);
        }
    }

    const char* strict_val = *(unsigned char*)&slotQuery->isStrict ? "true" : "false";
    bnet_Url_AppendParameter(urlBuffer, "strict", (void*)strict_val);
    return urlBuffer;
}
