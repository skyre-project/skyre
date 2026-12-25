// name: WriteJsonArray  // src: GUESS (confidence: medium) (writes each value of a list as JSON and pushes it into an array)
// Writes a list of values as a JSON array.
#include "bnet_support.h"

struct JsonBuilder;
struct JsonWriter {
    bnet::FixedString<4096> text;        // 0000
    bnet::SmallVector<void*, 6> levels;  // 1020  the arrays and objects that are open
};
static_assert(offsetof(JsonWriter, levels) == 0x1020, "JsonWriter layout");
static_assert(sizeof(JsonWriter) == 0x1070, "JsonWriter layout");
struct ValueList;
struct ValueListVtbl {
    void* slots00[6];                                        // 00
    const void* (*GetItem)(ValueList* self, size_t number);  // 30
    void* unk38;                                             // 38
    size_t (*GetSize)(ValueList* self);                      // 40
};
struct ValueList {
    const ValueListVtbl* vtbl;  // 00
};

extern "C" void JsonWriter_ctor_ffec0(JsonBuilder* self);  // 1412ffec0: constructor
extern "C" void JsonWriter_BeginArray(JsonBuilder* self);  // 141300d00: begins an array
extern "C" void JsonWriter_EndArray(JsonBuilder* self);  // 141300d40: ends an array
extern "C" void bnet_impl_JsonBuilder_Push(JsonBuilder* self, const JsonWriter* json);  // 141301110: Push
extern "C" JsonWriter* JsonWriter_ctor_07e40(JsonWriter* result, const void* value);  // 141407e40: writes a value
extern "C" void bnet_Buffer_dtor_89b60(bnet::SmallVector<void*, 6>* self);  // 141389b60: destructor

extern "C" JsonBuilder* sub_1414081a0(JsonBuilder* result, ValueList* values) {
    JsonWriter_ctor_ffec0(result);
    JsonWriter_BeginArray(result);
    for (size_t i = 0; i < values->vtbl->GetSize(values); ++i) {
        JsonWriter writer;
        bnet_impl_JsonBuilder_Push(result, JsonWriter_ctor_07e40(&writer, values->vtbl->GetItem(values, i)));
        bnet_Buffer_dtor_89b60(&writer.levels);
        if (writer.text.first)
            bnet::Free(writer.text.first);
    }
    JsonWriter_EndArray(result);
    return result;
}
