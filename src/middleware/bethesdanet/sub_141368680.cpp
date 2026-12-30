// name: bnet::Mods::SearchCollectionRequest::SearchCollectionRequest_141368680  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141af8360 and stores the arguments; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141368680: builds a wide-string-keyed object at a1 via sub_141368430 and sub_1413d4000, with cleanup of a scratch buffer.
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141368680_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141368680_a3 {
    unsigned char _pad_0[0x158];
    unsigned char isLocalized[0x8];  // 158  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141368680_a3) == 0x160, "Struct_141368680_a3 layout");
}

namespace {
// Struct_141368680_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141368680_v8 {
    unsigned long long heapText;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long heapTextEnd;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned char inlineText[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141368680_v8) == 0x28, "Struct_141368680_v8 layout");
}

extern "C" unsigned long long DAT_1420da488;
extern "C" unsigned long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
extern "C" char DAT_141af8360[];

extern "C" void* bnet_Mods_BuildSearchCollectionUrl(void* buf, void* p);  // 141368a50
extern "C" void bnet_Mods_ListCollectionRequest_Base_ctor(void* self, unsigned int a, void* r8, unsigned int r9,
                                                          const wchar_t* name, bool f1, bool f2);
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddLanguageHeader(void* self, unsigned int platform);  // 1413d4160
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

namespace {
struct Cleanup {
    unsigned long long* arr;
    ~Cleanup() {
        if (arr[0]) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr((void*)arr[0]);
            arr[0] = 0;
            arr[1] = 0;
            arr[2] = 0;
        }
    }
};
}

extern "C" void* sub_141368680(void* self, unsigned int platform /* src: GUESS (medium) */, Struct_141368680_a3* query /* src: GUESS (medium) */, const wchar_t* contentType /* src: GUESS (medium) */) {
    unsigned long long urlStorage[506];
    unsigned long long cookie = security_cookie ^ (unsigned long long)(&urlStorage);
    {
        Struct_141368680_v8* searchCollectionUrl = (Struct_141368680_v8*)bnet_Mods_BuildSearchCollectionUrl(urlStorage, query);
        char* unk00 = (char*)searchCollectionUrl->heapText;
        if (searchCollectionUrl->heapTextEnd == searchCollectionUrl->heapText)
            unk00 = (char*)&searchCollectionUrl->inlineText;
        Cleanup g{urlStorage};
        bnet_Mods_ListCollectionRequest_Base_ctor(self, 0xA, unk00, 0, contentType, false, false);
    }
    *(void**)self = DAT_141af8360;
    bnet_Request_AddStandardHeaders(self);
    if (*(char*)&query->isLocalized)
        bnet_Request_AddLanguageHeader(self, platform);
    crt_security_check_cookie(cookie ^ (unsigned long long)(&cookie));
    return self;
}
