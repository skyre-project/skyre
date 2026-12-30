// name: bnet::Entitlements::FulfillFirstPartyRequest::WriteEmptyBody  // src: GUESS (confidence: medium) (calls JsonWriter::BeginObject on this+0x21fb8, then tail-calls JsonWriter::EndObject on the same object)
// sub_141488090: calls sub_141301070 on this+0x21fb8, then tail-calls sub_1413010b0 on the same object.

namespace {
// Struct_141488090_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141488090_a1 {
    unsigned char _pad_0[0x21FB8];
    unsigned char jsonWriter[0x8];  // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141488090_a1) == 0x21FC0, "Struct_141488090_a1 layout");
}
struct Q;
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0

extern "C" void sub_141488090(Struct_141488090_a1* self /* src: GUESS (high) */) {
    char* p = (char*)&self->jsonWriter;
    JsonWriter_BeginObject(p);
    JsonWriter_EndObject((Q*)p);
}
