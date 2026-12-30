// name: bnet::Mods::GetCuratedListRequest::Base::Base  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141af5188 and stores the arguments; class named after the one behind it, GetCuratedListRequest)
// sub_1413598f0: ctor-like init; sets vtable, moves 16-byte src into self+0x23028, registers "Accept: application/json" header.
#include "types/Struct_14134dc00.h"
#include "global_names.h"
extern "C" char DAT_141af5188[];
extern "C" char str_141b0d650[];
extern "C" char str_141af2028[];
extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void* bnet_Request_AddAgentHeader_5a2e0(void* self);  // 14135a2e0
extern "C" void bnet_Request_AddHeader_49740(char* self, void* unused, void** src);  // 141349740
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0

extern "C" void* sub_1413598f0(Struct_14134dc00* self, int requestId /* src: GUESS (medium) */, void* url /* src: GUESS (low) */, int method /* src: GUESS (low) */, void* callback /* src: GUESS (low) */, unsigned char a6, unsigned char a7) {
    bnet_Request_ctor_d39a0(self, requestId, url, method, a6, a7);
    self->unk00 = bnet_Mods_GetCuratedListRequest_Base_vftable;
    JsonWriter_ctor_ffec0(&self->jsonWriter);
    self->callback = ((void**)callback)[0];
    self->callbackDeleter = ((void**)callback)[1];
    ((void**)callback)[0] = 0;
    ((void**)callback)[1] = 0;
    self->error = 0;
    bnet_Request_AddAgentHeader_5a2e0(self);
    callback = wstr_ApplicationJson;
    bnet_Request_AddHeader_49740((char*)self, wstr_Accept, &callback);
    return self;
}
