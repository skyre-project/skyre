#include "global_names.h"
// name: bnet::Account::AccountLinkingRequest::WriteBody  // src: GUESS (confidence: medium) (offsets a1 by 0x21fb8, runs init/config calls on that subobject, then tail-calls JsonWriter::EndObject)
// sub_1413ad6b0: offsets a1 by 0x21fb8, runs init/config calls on that subobject, then tail-calls sub_1413010b0.

namespace {
// Struct_1413ad6b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413ad6b0_a1 {
    unsigned char _pad_0[0x21FB8];
    unsigned char jsonWriter[0x8];  // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413ad6b0_a1) == 0x21FC0, "Struct_1413ad6b0_a1 layout");
}
struct Q;
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_BeginObject_Named(void* self, const char* s);  // 141300ff0
extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0
extern "C" char str_141b03b68[];
extern "C" char DAT_141afaa60[];

extern "C" void sub_1413ad6b0(Struct_1413ad6b0_a1* self /* src: GUESS (medium) */, void* tokenText /* src: GUESS (medium) */) {
    char* unk21FB8 = (char*)&self->jsonWriter;
    JsonWriter_BeginObject(unk21FB8);
    JsonWriter_BeginObject_Named(unk21FB8, str_payload);
    JsonWriter_WriteTextMember(unk21FB8, str_token, tokenText);
    JsonWriter_EndObject((Q*)unk21FB8);
    JsonWriter_EndObject((Q*)unk21FB8);
}
