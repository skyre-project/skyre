// name: bnet::Catalog::ListCategoryPathRequest::ListCategoryPathRequest  // src: GUESS (confidence: medium) (constructor: sets the vtable 141b17928 and stores the arguments; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// Constructs a catalog category request by formatted catalog_id.
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" char* bnet_Url_ctor(char* self, void* text);  // 1413e5980
extern "C" void bnet_Url_AppendParameter(void* a, void* unused, void* c);  // 1413e5fe0
extern "C" void* bnet_Catalog_ListCategoryPathRequest_Base_ctor(char* self, unsigned int a2, void* a3, int a4, const wchar_t* a5, unsigned char a6, unsigned char a7);  // 14143d090
extern "C" void* FixedString_FixedString_Format_9deb0(void* self, const char* format, ...);  // 14139deb0

extern "C" char DAT_141b17478[];
extern "C" char DAT_141af4438[];
extern "C" char DAT_141afa860[];
extern "C" char vtbl_141b17928[];
extern "C" uint64_t DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct StrView {
    char* ptr;
    uint64_t len;
    uint64_t cap;
    uint64_t pad;
    char inline_buf[1];

    __forceinline char* c_str() {
        char* p = ptr;
        if (cap == (uint64_t)p)
            p = inline_buf;
        return p;
    }
};

struct SmallStr {
    void* ptr;
    uint64_t f8;
    uint64_t f10;
    uint64_t f18;
    char f20;
    char pad[0x1f];

    __forceinline SmallStr() {
        ptr = nullptr;
        f10 = 0;
        f18 = 0;
        f20 = 0;
        f8 = 0;
    }

    __forceinline ~SmallStr() {
        if (ptr && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(ptr);
        }
    }
};

struct StrBuf {
    void* ptr;
    uint64_t len;
    uint64_t cap;
    char inline_buf[0xFD0 - 0x18];

    __forceinline char* init(void* s) {
        return bnet_Url_ctor((char*)this, s);
    }

    __forceinline ~StrBuf() {
        if (ptr) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(ptr);
            }
            ptr = nullptr;
            len = 0;
            cap = 0;
        }
    }
};
}

extern "C" void* sub_14143d6d0(void** self, uint64_t catalogId /* src: GUESS (medium) */, const wchar_t* contentType /* src: GUESS (medium) */) {
    {
        StrBuf buf;
        StrView* strView = (StrView*)buf.init(str_catalogCategoryPaths);
        {
            SmallStr tmp;
            StrView* numberText = (StrView*)FixedString_FixedString_Format_9deb0(&tmp, str_FormatLlu, catalogId);
            bnet_Url_AppendParameter(&buf, str_catalogId, numberText->c_str());
        }
        bnet_Catalog_ListCategoryPathRequest_Base_ctor((char*)self, 0x13u, strView->c_str(), 0, contentType, 0, 0);
    }
    *self = vtbl_141b17928;
    bnet_Request_AddStandardHeaders(self);
    return self;
}
