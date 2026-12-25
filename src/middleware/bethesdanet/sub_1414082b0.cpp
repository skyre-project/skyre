// name: JsonWriter::JsonWriter(bytes)  // src: GUESS (confidence: medium) (JsonWriter::JsonWriter (sub_141407e40) makes the JSON text of a value of type bytes with it)
// sub_1414082b0: makes the JSON text of a value that holds bytes: the bytes as a Base64 text (made in a local buffer), written as a
// JSON string with its escapes. Returns `self`.
#include "bnet_base64.h"
#include "bnet_b_fixed_string.h"
#include "bnet_small_vector_ends.h"

namespace {
// A JSON value of type bytes; src: SHAPE
struct Struct_1414082b0_value {
    const void* vtbl;                           // 00
    int type;                                   // 08  9: bytes
    int pad0C;                                  // 0C
    bnet::SmallVector<unsigned char, 1> bytes;  // 10  how many fit into it does not matter here  // src: GUESS (high)
};
static_assert(offsetof(Struct_1414082b0_value, bytes) == 0x10 && offsetof(Struct_1414082b0_value, bytes.inlineItems) == 0x30, "Struct_1414082b0_value layout");

// JsonWriter: the text first; src: SHAPE
struct Struct_1414082b0_writer {
    bnet::FixedString<4096> text;  // 0000
};
}  // namespace

extern "C" void* JsonWriter_ctor_ffec0(Struct_1414082b0_writer* self);  // 1412ffec0: constructor
extern "C" void FixedString_assign_07b70(bnet::FixedString<4096>* self, const char* text);  // 141407b70: operator=, with the escapes that JSON needs

extern "C" Struct_1414082b0_writer* sub_1414082b0(Struct_1414082b0_writer* self /* src: GUESS (high) */, Struct_1414082b0_value* value /* src: GUESS (high) */) {
    bnet::LocalFixedString<1500> base64;  // src: GUESS (high)
    bnet::EncodeBase64(bnet::ItemsOf(&value->bytes), value->bytes.size, &base64);
    JsonWriter_ctor_ffec0(self);
    FixedString_assign_07b70(&self->text, base64.Get());
    return self;
}
