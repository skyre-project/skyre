#include "global_names.h"
// name: bnet::Legal::ListDocumentsRequest::Base::Base  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141b13948 and stores the arguments; class named after the one behind it, ListDocumentsRequest)
// locals: src: GUESS (confidence: medium) (named from their use)
// Constructs the HTTP request object and sets the "Accept: application/json" header; returns self.

namespace {
// Struct_1414241f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414241f0_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x21FB0];
    unsigned char jsonWriter[0x1070];     // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long callback;        // 23028  src: GUESS (medium)
    unsigned long long callbackDeleter;        // 23030  src: GUESS (medium)
    unsigned long long error;        // 23038  src: GUESS (low)
};
static_assert(sizeof(Struct_1414241f0_self) == 0x23040, "Struct_1414241f0_self layout");
}
extern "C" char DAT_141b13948[];
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void bnet_Request_AddAgentHeader_24810(void* self);  // 141424810
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740

extern "C" void* sub_1414241f0(Struct_1414241f0_self* self, unsigned int requestId /* src: GUESS (medium) */, void* argument /* src: GUESS (medium) */, int queue /* src: GUESS (medium) */, const wchar_t* urlText /* src: GUESS (medium) */, unsigned char a6, unsigned char a7) {
    bnet_Request_ctor_d39a0(self, requestId, argument, queue, a6, a7);
    self->vtbl = bnet_Legal_ListDocumentsRequest_Base_vftable;
    JsonWriter_ctor_ffec0(&self->jsonWriter);
    const wchar_t* copy = urlText;
    self->callback = *(unsigned long long*)copy;
    self->callbackDeleter = *((unsigned long long*)copy + 1);
    *(unsigned long long*)copy = 0;
    *((unsigned long long*)copy + 1) = 0;
    self->error = 0;
    bnet_Request_AddAgentHeader_24810(self);
    urlText = L"application/json";
    bnet_Request_AddHeader_49740((char*)self, L"Accept", (void**)&urlText);
    return self;
}
