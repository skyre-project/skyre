// name: JsonWriter::WriteMember  // src: GUESS (confidence: high) (writes a name and "true" or "false" if there is a value)
// Adds a member with a truth value to the JSON text, unless the value is not set.
#include "bnet_support.h"

struct OptionalBool {
    bool value;                         // 00
    bool hasValue;                      // 01
};
struct JsonWriter;
using String = bnet::FixedString<0x708>;
extern "C" void JsonWriter_BeginMember(JsonWriter* self);  // 1413006c0: the separator between two members
extern "C" void JsonWriter_WriteKey(JsonWriter* self, const char* name);  // 1413005b0: the name in quotes and a colon
extern "C" String* JsonText_FromBool(String* self, bool value);  // 141300420: "true" or "false"
extern "C" JsonWriter* FixedString_Append_8b8d0(JsonWriter* self, const char* text);  // 14128b8d0: appends to the text

extern "C" void sub_14136cb90(JsonWriter* self, const char* name, const OptionalBool* member) {
    if (!member->hasValue)
        return;
    JsonWriter_BeginMember(self);
    JsonWriter_WriteKey(self, name);
    String text;
    FixedString_Append_8b8d0(self, JsonText_FromBool(&text, member->value)->Get());
    ((bnet::Vector<char>*)&text)->FreeBlock();
}
