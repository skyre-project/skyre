// name: JsonWriter::JsonWriter  // src: GUESS (confidence: high) (makes the JSON text of a value of any type: object, array, truth value, numbers, text, bytes)
// Writes a value as JSON, whatever its type.
#include "bnet_b_fixed_string.h"
#include "bnet_fixed_string.h"

enum ValueType : int {
    kObject = 0,
    kArray = 1,
    kBool = 2,
    kInt = 3,
    kUnsignedInt = 4,
    kLong = 5,
    kUnsignedLong = 6,
    kDouble = 7,
    kText = 8,
    kBytes = 9,
};
struct Value;
struct ValueVtbl {
    void* slots00[6];                     // 00
    const char* (*GetText)(Value* self);  // 30
};
struct Value {
    const ValueVtbl* vtbl;              // 00
    int type;                           // 08
    int pad0C;                          // 0C
    union {                             // 10
        bool truth;
        int number;
        unsigned int unsignedNumber;
        long long longNumber;
        unsigned long long unsignedLong;
        double real;
    };
};
static_assert(offsetof(Value, real) == 0x10, "Value layout");
struct JsonWriter {
    bnet::FixedString<4096> text;        // 0000
    bnet::SmallVector<void*, 6> levels;  // 1020  the arrays and objects that are open
};
static_assert(sizeof(JsonWriter) == 0x1070, "JsonWriter layout");
using ValueText = bnet::FixedString<1800>;

extern "C" void* JsonWriter_ctor_ffec0(JsonWriter* self);  // 1412ffec0: constructor
extern "C" void WriteJsonObject(JsonWriter* self, Value* object);  // 141408460: these three construct it, too
extern "C" void WriteJsonArray(JsonWriter* self, Value* array);  // 1414081a0
extern "C" void JsonWriter_ctor_082b0(JsonWriter* self, Value* bytes);  // 1414082b0: as base64
extern "C" void FixedString_assign_07b70(bnet::FixedString<4096>* self, const char* text);  // 141407b70: operator=, with the escapes that JSON needs
extern "C" ValueText* JsonText_FromBool(ValueText* result, bool value);  // 141300420: these write one value
extern "C" ValueText* FixedString_FixedString_Format_fff60(ValueText* result, int value);  // 1412fff60
extern "C" ValueText* FixedString_FixedString_Format_fffb0(ValueText* result, unsigned int value);  // 1412fffb0
extern "C" ValueText* JsonText_FromInt64(ValueText* result, long long value);  // 141300380
extern "C" ValueText* JsonText_FromUInt64(ValueText* result, unsigned long long value);  // 1413003d0
extern "C" ValueText* JsonText_FromDouble(ValueText* result, double value);  // 141300100
extern "C" void bnet_FixedString_Append_00740(bnet::FixedString<4096>* self, const char* text);  // 141300740: Append

// The text of one value is made in a buffer of its own, then copied.
template <class T>
static __forceinline void WriteValue(JsonWriter* self, ValueText* (*write)(ValueText* result, T value), T value) {
    struct Buffer : ValueText {
        __forceinline ~Buffer() { bnet::FreeText(this); }
    } buffer;
    const char* text = write(&buffer, value)->Get();
    bnet::ClearString(&self->text);
    bnet_FixedString_Append_00740(&self->text, text);
}

extern "C" JsonWriter* sub_141407e40(JsonWriter* self, Value* value) {
    switch (value->type) {
    case kObject:
        WriteJsonObject(self, value);
        break;
    case kArray:
        WriteJsonArray(self, value);
        break;
    case kBool:
        JsonWriter_ctor_ffec0(self);
        WriteValue(self, JsonText_FromBool, value->truth);
        break;
    case kInt:
        JsonWriter_ctor_ffec0(self);
        WriteValue(self, FixedString_FixedString_Format_fff60, value->number);
        break;
    case kUnsignedInt:
        JsonWriter_ctor_ffec0(self);
        WriteValue(self, FixedString_FixedString_Format_fffb0, value->unsignedNumber);
        break;
    case kLong:
        JsonWriter_ctor_ffec0(self);
        WriteValue(self, JsonText_FromInt64, value->longNumber);
        break;
    case kUnsignedLong:
        JsonWriter_ctor_ffec0(self);
        WriteValue(self, JsonText_FromUInt64, value->unsignedLong);
        break;
    case kDouble:
        JsonWriter_ctor_ffec0(self);
        WriteValue(self, JsonText_FromDouble, value->real);
        break;
    case kText:
        JsonWriter_ctor_ffec0(self);
        FixedString_assign_07b70(&self->text, value->vtbl->GetText(value));
        break;
    case kBytes:
        JsonWriter_ctor_082b0(self, value);
        break;
    default:
        JsonWriter_ctor_ffec0(self);
        break;
    }
    return self;
}
