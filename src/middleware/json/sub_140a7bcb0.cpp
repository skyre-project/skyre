// name: Json::Value::Value  // src: FO4_PDB (order: between 140a7bad0 and 140a7bf80; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 73, here 73)
// Makes a string value with its own copy of the text.
#include "jsoncpp_value.h"

extern "C" char* Json_Value_duplicateAndPrefixStringValue(const char* text, unsigned length);  // 140a83e70: duplicateAndPrefixStringValue

extern "C" Json::Value* sub_140a7bcb0(Json::Value* self, const msvc::String* text) {
    self->InitBasic(Json::stringValue, true);
    self->string = Json_Value_duplicateAndPrefixStringValue(text->Data(), (unsigned)text->size);
    return self;
}
