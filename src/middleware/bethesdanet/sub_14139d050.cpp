// name: bnet::Wallet::BalanceRequest::Base::Base  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141b00fc0 and stores the arguments; class named after the one behind it, BalanceRequest)
// sub_14139d050: object init -- base init, vtable set, move 16-byte buffer, reset, set Accept: application/json header.
#include "types/Struct_14134dc00.h"
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_14139d050_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14139d050_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x21FB0];
    unsigned char unk21FB8;  // 21FB8
    unsigned char _pad_21FB9[0x106F];
    void* callback;                     // 23028  src: GUESS (medium)
    void* callbackDeleter;                     // 23030  src: GUESS (medium)
    void* error;                     // 23038  src: GUESS (low)
};
static_assert(sizeof(Struct_14139d050_self) == 0x23040, "Struct_14139d050_self layout");
}

extern "C" char DAT_141b00fc0[];
extern "C" char str_141af2028[];
extern "C" char str_141b0d650[];
extern "C" void JsonWriter_ctor_ffec0(void*);  // 1412ffec0
extern "C" void bnet_Request_AddAgentHeader_9d700(void*);  // 14139d700
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0

extern "C" void* sub_14139d050(Struct_14134dc00* self, int code /* src: GUESS (low) */, void* url /* src: GUESS (low) */, int a4, void** source /* src: GUESS (medium) */, unsigned char a6, unsigned char a7) {
    bnet_Request_ctor_d39a0(self, code, url, a4, a6, a7);
    self->unk00 = bnet_Wallet_BalanceRequest_Base_vftable;
    JsonWriter_ctor_ffec0(&(*(unsigned char*)&self->jsonWriter));
    self->callback = source[0];
    self->callbackDeleter = source[1];
    source[0] = 0;
    source[1] = 0;
    self->error = 0;
    bnet_Request_AddAgentHeader_9d700(self);
    source = (void**)wstr_ApplicationJson;
    bnet_Request_AddHeader_49740((char*)self, wstr_Accept, (void**)&source);
    return self;
}
