// name: JsonWriter::WritePriceId  // src: GUESS (confidence: medium) (writes a separator, the name "price_id" and the value)
// Writes the member "price_id".
#include "bnet_support.h"

using String = bnet::FixedString<0x708>;
struct JsonWriter;
extern "C" void JsonWriter_BeginMember(JsonWriter* self);  // 1413006c0: the separator between two members
extern "C" void JsonWriter_WriteKey(JsonWriter* self, const char* name);  // 1413005b0: the name in quotes and a colon
extern "C" String* JsonText_FromUInt64(String* self, unsigned long long value);  // 1413003d0: formats the value
extern "C" String* FixedString_assign_Move_28600(String* self, String* other);  // 141328600: move assignment
extern "C" void FixedString_Append_8b8d0(JsonWriter* self, const char* text);  // 14128b8d0: Append

extern "C" void sub_1413738d0(JsonWriter* self, unsigned long long priceId) {
    JsonWriter_BeginMember(self);
    JsonWriter_WriteKey(self, "price_id");
    String text;
    bnet::SetEmpty((bnet::Vector<char>*)&text);
    text.length = 0;
    text.text[0] = 0;
    String formatted;
    FixedString_assign_Move_28600(&text, JsonText_FromUInt64(&formatted, priceId));
    ((bnet::Vector<char>*)&formatted)->FreeBlock();
    FixedString_Append_8b8d0(self, text.Get());
    if (text.first)
        bnet::Free(text.first);
}
