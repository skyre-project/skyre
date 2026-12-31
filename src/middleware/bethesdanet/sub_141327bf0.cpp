// name: JsonWriter::WriteMember  // src: GUESS (confidence: high) (writes a name and "true" or "false")
// Adds a member with a truth value to the JSON text.
#include "bnet_support.h"

struct JsonWriter;
using String = bnet::FixedString<0x708>;
extern "C" void JsonWriter_BeginMember(JsonWriter* self);  // 1413006c0: the separator between two members
extern "C" void JsonWriter_WriteKey(JsonWriter* self, const char* name);  // 1413005b0: the name in quotes and a colon
static_assert(sizeof(String) == 0x728, "String");
extern "C" String JsonText_FromBool(bool value);  // 141300420: "true" or "false"
extern "C" JsonWriter* FixedString_Append_8b8d0(JsonWriter* self, const char* text);  // 14128b8d0: appends to the text

extern "C" void sub_141327bf0(JsonWriter* self, const char* name, bool value) {
    JsonWriter_BeginMember(self);
    JsonWriter_WriteKey(self, name);
    FixedString_Append_8b8d0(self, JsonText_FromBool(value).Get());
}
