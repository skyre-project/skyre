// name: Json::Value::CZString::operator<_140a7dcf0  // src: GUESS (confidence: high) (compares two keys: indices, or texts by their common length and then by length)
// Orders two keys of a value: indices by number, names like strings.
#include "jsoncpp_value.h"

extern "C" bool sub_140a7dcf0(const Json::CZString* self, const Json::CZString* other) {
    return *self < *other;
}
