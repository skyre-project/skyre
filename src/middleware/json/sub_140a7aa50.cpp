// name: std::lexicographical_compare_140a7aa50  // src: GUESS (confidence: high) (orders the members of two maps of a Json::Value, by key and then by value)
// Orders the members of two values: the first member that differs decides, or else the shorter list comes first.
#include "jsoncpp_value.h"

extern "C" bool Json_Value_less(const Json::Value* self, const Json::Value* other);  // 140a7dd60: Value::operator<

namespace {
__forceinline bool IsLess(const Json::Node* a, const Json::Node* b) {  // std::pair::operator<
    return a->key < b->key || (!(b->key < a->key) && Json_Value_less(&a->value, &b->value));
}
}

extern "C" bool sub_140a7aa50(Json::Node* node, Json::Node* end, Json::Node* other, Json::Node* otherEnd) {
    for (; node != end && other != otherEnd; node = Json::NextNode(node), other = Json::NextNode(other)) {
        if (IsLess(node, other))
            return true;
        if (IsLess(other, node))
            return false;
    }
    return node == end && other != otherEnd;
}
