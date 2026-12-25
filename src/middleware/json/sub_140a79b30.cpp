// name: std::equal_140a79b30  // src: GUESS (confidence: high) (compares the members of two maps of a Json::Value, keys and values)
// Are the members of two values the same? The other map has as many members as the first one.
#include "jsoncpp_value.h"

extern "C" bool Json_Value_equals(const Json::Value* self, const Json::Value* other);  // 140a7d1e0: Value::operator==

extern "C" bool sub_140a79b30(Json::Node* node, Json::Node* end, Json::Node* other) {
    for (; node != end; node = Json::NextNode(node), other = Json::NextNode(other)) {
        if (!(node->key == other->key) || !Json_Value_equals(&node->value, &other->value))
            return false;
    }
    return true;
}
