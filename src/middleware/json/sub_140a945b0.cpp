// name: Json::StyledStreamWriter::writeValue  // src: FO4_PDB (order: between 140a93fd0 and 140a94cc0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1400, here 1796)
// Writes a value as text, objects with a member in each line.
#include <string.h>
#include "jsoncpp_value.h"
#include "global_names.h"

namespace {
struct Writer {
    msvc::Vector<msvc::String> childValues;  // 00  texts that are not written yet
    void* document;                          // 18  std::ostream
    msvc::String indentString;               // 20
    int rightMargin;                         // 40
    int pad44;                               // 44
    msvc::String indentation;                // 48  what is added in each level
    bool addChildValues : 1;                 // 68
    bool indented : 1;  //     the indentation of this line is written
};
static_assert(offsetof(Writer, indentation) == 0x48, "Writer layout");
}

extern "C" msvc::String* std_string_ctor_0cbc0(msvc::String* self, const msvc::String* source);  // 14010cbc0: the copy constructor
extern "C" void std_vector_std_string_Emplace_reallocate_0e7e0(msvc::Vector<msvc::String>* self, msvc::String* where, const msvc::String* value);  // 14010e7e0: makes room and copies
extern "C" void DestroyStringRange(msvc::String* first, msvc::String* last);  // 14010ea70: destroys strings
extern "C" msvc::String* std_string_append_14530(msvc::String* self, const char* text, size_t size);  // 140114530: append
extern "C" void* std_Insert_string(void* stream, const char* text, size_t size);  // 140a7a870: writes a text
extern "C" void* std_write_82b80(void* stream, const char* text);  // 140382b80: operator<<(const char*)
extern "C" void* std_write_78a60(void* stream, char c);  // 140a78a60: operator<<(char)
extern "C" Json::Value* DAT_14325a7f0;  // Value::null
extern "C" long long Json_Value_asInt64(const Json::Value* value);  // 140a805c0: asInt64
extern "C" unsigned long long Json_Value_asUInt64(const Json::Value* value);  // 140a80e40: asUInt64
extern "C" double Json_Value_asDouble(const Json::Value* value);  // 140a802e0: asDouble
extern "C" const char* Json_Value_asCString(const Json::Value* value);  // 140a801c0: asCString
extern "C" bool Json_Value_asBool(const Json::Value* value);  // 140a80060: asBool
extern "C" const Json::Value* Json_Value_find(const Json::Value* value, const char* key, const char* end);  // 140a844e0: find
extern "C" void Json_Value_getMemberNames(const Json::Value* value, msvc::Vector<msvc::String>* names);  // 140a85cf0: getMemberNames
extern "C" msvc::String* Json_valueToString_91220(msvc::String* result, long long value);  // 140a91220: valueToString
extern "C" msvc::String* Json_valueToString_91320(msvc::String* result, unsigned long long value);  // 140a91320
extern "C" msvc::String* Json_valueToString_91120(msvc::String* result, double value);  // 140a91120
extern "C" msvc::String* Json_valueToQuotedString(msvc::String* result, const char* value);  // 140a8ff20: valueToQuotedString
extern "C" void Json_StyledStreamWriter_pushValue(Writer* self, const msvc::String* value);  // 140a89760: pushValue
extern "C" void Json_StyledStreamWriter_writeWithIndent(Writer* self, const msvc::String* value);  // 140a95590: writeWithIndent
extern "C" void Json_StyledStreamWriter_unindent(Writer* self);  // 140a8f810: unindent
extern "C" void Json_StyledStreamWriter_writeArrayValue(Writer* self, const Json::Value* value);  // 140a91c90: writeArrayValue
extern "C" void Json_StyledStreamWriter_writeCommentBeforeValue(Writer* self, const Json::Value* value);  // 140a93150: writeCommentBeforeValue
extern "C" void Json_StyledStreamWriter_writeCommentAfterValueOnSameLine(Writer* self, const Json::Value* value);  // 140a929c0: writeCommentAfterValueOnSameLine
extern "C" void sub_140a945b0(Writer* self, const Json::Value* value);

