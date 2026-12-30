// name: bnet::Account::LinkExternalRequest::WriteBody  // src: GUESS (confidence: medium) (builds a request on the object at a1+0x21fb8 (username, payload, token) and finalises via JsonWriter::EndObject)
// sub_1413bf2a0: builds a request on the object at a1+0x21fb8 (username, payload, token) and finalises via sub_1413010b0.

namespace {
// Struct_1413bf2a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413bf2a0_a1 {
    unsigned char _pad_0[0x21FB8];
    unsigned char jsonWriter[0x8];  // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413bf2a0_a1) == 0x21FC0, "Struct_1413bf2a0_a1 layout");
}
struct Q;
extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0
extern "C" void JsonWriter_BeginObject_Named(void* self, const char* s);  // 141300ff0

extern "C" void sub_1413bf2a0(Struct_1413bf2a0_a1* self /* src: GUESS (medium) */, void* tokenText /* src: GUESS (medium) */, void* externalName /* src: GUESS (medium) */) {
    char* unk21FB8 = (char*)&self->jsonWriter;
    JsonWriter_BeginObject(unk21FB8);
    JsonWriter_WriteTextMember(unk21FB8, "external_username", externalName);
    JsonWriter_BeginObject_Named(unk21FB8, "payload");
    JsonWriter_WriteTextMember(unk21FB8, "token", tokenText);
    JsonWriter_EndObject((Q*)unk21FB8);
    return JsonWriter_EndObject((Q*)unk21FB8);
}
