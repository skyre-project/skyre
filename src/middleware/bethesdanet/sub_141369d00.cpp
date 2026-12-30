#include "global_names.h"
// name: bnet::Mods::SearchCuratedListsRequest::Base::Base  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141af87f8 and stores the arguments; class named after the one behind it, SearchCuratedListsRequest)
// sub_141369d00: init request-like object at self, move *a5 pair in, set Accept: application/json header.

namespace {
// Struct_141369d00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141369d00_self {
    char* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x21FB0];
    unsigned char jsonWriter[0x1070];     // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* callback;                     // 23028  src: GUESS (medium)
    void* callbackDeleter;                     // 23030  src: GUESS (medium)
    void* error;                     // 23038  src: GUESS (low)
};
static_assert(sizeof(Struct_141369d00_self) == 0x23040, "Struct_141369d00_self layout");
}
extern "C" char DAT_141af87f8[];
extern "C" char str_141af2028[];
extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void bnet_Request_AddAgentHeader_6a260(void* self);  // 14136a260
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0

extern "C" void* sub_141369d00(Struct_141369d00_self* self, int requestId /* src: GUESS (medium) */, void* url /* src: GUESS (low) */, int method /* src: GUESS (low) */, void* callback /* src: GUESS (low) */, unsigned char a6, unsigned char a7) {
    bnet_Request_ctor_d39a0(self, requestId, url, method, a6, a7);
    self->vtbl = bnet_Mods_SearchCuratedListsRequest_Base_vftable;
    JsonWriter_ctor_ffec0(&self->jsonWriter);
    self->callback = ((void**)callback)[0];
    self->callbackDeleter = ((void**)callback)[1];
    ((void**)callback)[0] = 0;
    ((void**)callback)[1] = 0;
    self->error = 0;
    bnet_Request_AddAgentHeader_6a260(self);
    callback = L"application/json";
    bnet_Request_AddHeader_49740((char*)self, wstr_Accept, &callback);
    return self;
}