namespace {
__forceinline void Write(Writer* self, const msvc::String& text) { std_Insert_string(self->document, text.Data(), text.size); }

__forceinline void PushValue(Writer* self, const char* text) {
    msvc::String value;
    Json::ConstructString(&value, text, strlen(text));
    if (!self->addChildValues) {
        Write(self, value);
    } else if (self->childValues.endOfBlock != self->childValues.last) {
        std_string_ctor_0cbc0(self->childValues.last, &value);
        ++self->childValues.last;
    } else {
        std_vector_std_string_Emplace_reallocate_0e7e0(&self->childValues, self->childValues.last, &value);
    }
    value.Tidy();
}
__forceinline void PushValue(Writer* self, msvc::String* value) {
    Json_StyledStreamWriter_pushValue(self, value);
    value->Tidy();
}

__forceinline void WriteMembers(Writer* self, const Json::Value* value, const msvc::Vector<msvc::String>& names) {
    msvc::String text;
    Json::ConstructString(&text, "{", 1);
    Json_StyledStreamWriter_writeWithIndent(self, &text);
    text.Tidy();
    std_string_append_14530(&self->indentString, self->indentation.Data(), self->indentation.size);
    for (const msvc::String* name = names.first;;) {
        const Json::Value* child = Json_Value_find(value, name->Data(), name->Data() + name->size);
        if (!child)
            child = Json_Value_nullRef;
        Json_StyledStreamWriter_writeCommentBeforeValue(self, child);
        Json_StyledStreamWriter_writeWithIndent(self, Json_valueToQuotedString(&text, name->Data()));
        text.Tidy();
        std_write_82b80(self->document, " : ");
        sub_140a945b0(self, child);
        if (++name == names.last) {
            Json_StyledStreamWriter_writeCommentAfterValueOnSameLine(self, child);
            break;
        }
        std_write_82b80(self->document, ",");
        Json_StyledStreamWriter_writeCommentAfterValueOnSameLine(self, child);
    }
    Json_StyledStreamWriter_unindent(self);
    Json::ConstructString(&text, "}", 1);
    if (!self->indented)
        std_Insert_string(std_write_78a60(self->document, '\n'), self->indentString.Data(), self->indentString.size);
    Write(self, text);
    self->indented = false;
    text.Tidy();
}
}

extern "C" void sub_140a945b0(Writer* self, const Json::Value* value) {
    msvc::String text;
    switch (value->type) {
    case Json::nullValue:
        PushValue(self, "null");
        break;
    case Json::intValue:
        PushValue(self, Json_valueToString_91220(&text, Json_Value_asInt64(value)));
        break;
    case Json::uintValue:
        PushValue(self, Json_valueToString_91320(&text, Json_Value_asUInt64(value)));
        break;
    case Json::realValue:
        PushValue(self, Json_valueToString_91120(&text, Json_Value_asDouble(value)));
        break;
    case Json::stringValue:
        PushValue(self, Json_valueToQuotedString(&text, Json_Value_asCString(value)));
        break;
    case Json::booleanValue: {
        const char* const word = Json_Value_asBool(value) ? "true" : "false";
        Json::ConstructString(&text, word, strlen(word));
        PushValue(self, &text);
        break;
    }
    case Json::arrayValue:
        Json_StyledStreamWriter_writeArrayValue(self, value);
        break;
    case Json::objectValue: {
        msvc::Vector<msvc::String> names;
        Json_Value_getMemberNames(value, &names);
        if (names.first == names.last)
            PushValue(self, "{}");
        else
            WriteMembers(self, value, names);
        if (names.first) {
            DestroyStringRange(names.first, names.last);
            names.FreeBlock();
        }
        break;
    }
    }
}
