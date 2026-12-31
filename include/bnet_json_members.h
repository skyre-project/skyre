// bnet_json_members.h -- the functions of the client library's JsonWriter, and how retail writes a member whose value first becomes a text of
// its own. src: EXE (JSON), GUESS (confidence: medium) (what the functions do)
#pragma once
#include "bnet_b_fixed_string.h"
#include "bnet_vector.h"

namespace bnet {

using JsonValueText = FixedString<0x700>;  // a value as JSON has it
struct JsonWriter {
    FixedString<0x1000> text;       // 0000
    SmallVector<long long, 3> open;  // 1020  the objects and arrays that are not finished yet
};

template <class T> struct OptionalValue {
    T value;
    bool hasValue;
};

}  // namespace bnet

extern "C" void JsonWriter_BeginObject(bnet::JsonWriter* json);  // 141301070: {
extern "C" void JsonWriter_BeginObject_Named(bnet::JsonWriter* json, const char* name);  // 141300ff0: a member that is an object
extern "C" void JsonWriter_BeginObject_AsMember(bnet::JsonWriter* json);  // 141301190: an object in an array
extern "C" void JsonWriter_EndObject(bnet::JsonWriter* json);  // 1413010b0: }
extern "C" void JsonWriter_BeginArray_Named(bnet::JsonWriter* json, const char* name);  // 141300c80: a member that is an array
extern "C" void JsonWriter_EndArray(bnet::JsonWriter* json);  // 141300d40: ]
extern "C" void JsonWriter_WriteTextMember(bnet::JsonWriter* json, const char* name, const char* value);  // 14128ab20: a member that is a text
extern "C" void JsonWriter_WriteMember_27bf0(bnet::JsonWriter* json, const char* name, bool value);  // 141327bf0: a member that is true or false
extern "C" void JsonWriter_WriteString(bnet::JsonWriter* json, const char* value);  // 141327e90: a text in an array
extern "C" void JsonWriter_BeginMember(bnet::JsonWriter* json);  // 1413006c0: the comma before a member
extern "C" void JsonWriter_WriteKey(bnet::JsonWriter* json, const char* name);  // 1413005b0: the name of a member
extern "C" void FixedString_Append_8b8d0(bnet::FixedString<0x1000>* self, const char* text);  // 14128b8d0: adds a text
static_assert(sizeof(bnet::JsonValueText) == 0x720, "bnet::JsonValueText layout");
extern "C" bnet::JsonValueText JsonText_FromString(const char* text);  // 141300150: these four make a value
extern "C" bnet::JsonValueText JsonText_FromUInt64(unsigned long long value);  // 1413003d0
extern "C" bnet::JsonValueText JsonText_FromBool(bool value);  // 141300420
extern "C" bnet::JsonValueText FixedString_FixedString_Format_fffb0(int value);  // 1412fffb0

namespace bnet {

template <class T, size_t kInline> __forceinline const T* Begin(const SmallVector<T, kInline>* self) {
    return self->IsInline() ? self->inlineItems : self->first;
}

__forceinline JsonValueText MakeJson(const char* value) { return JsonText_FromString(value); }
__forceinline JsonValueText MakeJson(unsigned long long value) { return JsonText_FromUInt64(value); }
__forceinline JsonValueText MakeJson(bool value) { return JsonText_FromBool(value); }
__forceinline JsonValueText MakeJson(int value) { return FixedString_FixedString_Format_fffb0(value); }

template <class T> __forceinline void WriteValue(JsonWriter* json, T value) {
    FixedString_Append_8b8d0(&json->text, MakeJson(value).Get());
}
template <class T> __forceinline void WriteValueMember(JsonWriter* json, const char* name, T value) {
    JsonWriter_BeginMember(json);
    JsonWriter_WriteKey(json, name);
    WriteValue(json, value);
}

}  // namespace bnet
