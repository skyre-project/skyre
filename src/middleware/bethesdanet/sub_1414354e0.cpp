// name: bnet::Session::GameCodeAuthRequest::GameCodeAuthRequest  // src: FO4_PDB (bnet::Session::GameCodeAuthRequest::GameCodeAuthRequest, obj ?, string sim 0.84)
// Constructs a game-code-login object: base init, vtable store, sub-object init and setup calls; returns this.
#include <windows.h>
#include <stddef.h>
#include "global_names.h"

namespace {
// Struct_1414354e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414354e0_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x21FB0];
    unsigned char jsonWriter[0x8];  // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414354e0_a1) == 0x21FC0, "Struct_1414354e0_a1 layout");
}

struct Q;

extern "C" char DAT_141b16298[];
extern "C" char str_141b16258[];
extern "C" char str_141b0cb74[];

extern "C" void SessionTokenRequest_ctor(void* self, void* s, int z, long long r9, unsigned int n);  // 14145a330
extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0
extern "C" void bnet_Request_AddMaskedField_d4330(long long self, void* text);  // 1413d4330

extern "C" void* sub_1414354e0(Struct_1414354e0_a1* self, void* code /* src: GUESS (low) */, long long callback /* src: GUESS (medium) */) {
    try {
        SessionTokenRequest_ctor(self, str_gameCodeLogin, 0, callback, 0x10);
        self->unk00 = DAT_141b16298;
        bnet_Request_AddMaskedField_d4330((long long)self, str_code);
        JsonWriter_BeginObject((char*)&self->jsonWriter);
        JsonWriter_WriteTextMember(&self->jsonWriter, str_code, code);
        JsonWriter_EndObject((Q*)&self->jsonWriter);
    } catch (...) {
        throw;
    }
    return self;
}
