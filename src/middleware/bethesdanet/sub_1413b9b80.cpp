#include "global_names.h"
// name: bnet::Account::DeviceAuthStatusRequest::WriteBody  // src: GUESS (confidence: medium) (resolves a2's token pointer (or inline buffer at +0x30) and calls bnet::Url::AppendQuery_14128ab20 on this+0x21fb8, then tail-calls JsonWriter::EndObject)
// sub_1413b9b80: resolves a2's token pointer (or inline buffer at +0x30) and calls sub_14128ab20 on this+0x21fb8, then tail-calls sub_1413010b0.

namespace {
// Struct_1413b9b80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b9b80_a1 {
    unsigned char _pad_0[0x21FB8];
    unsigned char jsonWriter[0x8];  // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413b9b80_a1) == 0x21FC0, "Struct_1413b9b80_a1 layout");
}

namespace {
// Struct_1413b9b80_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b9b80_a2 {
    unsigned char _pad_0[0x10];
    char* bufferStart;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    char* bufferEnd;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    unsigned char inlineBuffer[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413b9b80_a2) == 0x38, "Struct_1413b9b80_a2 layout");
}
struct Q;
extern "C" char DAT_141afaa60[];
extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0

extern "C" void sub_1413b9b80(Struct_1413b9b80_a1* self /* src: GUESS (medium) */, Struct_1413b9b80_a2* object /* src: GUESS (low) */) {
    char* unk21FB8 = (char*)&self->jsonWriter;
    JsonWriter_BeginObject(unk21FB8);
    char* r8 = object->bufferStart;
    if (object->bufferEnd == r8)
        r8 = (char*)&object->inlineBuffer;
    JsonWriter_WriteTextMember(unk21FB8, str_token, r8);
    return JsonWriter_EndObject((Q*)unk21FB8);
}
