// name: bnet::Mods::GetReleaseNotesRequest::Base::Base  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141af5570 and stores the arguments; class named after the one behind it, GetReleaseNotesRequest)
// sub_14135b200: ctor-like init: base call, vtable store, move 16-byte payload from a5, header "Accept: application/json".
#include "types/Struct_14134dc00.h"
#include <windows.h>
#include "global_names.h"
extern "C" char DAT_141af5570[];
extern "C" char str_141af2028[];
extern "C" char str_141b0d650[];
extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void bnet_Request_AddAgentHeader_5b7a0(void* self);  // 14135b7a0
extern "C" void bnet_Request_AddHeader_49740(char* self, void* unused, void** src);  // 141349740
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0

extern "C" void* sub_14135b200(Struct_14134dc00* self, int requestId /* src: GUESS (medium) */, void* path /* src: GUESS (low) */, int a4, void** ext /* src: GUESS (low) */, unsigned char a6, unsigned char a7) {
    bnet_Request_ctor_d39a0(self, requestId, path, a4, a6, a7);
    self->unk00 = bnet_Mods_GetReleaseNotesRequest_Base_vftable;
    JsonWriter_ctor_ffec0(&self->jsonWriter);
    self->callback = ext[0];
    self->callbackDeleter = ext[1];
    ext[0] = 0;
    ext[1] = 0;
    self->error = 0;
    bnet_Request_AddAgentHeader_5b7a0(self);
    void* loc = wstr_ApplicationJson;
    bnet_Request_AddHeader_49740((char*)self, wstr_Accept, &loc);
    return self;
}
