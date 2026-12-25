// name: JsonValue::GetText  // src: GUESS (confidence: medium) (writes the value into a local JSON text and copies that into the result)
// Gives the text of a JSON value.
#include "bnet_support.h"

using String = bnet::FixedString<4096>;
struct JsonWriter {
    String text;                         // 0000
    bnet::SmallVector<void*, 6> levels;  // 1020  the arrays and objects that are open
};
static_assert(offsetof(JsonWriter, levels) == 0x1020, "JsonWriter layout");
static_assert(sizeof(JsonWriter) == 0x1070, "JsonWriter layout");

extern "C" JsonWriter* JsonWriter_ctor_07e40(JsonWriter* result, const void* value);  // 141407e40: writes a value
extern "C" void FixedString_ctor_09850(void* result, const char* text);  // 141409850: makes a string from a text

extern "C" void* sub_1414597d0(const void* value, void* result) {
    JsonWriter writer;
    const JsonWriter* written = JsonWriter_ctor_07e40(&writer, value);
    FixedString_ctor_09850(result, written->text.Get());
    if (writer.levels.first != writer.levels.last)
        writer.levels.last = writer.levels.first;
    writer.levels.size = 0;
    writer.levels.FreeBlock();
    if (writer.text.first)
        bnet::Free(writer.text.first);
    return result;
}
