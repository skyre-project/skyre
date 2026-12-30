#include "global_names.h"
// name: bnet::SessionRefreshRequest::SessionRefreshRequest  // src: FO4_PDB (bnet::SessionRefreshRequest::SessionRefreshRequest, obj ?, string sim 0.82)
// sub_141413ff0: constructs a session-token object at this (vtable store, string init, member ctor/init at +0x21fb8), returns this.

namespace {
// Struct_141413ff0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141413ff0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x21FB0];
    unsigned char jsonWriter[0x8];  // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141413ff0_self) == 0x21FC0, "Struct_141413ff0_self layout");
}
struct Q;
extern "C" char DAT_141b11110[];
extern "C" char DAT_141b11150[];
extern "C" char DAT_141b06fb0[];
extern "C" void SessionTokenRequest_ctor(void* self, void* s, int zero, long long callback, int flags);  // 14145a330
extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0
extern "C" void bnet_Request_AddMaskedField_d4330(long long self, void* text);  // 1413d4330

extern "C" void* sub_141413ff0(Struct_141413ff0_self* self, void* token /* src: GUESS (low) */, long long callback /* src: GUESS (medium) */) {
    SessionTokenRequest_ctor(self, str_refreshSession, 0, callback, 0x10);
    self->unk00 = DAT_141b11150;
    bnet_Request_AddMaskedField_d4330((long long)self, str_sessionToken);
    JsonWriter_BeginObject((char*)&self->jsonWriter);
    JsonWriter_WriteTextMember(&self->jsonWriter, str_sessionToken, token);
    JsonWriter_EndObject((Q*)&self->jsonWriter);
    return self;
}
