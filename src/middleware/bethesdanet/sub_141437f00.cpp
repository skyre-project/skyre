#include "global_names.h"
// name: bnet::Session::GameAccountGameCodeAuthRequest::GameAccountGameCodeAuthRequest  // src: FO4_PDB (bnet::Session::GameAccountGameCodeAuthRequest::GameAccountGameCodeAuthRequest, obj ?, string sim 0.84)
// sub_141437f00: constructs the game-code-login object at a1, initialises its code sub-object at +0x21fb8, returns a1.

namespace {
// Struct_141437f00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141437f00_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x21FB0];
    unsigned char jsonWriter[0x8];  // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141437f00_a1) == 0x21FC0, "Struct_141437f00_a1 layout");
}
struct Q;
extern "C" char DAT_141b16e58[];
extern "C" char DAT_141b16ea0[];
extern "C" char str_141b0cb74[];
extern "C" void SessionTokenRequest_ctor(void* self, const char* s, int z, void* p, unsigned int n);  // 14145a330
extern "C" void bnet_Request_AddMaskedField_d4330(long long self, void* text);  // 1413d4330
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0

extern "C" void* sub_141437f00(Struct_141437f00_a1* self, void* code /* src: GUESS (low) */, void* callback /* src: GUESS (medium) */) {
    try {
        SessionTokenRequest_ctor(self, str_gameAccountGameCodeLogin, 0, callback, 0x10);
        self->unk00 = DAT_141b16ea0;
        bnet_Request_AddMaskedField_d4330((long long)self, str_code);
        char* m = (char*)&self->jsonWriter;
        JsonWriter_BeginObject(m);
        JsonWriter_WriteTextMember(m, str_code, code);
        JsonWriter_EndObject((Q*)m);
    } catch (...) {
        throw;
    }
    return self;
}
