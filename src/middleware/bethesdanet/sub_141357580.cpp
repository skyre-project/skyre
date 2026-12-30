// name: bnet::Mods::ContentRequest::Base::Base  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141af30b0 and stores the arguments; class from base of the content requests)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141357580: init JSON request object (vtable, moved 16-byte payload, Accept: application/json header).
#include "types/Struct_14134dc00.h"
#include "global_names.h"
extern "C" char DAT_141af30b0[];
extern "C" char str_141af2028[];
extern "C" char str_141b0d650[];
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void bnet_Request_AddAgentHeader_4ffd0(void* self);  // 14134ffd0

extern "C" char* sub_141357580(Struct_14134dc00* self, int requestId /* src: GUESS (medium) */, void* a3, int a4, const wchar_t* callbackRef /* src: GUESS (medium) */, unsigned char a6, unsigned char a7) {
    bnet_Request_ctor_d39a0(self, requestId, a3, a4, a6, a7);
    self->unk00 = bnet_Mods_ContentRequest_Base_vftable;
    JsonWriter_ctor_ffec0(&self->jsonWriter);
    const wchar_t* copy = callbackRef;
    self->callback = *(void**)copy;
    self->callbackDeleter = *((void**)copy + 1);
    *(void**)copy = 0;
    *((void**)copy + 1) = 0;
    self->error = 0;
    bnet_Request_AddAgentHeader_4ffd0(self);
    callbackRef = (const wchar_t*)wstr_ApplicationJson;
    bnet_Request_AddHeader_49740((char*)self, wstr_Accept, (void**)&callbackRef);
    return (char*)self;
}
