#include "global_names.h"
// name: bnet::Mods::UpdateFirstPartyEntitlementsRequest::WriteToken  // src: GUESS (confidence: medium) (Calls JsonWriter::BeginObject and bnet::Url::AppendQuery_14128ab20 on this+0x21fb8 with "token", then tail-calls JsonWriter::EndObject)
// Calls sub_141301070 and sub_14128ab20 on this+0x21fb8 with "token", then tail-calls sub_1413010b0.

namespace {
// Struct_141374390_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141374390_a1 {
    unsigned char _pad_0[0x21FB8];
    unsigned char jsonWriter[0x8];  // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141374390_a1) == 0x21FC0, "Struct_141374390_a1 layout");
}
struct Q;
extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0
extern "C" char DAT_141afaa60[];

extern "C" void sub_141374390(Struct_141374390_a1* self /* src: GUESS (medium) */, void* authToken /* src: GUESS (low) */) {
    char* unk21FB8 = (char*)&self->jsonWriter;
    JsonWriter_BeginObject(unk21FB8);
    JsonWriter_WriteTextMember(unk21FB8, str_token, authToken);
    JsonWriter_EndObject((Q*)unk21FB8);
}
