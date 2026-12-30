#include "global_names.h"
// name: bnet::Mods::ListCollectionRequest::Base::Base  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141af5c30 and stores the arguments; class from base of the collection list requests)
// sub_141368430: ctor-like init; sets vtable, moves 16-byte src pair to +0x23028, adds "Accept: application/json" header.

namespace {
// Struct_141368430_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141368430_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x21FB0];
    unsigned char jsonWriter[0x1070];     // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long callback;        // 23028  src: GUESS (medium)
    unsigned long long callbackDeleter;        // 23030  src: GUESS (medium)
    unsigned long long error;        // 23038  src: GUESS (low)
};
static_assert(sizeof(Struct_141368430_self) == 0x23040, "Struct_141368430_self layout");
}
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void bnet_Request_AddAgentHeader_5d7f0(void* self);  // 14135d7f0
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" char DAT_141af5c30[];
extern "C" char str_141af2028[];
extern "C" char str_141b0d650[];

extern "C" void* sub_141368430(Struct_141368430_self* self, int requestId /* src: GUESS (medium) */, void* a3, int a4, void* callbackRef /* src: GUESS (medium) */, unsigned char a6, unsigned char a7) {
    bnet_Request_ctor_d39a0(self, requestId, a3, a4, a6, a7);
    self->vtbl = bnet_Mods_ListCollectionRequest_Base_vftable;
    JsonWriter_ctor_ffec0(&self->jsonWriter);
    self->callback = *(unsigned long long*)callbackRef;
    self->callbackDeleter = *((unsigned long long*)callbackRef + 1);
    *(unsigned long long*)callbackRef = 0;
    *((unsigned long long*)callbackRef + 1) = 0;
    self->error = 0;
    bnet_Request_AddAgentHeader_5d7f0(self);
    callbackRef = wstr_ApplicationJson;
    bnet_Request_AddHeader_49740((char*)self, wstr_Accept, &callbackRef);
    return self;
}
