// name: bnet::Mods::ListCategoriesRequest::ListCategoriesRequest  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141af6590 and stores the arguments; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds the /ugcmods/v2/categories request object; sets Accept header and records invalid-product error.
#include "bnet_request_object.h"
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14135fbb0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14135fbb0_a2 {
    void* product;                        // 00  src: GUESS (medium)
    void* platform;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14135fbb0_a2) == 0x10, "Struct_14135fbb0_a2 layout");
}

namespace {
// Struct_14135fbb0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14135fbb0_a3 {
    void* callback;                        // 00  src: GUESS (medium)
    void* destroyFn;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14135fbb0_a3) == 0x10, "Struct_14135fbb0_a3 layout");
}

namespace {
// Struct_14135fbb0_rbx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14135fbb0_rbx {
    unsigned char _pad_0[0x2B0];
    unsigned char errorDetail[0x8];          // 2B0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* errorDetailLength;                       // 2B8  src: GUESS (low)
    unsigned char errorDetailChars;               // 2C0  src: GUESS (low)
    unsigned char _pad_2C1[0x7];
};
static_assert(sizeof(Struct_14135fbb0_rbx) == 0x2C8, "Struct_14135fbb0_rbx layout");
}

namespace {
// Struct_14135fbb0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14135fbb0_v6 {
    void* begin;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* capacityEnd;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14135fbb0_v6) == 0x28, "Struct_14135fbb0_v6 layout");
}

extern "C" char DAT_141af62e8[];
extern "C" char DAT_141aed590[];
extern "C" char DAT_141af6680[];
extern "C" char DAT_141af6508[];
extern "C" char str_141af2028[];
extern "C" char str_141b0d650[];
extern "C" char DAT_141af6590[];
extern "C" char DAT_141af6618[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void bnet_Request_AddAgentHeader_5ff40(char* self);  // 14135ff40
extern "C" void JsonWriter_ctor_ffec0(char* self);  // 1412ffec0
extern "C" unsigned char bnet_IsNullOrEmpty(char* a);  // 14128eed0
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" char* bnet_Url_ctor(char* self);  // 1413e5980
extern "C" void bnet_Url_AppendParameter(void* a, void* unused, void* c);  // 1413e5fe0
extern "C" unsigned long long GetPlatformName_d2850(void* a);  // 1413d2850
extern "C" unsigned long long bnet_StringLength(char* a);  // 14128eb90
extern "C" void FixedString_Append_8baf0(char* self, const void* src, unsigned long long n);  // 14128baf0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_14135fbb0(bnet::JsonRequest* self, Struct_14135fbb0_a2* object /* src: GUESS (low) */, Struct_14135fbb0_a3* callbackRef /* src: GUESS (medium) */) {
    void* acceptType[3];
    void* destination[506];
    acceptType[1] = (void*)0xFFFFFFFFFFFFFFFEULL;
    acceptType[2] = self;
    Struct_14135fbb0_v6* url = (Struct_14135fbb0_v6*)((char* (*)(void*, const char*))bnet_Url_ctor)(destination, str_ugcmodsV2Categories);
    bnet_Url_AppendParameter(destination, str_product, object->product);
    if (((char*)object)[0x10]) {
        unsigned long long platformName = GetPlatformName_d2850(object->platform);
        bnet_Url_AppendParameter(destination, str_countsPlatform, (void*)platformName);
    }
    void* unk00 = url->begin;
    if (url->capacityEnd == url->begin)
        unk00 = &url->inlineBuffer;
    bnet_Request_ctor_d39a0(self, 0xA, unk00, 0, 0, 0);
    bnet::SetVtbl(self, bnet_Mods_ListCategoriesRequest_Base_vftable);
    JsonWriter_ctor_ffec0((char*)bnet::WriterOf(self));
    self->callback.object = callbackRef->callback;
    self->callback.deleter = (void (*)(void*))callbackRef->destroyFn;
    callbackRef->callback = 0;
    callbackRef->destroyFn = 0;
    self->error = 0;
    bnet_Request_AddAgentHeader_5ff40((char*)self);
    acceptType[0] = wstr_ApplicationJson;
    bnet_Request_AddHeader_49740((char*)self, wstr_Accept, acceptType);
    if (destination[0]) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(destination[0]);
        memset(destination, 0, 0x18);
    }
    bnet::SetVtbl(self, DAT_141af6590);
    bnet_Request_AddStandardHeaders(self);
    if (bnet_IsNullOrEmpty((char*)object->product)) {
        *(unsigned long long*)&self->error = (long long)0x1000000000001ULL;
        Struct_14135fbb0_rbx* rbx = (Struct_14135fbb0_rbx*)self->callback.object;
        if (rbx->errorDetailLength == 0) {
            rbx->errorDetailLength = 0;
            rbx->errorDetailChars = 0;
            unsigned long long n = bnet_StringLength(str_InvalidProduct);
            FixedString_Append_8baf0((char*)&rbx->errorDetail, str_InvalidProduct, n);
        }
    }
    return (char*)self;
}
