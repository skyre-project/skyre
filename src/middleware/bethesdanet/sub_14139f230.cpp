#include "global_names.h"
// name: bnet::Wallet::ListWalletsRequest::Base::Base  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141b015f8 and stores the arguments; class named after the one behind it, ListWalletsRequest)
// Constructor-style init: base init, vtable store, 16-byte source move, then header "Accept: application/json".

namespace {
// Struct_14139f230_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14139f230_s {
    char* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x21FB0];
    unsigned char jsonWriter[0x1070];     // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long callback;        // 23028  src: GUESS (medium)
    unsigned long long callbackDeleter;        // 23030  src: GUESS (medium)
    unsigned long long error;        // 23038  src: GUESS (low)
};
static_assert(sizeof(Struct_14139f230_s) == 0x23040, "Struct_14139f230_s layout");
}
extern "C" char DAT_141b015f8[];
extern "C" char str_141b0d650[];
extern "C" char str_141af2028[];
extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void bnet_Request_AddAgentHeader_9fa10(void* self);  // 14139fa10
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0

extern "C" void* sub_14139f230(void* self, int requestId /* src: GUESS (medium) */, void* a3, int a4, unsigned long long* source /* src: GUESS (medium) */, unsigned char a6, unsigned char a7) {
    Struct_14139f230_s* s = (Struct_14139f230_s*)self;
    bnet_Request_ctor_d39a0(self, requestId, a3, a4, a6, a7);
    s->vtbl = bnet_Wallet_ListWalletsRequest_Base_vftable;
    JsonWriter_ctor_ffec0(&s->jsonWriter);
    s->callback = source[0];
    s->callbackDeleter = source[1];
    source[0] = 0;
    source[1] = 0;
    s->error = 0;
    bnet_Request_AddAgentHeader_9fa10(s);
    void* src = wstr_ApplicationJson;
    bnet_Request_AddHeader_49740((char*)s, wstr_Accept, &src);
    return s;
}
