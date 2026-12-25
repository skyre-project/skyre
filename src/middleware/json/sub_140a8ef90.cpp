// name: Json::Value::size  // src: GUESS (confidence: high) (0 for a scalar, the last index + 1 of an array, the number of members of an object; asserts in line 0xcbb of jsoncpp.cpp)
// How many elements an array or members an object has.
#include "jsoncpp_value.h"

extern "C" Json::Node** std_Tree_unchecked_const_iterator_minus_7dc60(Json::Node** node);  // 140a7dc60: the iterator's --

extern "C" unsigned sub_140a8ef90(const Json::Value* self) {
    switch (self->type) {
    case Json::nullValue:
    case Json::intValue:
    case Json::uintValue:
    case Json::realValue:
    case Json::booleanValue:
    case Json::stringValue:
        return 0;
    case Json::arrayValue: {  // elements that were never set have no node: the last index counts
        if (self->map->size == 0)
            return 0;
        Json::Node* last = self->map->head;
        std_Tree_unchecked_const_iterator_minus_7dc60(&last);
        return last->key.index + 1;
    }
    case Json::objectValue:
        return (unsigned)self->map->size;
    default:
        Json::Fail(L"false", 0xCBB);
        return 0;
    }
}
