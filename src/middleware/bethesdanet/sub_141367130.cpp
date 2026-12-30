// name: bnet::Mods::SearchContentListRequest::Base::Base  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141af80c8 and stores the arguments; class named after the one behind it, SearchContentListRequest)
// Init object at this (vtable, sub-object at +0x21fb8, copies 16-byte src at +0x23028, sets Accept: application/json header).
#include "types/Struct_14134dc00.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

extern "C" char DAT_141af80c8[];
extern "C" char str_141b0d650[];
extern "C" char str_141af2028[];

extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void bnet_Request_AddAgentHeader_676f0(void* self);  // 1413676f0
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740

extern "C" void* sub_141367130(Struct_14134dc00* self, int method /* src: GUESS (low) */, void* address /* src: GUESS (low) */, int a4, void* callback /* src: GUESS (low) */, unsigned char a6, unsigned char a7) {
    try {
        bnet_Request_ctor_d39a0(self, method, address, a4, a6, a7);
        self->unk00 = bnet_Mods_SearchContentListRequest_Base_vftable;
        JsonWriter_ctor_ffec0(&self->jsonWriter);
        void** src = (void**)callback;
        self->callback = src[0];
        self->callbackDeleter = src[1];
        src[0] = 0;
        src[1] = 0;
        self->error = 0;
        bnet_Request_AddAgentHeader_676f0(self);
        callback = wstr_ApplicationJson;
        bnet_Request_AddHeader_49740((char*)self, wstr_Accept, &callback);
    } catch (...) {
        throw;
    }
    return self;
}
