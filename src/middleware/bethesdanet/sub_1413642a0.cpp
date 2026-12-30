// name: bnet::Mods::MediaUploadRequest::Base::Base  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141af7628 and stores the arguments; class named after the one behind it, MediaUploadRequest)
// Constructor-like init: sets vtable, moves 16-byte source into member, sets "Accept" header, returns this.
#include "types/Struct_14134dc00.h"
#include "global_names.h"
extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void bnet_Request_AddAgentHeader_64ad0(void* self);  // 141364ad0
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" char DAT_141af7628[];
extern "C" wchar_t str_141b0d650[];

extern "C" void* sub_1413642a0(Struct_14134dc00* self, int requestId /* src: GUESS (medium) */, void* a3, int a4, const wchar_t* callbackRef /* src: GUESS (medium) */, unsigned char a6, unsigned char a7) {
    bnet_Request_ctor_d39a0(self, requestId, a3, a4, a6, a7);
    self->unk00 = bnet_Mods_MediaUploadRequest_Base_vftable;
    JsonWriter_ctor_ffec0(&self->jsonWriter);
    void** s = (void**)callbackRef;
    self->callback = s[0];
    self->callbackDeleter = s[1];
    s[0] = 0;
    s[1] = 0;
    self->error = 0;
    bnet_Request_AddAgentHeader_64ad0(self);
    callbackRef = wstr_ApplicationJson;
    bnet_Request_AddHeader_49740((char*)self, L"Accept", (void**)&callbackRef);
    return self;
}
