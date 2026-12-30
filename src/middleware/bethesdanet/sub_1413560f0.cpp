// name: bnet::Mods::GetCollectionRequest::GetCollectionRequest_1413560f0  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141af4570 and stores the arguments; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds the /ugcmods/v2/collection/ request object into a1 (ctor-like), returns a1.
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413560f0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413560f0_v6 {
    unsigned char _pad_0[0x20];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413560f0_v6) == 0x28, "Struct_1413560f0_v6 layout");
}

extern "C" unsigned char bnet_IsNullOrEmpty(char* a);  // 14128eed0
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" char* bnet_Url_ctor(char* self);  // 1413e5980
extern "C" void bnet_Url_AppendPath(char* self, const char* s);  // 1413e5f70
extern "C" void bnet_Url_AppendParameter(void* a, void* unused, void* c);  // 1413e5fe0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void bnet_Mods_CollectionRequest_Base_ctor(void* self, int n, void* s, int z, const wchar_t* callbackRef, bool b1, bool b2);  // 141356040
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" char DAT_141af4570[];

namespace {
struct Buf {
    unsigned long long v[506];
    ~Buf() {
        if (v[0]) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                reinterpret_cast<void (*)(void*)>(g_bnet_ModDetails_dtor_ptr)((void*)v[0]);
            memset(v, 0, 0x18);
        }
    }
};
}

extern "C" void* sub_1413560f0(void* self, void** collectionInfo /* src: GUESS (medium) */, const wchar_t* contentType /* src: GUESS (medium) */) {
    volatile int st = 0;
    {
        Buf b;
        Struct_1413560f0_v6* url = (Struct_1413560f0_v6*)reinterpret_cast<char* (*)(char*, const char*)>(bnet_Url_ctor)((char*)b.v, "/ugcmods/v2/collection/");
        st = 1;
        bnet_Url_AppendPath((char*)b.v, (const char*)collectionInfo[0]);
        if (!bnet_IsNullOrEmpty((char*)collectionInfo[1]))
            bnet_Url_AppendParameter(b.v, "product", collectionInfo[1]);
        void* s = (void*)((long long*)url)[0];
        if (((long long*)url)[2] == ((long long*)url)[0])
            s = &url->inlineBuffer;
        bnet_Mods_CollectionRequest_Base_ctor(self, 10, s, 0, contentType, false, false);
    }
    *(void**)self = DAT_141af4570;
    bnet_Request_AddStandardHeaders(self);
    return self;
}
