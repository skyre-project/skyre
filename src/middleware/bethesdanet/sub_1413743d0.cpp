// name: bnet::Request::WriteEmptyBody  // src: GUESS (confidence: medium) (calls JsonWriter::BeginObject(self+0x21fb8), then tail-calls JsonWriter::EndObject with the same pointer)
// sub_1413743d0: calls sub_141301070(self+0x21fb8), then tail-calls sub_1413010b0 with the same pointer.

namespace {
// Struct_1413743d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413743d0_a1 {
    unsigned char _pad_0[0x21FB8];
    unsigned char unk21FB8[0x8];  // 21FB8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413743d0_a1) == 0x21FC0, "Struct_1413743d0_a1 layout");
}
struct Q;
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0

extern "C" void sub_1413743d0(Struct_1413743d0_a1* a1) {
    char* v1 = (char*)&a1->unk21FB8;
    JsonWriter_BeginObject(v1);
    return JsonWriter_EndObject((Q*)v1);
}
