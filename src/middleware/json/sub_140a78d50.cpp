// name: std::_Tree::_Buynode_140a78d50  // src: GUESS (confidence: high) (a new node of the map of a Json::Value with a copy of a key and a value)
// Makes a node of a value's map with a copy of the given member. If the copy fails, the node is freed again.
#include <stdlib.h>
#include "jsoncpp_value.h"

extern "C" Json::Node* std_Tree_Json_Value_CZString_Json_Value_Buynode0(Json::ObjectValues* map);  // 140a7e550: a node without content
extern "C" void sub_140a7ef70(Json::ObjectValues* map, Json::Node* node);  // frees it
extern "C" Json::CZString* Json_Value_CZString_ctor(Json::CZString* self, const Json::CZString* other);  // 140a7b050: copy constructors
extern "C" Json::Value* Json_Value_ctor_7bad0(Json::Value* self, const Json::Value* other);  // 140a7bad0

namespace {
struct Key : Json::CZString {
    __forceinline Key(const Key& other) { Json_Value_CZString_ctor(this, &other); }
    __forceinline ~Key() {
        if (text && policy == duplicate)
            free(text);
    }
};
struct Member {  // std::pair<const CZString, Value>
    Key key;                            // 00
    Json::Value value;                  // 10
    __forceinline Member(const Member& other) : key(other.key) { Json_Value_ctor_7bad0(&value, &other.value); }
};
static_assert(offsetof(Member, value) == 0x10, "layout");
struct Place {
    void* at;
};
}

__forceinline void* operator new(size_t, Place place) noexcept {
    return place.at;
}
__forceinline void operator delete(void*, Place) noexcept {}

extern "C" Json::Node* sub_140a78d50(Json::ObjectValues* map, const Member* member) {
    Json::Node* node = std_Tree_Json_Value_CZString_Json_Value_Buynode0(map);
    node->color = 0;
    node->isNil = 0;
    try {
        new (Place{&node->key}) Member(*member);
    } catch (...) {
        sub_140a7ef70(map, node);
        throw;
    }
    return node;
}
