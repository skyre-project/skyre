// name: std::less<Json::Value::CZString>::operator()  // src: GUESS (confidence: high) (the comparison that the map of a Json::Value gets with its object; the same as CZString::operator<)
// Orders two keys of a value, for the map of its members.
#include "jsoncpp_value.h"

extern "C" bool sub_140a7dfb0(const void* /*self*/, const Json::CZString* key, const Json::CZString* other) {
    return *key < *other;
}
