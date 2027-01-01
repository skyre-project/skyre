// name: bnet::Mods::LookupContentRequest::LookupContentRequest  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141af4900 and stores the arguments; class from url /ugcmods/v1/content lookup)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds the /ugcmods/v1/content HTTP request at a1 (vtable, fields, Accept header), then runs its finaliser.
#include "bnet_request_object.h"
#include "global_names.h"  // global names

namespace {
// Struct_1413569e0_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413569e0_r {
    unsigned char _pad_0[0x10];
    unsigned char text[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413569e0_r) == 0x18, "Struct_1413569e0_r layout");
}

namespace {
// Struct_1413569e0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413569e0_v6 {
    void* heapText;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* heapTextEnd;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned char inlineText[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413569e0_v6) == 0x28, "Struct_1413569e0_v6 layout");
}
extern "C" void* DAT_141af4878[];
extern "C" void* DAT_141af4900[];
extern "C" char DAT_141af4650[];
extern "C" char DAT_141af4664[];
extern "C" char str_141af2028[];
extern "C" char str_141b0d650[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" char* bnet_Url_ctor(char* self, const char* s);  // 1413e5980
extern "C" char* FixedString_ctor_55310(char* self, char* format, ...);  // 141355310
extern "C" void bnet_Url_AppendPath(char* self, const char* s);  // 1413e5f70
extern "C" void bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void* bnet_Request_AddAgentHeader_56d20(void* self);  // 141356d20
extern "C" void bnet_Request_AddHeader_49740(char* self, void* unused, void** src);  // 141349740
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000

namespace {
struct V11Guard {
    unsigned long long* p;
    ~V11Guard() {
        if (p[0]) {
            void* fn = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_pItem && fn)
                ((void (*)(void*))fn)((void*)p[0]);
            p[0] = 0;
            p[1] = 0;
            p[2] = 0;
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_1413569e0(bnet::JsonRequest* self, unsigned long long legacyId /* src: GUESS (medium) */, void** callbackRef /* src: GUESS (medium) */) {
    void* acceptType[3];
    char numberStorage[48];
    unsigned long long urlStorage[506];
    acceptType[1] = (void*)-2;
    acceptType[2] = self;
    Struct_1413569e0_v6* url;
    {
        V11Guard g{urlStorage};
        url = (Struct_1413569e0_v6*)bnet_Url_ctor((char*)urlStorage, str_ugcmodsV1Content);
        Struct_1413569e0_r* r = (Struct_1413569e0_r*)FixedString_ctor_55310(numberStorage, "%llu", legacyId);
        bnet_Url_AppendPath((char*)urlStorage, (char*)&r->text);
        bnet_Url_AppendPath((char*)urlStorage, str_lookup);
        void* unk00 = url->heapText;
        if (url->heapTextEnd == url->heapText)
            unk00 = &url->inlineText;
        bnet_Request_ctor_d39a0(self, 0xA, unk00, 0, 0, 0);
        bnet::SetVtbl(self, bnet_Mods_LookupContentRequest_Base_vftable);
        JsonWriter_ctor_ffec0(bnet::WriterOf(self));
        self->callback.object = callbackRef[0];
        self->callback.deleter = (void (*)(void*))callbackRef[1];
        callbackRef[0] = 0;
        callbackRef[1] = 0;
        self->error = 0;
        bnet_Request_AddAgentHeader_56d20(self);
        acceptType[0] = wstr_ApplicationJson;
        bnet_Request_AddHeader_49740((char*)self, wstr_Accept, acceptType);
    }
    bnet::SetVtbl(self, DAT_141af4900);
    bnet_Request_AddStandardHeaders(self);
    return (char*)self;
}
