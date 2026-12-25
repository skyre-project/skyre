// name: WriteJsonObject  // src: GUESS (confidence: medium) (the object case of sub_141407e40: writes each member's value as JSON and adds it with the member's name; the twin of sub_1414081a0 for arrays)
// sub_141408460: writes an object value as a JSON object: each member's value as JSON of its own, added under the member's name.
// Returns `result`.
#include "bnet_b_fixed_string.h"
#include "bnet_support.h"

namespace {
// Opaque_141408460_builder: the JSON text being built (sub_1412ffec0 constructs it); src: SHAPE
struct Opaque_141408460_builder;
struct Opaque_141408460_value;

struct JsonWriter {
    bnet::FixedString<4096> text;        // 0000
    bnet::SmallVector<void*, 6> levels;  // 1020  the arrays and objects that are open
};
static_assert(offsetof(JsonWriter, levels) == 0x1020 && sizeof(JsonWriter) == 0x1070, "JsonWriter layout");

// Struct_141408460_member: a name and a value; src: SHAPE
struct Struct_141408460_member {
    bnet::FixedString<0x20> name;       // 00  // src: GUESS (medium)
    Opaque_141408460_value* value;      // 40  // src: GUESS (medium)
    unsigned char _pad_48[8];
};
static_assert(sizeof(Struct_141408460_member) == 0x50, "Struct_141408460_member layout");

// Struct_141408460_object: a value of the object type: its members in a small vector; src: SHAPE
struct Struct_141408460_object {
    const void* vtbl;                                       // 00
    int type;                                               // 08
    int pad0C;                                              // 0C
    bnet::SmallVector<Struct_141408460_member, 1> members;  // 10  // src: GUESS (medium)
};
static_assert(offsetof(Struct_141408460_object, members) == 0x10 && offsetof(Struct_141408460_object, members.inlineItems) == 0x30,
              "Struct_141408460_object layout");

// the member at this place; past the end, the first one of the vector's own buffer
__forceinline Struct_141408460_member* MemberAt(Struct_141408460_object* object, size_t number) {
    if (number >= object->members.size)
        return object->members.inlineItems;
    if (object->members.IsInline())
        return object->members.inlineItems + number;
    return object->members.first + number;
}
}  // namespace

extern "C" void JsonWriter_ctor_ffec0(Opaque_141408460_builder* self);  // 1412ffec0: constructor
extern "C" void JsonWriter_BeginObject(Opaque_141408460_builder* self);  // 141301070: begins an object
extern "C" void JsonWriter_EndObject(Opaque_141408460_builder* self);  // 1413010b0: ends an object
extern "C" void JsonWriter_WriteKeyAndValue(Opaque_141408460_builder* self, const char* name, const JsonWriter* json);  // 141300650: adds a member
extern "C" JsonWriter* JsonWriter_ctor_07e40(JsonWriter* result, const Opaque_141408460_value* value);  // 141407e40: writes a value
extern "C" void bnet_Buffer_dtor_89b60(bnet::SmallVector<void*, 6>* self);  // 141389b60: destructor

extern "C" Opaque_141408460_builder* sub_141408460(Opaque_141408460_builder* result /* src: GUESS (high) */, Struct_141408460_object* object /* src: GUESS (high) */) {
    JsonWriter_ctor_ffec0(result);
    JsonWriter_BeginObject(result);
    for (size_t i = 0; i < object->members.size; ++i) {
        Struct_141408460_member* member = MemberAt(object, i);  // src: GUESS (high)
        JsonWriter writer;  // src: GUESS (high)
        const JsonWriter* json = JsonWriter_ctor_07e40(&writer, member->value);  // src: GUESS (high)
        JsonWriter_WriteKeyAndValue(result, member->name.Get(), json);
        bnet_Buffer_dtor_89b60(&writer.levels);
        if (writer.text.first)
            bnet::Free(writer.text.first);
    }
    JsonWriter_EndObject(result);
    return result;
}
