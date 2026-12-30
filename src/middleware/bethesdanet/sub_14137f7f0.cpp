// name: bnet::TitleStorageGetRequest::Base::Base_14137f7f0  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141afcba0 and stores the arguments; class named after the one behind it, TitleStorageGetRequest)
// sub_14137f7f0: ctor-like init of a request object (vtable, sub-objects, moved payload, Accept header).
#include "types/Struct_14134dc00.h"
#include "global_names.h"
extern "C" char DAT_141afcba0[];
extern "C" char str_141af2028[];
extern "C" char str_141b0d650[];
extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void bnet_Request_AddAgentHeader_7fd40(char* self);  // 14137fd40
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0

extern "C" void* sub_14137f7f0(Struct_14134dc00* self, int method /* src: GUESS (medium) */, void* address /* src: GUESS (medium) */, int a4, void** src /* src: GUESS (medium) */, unsigned char a6, unsigned char a7) {
    bnet_Request_ctor_d39a0(self, method, address, a4, a6, a7);
    self->unk00 = bnet_TitleStorageGetRequest_Base_vftable;
    JsonWriter_ctor_ffec0(&self->jsonWriter);
    self->callback = src[0];
    self->callbackDeleter = src[1];
    src[0] = 0;
    src[1] = 0;
    self->error = 0;
    bnet_Request_AddAgentHeader_7fd40((char*)self);
    const wchar_t* s = (const wchar_t*)wstr_ApplicationJson;
    bnet_Request_AddHeader_49740((char*)self, wstr_Accept, (void**)&s);
    return self;
}
