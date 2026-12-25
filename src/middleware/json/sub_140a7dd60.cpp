// name: Json::Value::operator<  // src: GUESS (confidence: high) (compares two values by type and then by content; asserts in line 0xb70 of jsoncpp.cpp)
// Orders values: by type first, then by content. Arrays and objects with fewer members come first.
#include "jsoncpp_value.h"

extern "C" bool std_lexicographical_compare(Json::Node* first, Json::Node* end, Json::Node* otherFirst, Json::Node* otherEnd);  // 140a7aa50: lexicographical_compare

extern "C" bool sub_140a7dd60(const Json::Value* self, const Json::Value* other) {
    const int typeDelta = self->type - other->type;
    if (typeDelta)
        return typeDelta < 0;
    switch (self->type) {
    case Json::nullValue:
        return false;
    case Json::intValue:
        return self->asInt < other->asInt;
    case Json::uintValue:
        return self->asUInt < other->asUInt;
    case Json::realValue:
        return self->asReal < other->asReal;
    case Json::booleanValue:
        return self->asBool < other->asBool;
    case Json::stringValue: {
        if (!self->string || !other->string)
            return !self->string && other->string;
        const char* text;
        const char* otherText;
        const unsigned length = Json::DecodeText(self, &text);
        const unsigned otherLength = Json::DecodeText(other, &otherText);
        const int order = crt_memcmp(text, otherText, length < otherLength ? length : otherLength);
        return order ? order < 0 : length < otherLength;
    }
    case Json::arrayValue:
    case Json::objectValue: {
        const int sizeDelta = (int)self->map->size - (int)other->map->size;
        if (sizeDelta)
            return sizeDelta < 0;
        return std_lexicographical_compare(self->map->head->left, self->map->head, other->map->head->left, other->map->head);
    }
    default:
        Json::Fail(L"false", 0xB70);
        return false;
    }
}
