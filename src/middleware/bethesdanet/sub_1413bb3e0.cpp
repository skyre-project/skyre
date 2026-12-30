#include "global_names.h"
// name: bnet::Account::RecoverPasswordRequest::RecoverPasswordRequest  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141b069d8 and stores the arguments; class from url /accounts/recover/password)
// sub_1413bb3e0: builds the /accounts/recover/password request object (vtable stores, header/json setup, username field), returns this.

namespace {
// Struct_1413bb3e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413bb3e0_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x21FB0];
    unsigned char jsonWriter[0x8];  // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413bb3e0_self) == 0x21FC0, "Struct_1413bb3e0_self layout");
}
struct Q;
extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" void bnet_Request_AddAgentHeader_4a520(void* req);  // 14134a520
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddHeader_d4050(void* a, void* b);  // 1413d4050
extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" char DAT_141af2038[];
extern "C" char str_141af2028[];
extern "C" char str_141af2398[];
extern "C" char DAT_141b068f8[];
extern "C" char str_141b0d650[];
extern "C" char DAT_141b069d8[];
extern "C" char DAT_141b04038[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1413bb3e0(void* object /* src: GUESS (low) */, void* accountName /* src: GUESS (medium) */, void** ownedSlot /* src: GUESS (medium) */) {
    unsigned char v7 = 0;
    Struct_1413bb3e0_self* self = (Struct_1413bb3e0_self*)object;
    const wchar_t* contentType;
    bnet_Request_ctor_d39a0(object, 1, str_accountsRecoverPassword, 1, 0, v7);
    self->vtbl = bnet_HttpRequest_void_t_vftable;
    JsonWriter_ctor_ffec0(&self->jsonWriter);
    ((void**)self)[0x4605] = ownedSlot[0];
    ((void**)self)[0x4606] = ownedSlot[1];
    ownedSlot[0] = 0;
    ownedSlot[1] = 0;
    ((void**)self)[0x4607] = 0;
    bnet_Request_AddAgentHeader_4a520(object);
    contentType = (const wchar_t*)wstr_ApplicationJson;
    bnet_Request_AddHeader_49740((char*)self, wstr_Accept, (void**)&contentType);
    self->vtbl = DAT_141b069d8;
    bnet_Request_AddStandardHeaders(object);
    bnet_Request_AddHeader_d4050(object, str_ApplicationJson);
    JsonWriter_BeginObject((char*)&self->jsonWriter);
    JsonWriter_WriteTextMember(&self->jsonWriter, str_username, accountName);
    JsonWriter_EndObject((Q*)&self->jsonWriter);
    return object;
}
