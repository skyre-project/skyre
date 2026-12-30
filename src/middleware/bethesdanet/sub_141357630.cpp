// name: bnet::Mods::GetContentRequest::GetContentRequest_141357630  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141af4a68 and stores the arguments; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141357630: builds "/ugcmods/v2/content/" request (draft/product query), issues it via sub_141357580, sets vtable, calls sub_1413d4000.
#include "global_names.h"  // global names

namespace {
// Struct_141357630_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141357630_v6 {
    unsigned char _pad_0[0x20];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141357630_v6) == 0x28, "Struct_141357630_v6 layout");
}

namespace {
// Struct_141357630_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141357630_a2 {
    char* contentId;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* product;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141357630_a2) == 0x18, "Struct_141357630_a2 layout");
}
extern "C" char DAT_141af4988[];
extern "C" char DAT_141af40f8[];
extern "C" char DAT_141aed590[];
extern "C" char DAT_141836cb0[];
extern "C" char DAT_141836cb8[];
extern "C" char DAT_141af4a68[];
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" char* bnet_Url_ctor(char* self, const char* s);  // 1413e5980
extern "C" void bnet_Url_AppendPath(char* self, const char* s);  // 1413e5f70
extern "C" void bnet_Url_AppendParameter(void* a, void* unused, void* c);  // 1413e5fe0
extern "C" unsigned char bnet_IsNullOrEmpty(char* a);  // 14128eed0
extern "C" void bnet_Mods_ContentRequest_Base_ctor(char* a, int b, char* c, int d, const wchar_t* e, bool f, bool g);  // 141357580
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000

namespace {
struct Frame {
    int st;
    char pad[0x1C];
    long long v[506];
    ~Frame() {
        if (v[0]) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                ((void (*)(long long))g_bnet_ModDetails_dtor_ptr)(v[0]);
            v[0] = 0;
            v[1] = 0;
            v[2] = 0;
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141357630(char* self, Struct_141357630_a2* object /* src: GUESS (low) */, const wchar_t* contentType /* src: GUESS (medium) */) {
    {
        Frame f;
        f.st = 0;
        Struct_141357630_v6* url = (Struct_141357630_v6*)bnet_Url_ctor((char*)f.v, str_ugcmodsV2Content_3);
        f.st = 1;
        bnet_Url_AppendPath((char*)f.v, object->contentId);
        if (((char*)object)[9]) {
            char* draftText = ((char*)object)[8] ? str_true : str_false;
            bnet_Url_AppendParameter(f.v, str_draft, draftText);
        }
        if (!bnet_IsNullOrEmpty(object->product))
            bnet_Url_AppendParameter(f.v, str_product, object->product);
        char* urlBase = (((long long*)url)[2] == ((long long*)url)[0]) ? (char*)&url->inlineBuffer : (char*)((long long*)url)[0];
        bnet_Mods_ContentRequest_Base_ctor(self, 10, urlBase, 0, contentType, false, false);
    }
    *(void**)self = DAT_141af4a68;
    bnet_Request_AddStandardHeaders(self);
    return self;
}
