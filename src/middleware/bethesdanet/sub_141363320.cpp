#include "global_names.h"
// name: bnet::Mods::MediaUploadInitiateRequest::Base::Base  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141af7248 and stores the arguments; class named after the one behind it, MediaUploadInitiateRequest)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141363320: object constructor; stores vtable, inits members, moves a5 pair, sets Accept header to application/json.

namespace {
// Struct_141363320_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141363320_a1 {
    char* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x21FB0];
    unsigned char jsonWriter[0x8];  // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141363320_a1) == 0x21FC0, "Struct_141363320_a1 layout");
}
extern "C" char DAT_141af7248[];
extern "C" char str_141af2028[];
extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void bnet_Request_AddAgentHeader_63940(void* self);  // 141363940
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0

extern "C" void* sub_141363320(Struct_141363320_a1* self, int requestId /* src: GUESS (medium) */, void* a3, int a4, const wchar_t* callbackRef /* src: GUESS (medium) */, unsigned char a6, unsigned char a7) {
    unsigned long long* p = (unsigned long long*)self;
    bnet_Request_ctor_d39a0(self, requestId, a3, a4, a6, a7);
    self->vtbl = bnet_Mods_MediaUploadInitiateRequest_Base_vftable;
    JsonWriter_ctor_ffec0(&self->jsonWriter);
    const wchar_t* copy = callbackRef;
    p[0x4605] = *(unsigned long long*)copy;
    p[0x4606] = *((unsigned long long*)copy + 1);
    *(unsigned long long*)copy = 0;
    *((unsigned long long*)copy + 1) = 0;
    p[0x4607] = 0;
    bnet_Request_AddAgentHeader_63940(self);
    callbackRef = L"application/json";
    bnet_Request_AddHeader_49740((char*)self, wstr_Accept, (void**)&callbackRef);
    return self;
}
