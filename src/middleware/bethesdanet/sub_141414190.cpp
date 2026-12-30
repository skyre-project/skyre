#include "global_names.h"
// name: bnet::SessionResumeRequest::SessionResumeRequest  // src: FO4_PDB (bnet::SessionResumeRequest::SessionResumeRequest, obj ?, string sim 0.78)
// sub_141414190: constructs token-login object at a1 (vtable store, path/token setup), returns a1

namespace {
// Struct_141414190_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141414190_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x21FB0];
    unsigned char jsonWriter[0x8];  // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141414190_a1) == 0x21FC0, "Struct_141414190_a1 layout");
}
struct Q;
extern "C" char DAT_141b11218[];
extern "C" char DAT_141b111d8[];
extern "C" char DAT_141afaa60[];
extern "C" void SessionTokenRequest_ctor(void* self, void* s, int z, void* p, int n);  // 14145a330
extern "C" void bnet_Request_AddMaskedField_d4330(long long self, void* text);  // 1413d4330
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0

extern "C" void* sub_141414190(Struct_141414190_a1* self, void* token /* src: GUESS (low) */, void* callback /* src: GUESS (medium) */) {
    try {
        SessionTokenRequest_ctor(self, str_loginTokenLogin, 0, callback, 0x10);
        self->unk00 = DAT_141b11218;
        bnet_Request_AddMaskedField_d4330((long long)self, str_token);
        JsonWriter_BeginObject((char*)&self->jsonWriter);
        JsonWriter_WriteTextMember(&self->jsonWriter, str_token, token);
        JsonWriter_EndObject((Q*)&self->jsonWriter);
    } catch (...) {
        throw;
    }
    return self;
}
