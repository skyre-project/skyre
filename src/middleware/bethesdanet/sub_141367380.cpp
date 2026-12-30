// name: bnet::Mods::SearchContentListRequest::SearchContentListRequest  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141af8150 and stores the arguments; class from error text of SearchContentRequest)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141367380: construct object at a1 from a3/a4 via a 0x1000-byte scratch buffer, set vtable, init, return a1.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141367380_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141367380_v8 {
    unsigned char _pad_0[0x20];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141367380_v8) == 0x28, "Struct_141367380_v8 layout");
}

namespace {
// Struct_141367380_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141367380_a3 {
    unsigned char _pad_0[0x158];
    unsigned char isLocalized[0x8];  // 158  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141367380_a3) == 0x160, "Struct_141367380_a3 layout");
}

extern "C" unsigned long long DAT_1420da488;
extern "C" char DAT_141af8150[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* bnet_UgcBundleQuery_BuildAddress(void* buf, void* src);  // 141367a70
extern "C" void bnet_Mods_SearchContentListRequest_Base_ctor(void* self, unsigned int n, unsigned long long v, unsigned long long z, const wchar_t* s, bool b1, bool b2);  // 141367130
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddLanguageHeader(void* self, unsigned int platform);  // 1413d4160
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

extern "C" void* sub_141367380(void* self, unsigned int platform /* src: GUESS (medium) */, Struct_141367380_a3* query /* src: GUESS (medium) */, const wchar_t* contentType /* src: GUESS (medium) */) {
    unsigned long long urlStorage[506];
    unsigned long long ck;
    ck = security_cookie ^ (unsigned long long)&ck;
    Struct_141367380_v8* address = (Struct_141367380_v8*)bnet_UgcBundleQuery_BuildAddress(urlStorage, query);
    unsigned long long unk20 = ((unsigned long long*)address)[0];
    if (((unsigned long long*)address)[2] == unk20)
        unk20 = (unsigned long long)&address->inlineBuffer;
    bnet_Mods_SearchContentListRequest_Base_ctor(self, 10, unk20, 0, contentType, false, false);
    if (urlStorage[0]) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(unsigned long long))g_bnet_ModDetails_dtor_ptr)(urlStorage[0]);
        urlStorage[0] = 0;
        urlStorage[1] = 0;
        urlStorage[2] = 0;
    }
    *(char**)self = DAT_141af8150;
    bnet_Request_AddStandardHeaders(self);
    if (*(char*)&query->isLocalized)
        bnet_Request_AddLanguageHeader(self, platform);
    crt_security_check_cookie(ck ^ (unsigned long long)&ck);
    return self;
}
