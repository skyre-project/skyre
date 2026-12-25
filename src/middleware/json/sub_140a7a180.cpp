// name: std::_Tree::_Insert_hint_140a7a180  // src: GUESS (confidence: high) (puts a node into the map of a Json::Value next to a given one if the key belongs there)
// Puts a new node into a value's map. If its key belongs just before or behind `hint', the place needs no search.
#include "jsoncpp_value.h"

namespace {
struct InsertResult {
    Json::Node* node;                   // 00
    bool isNew;                         // 08
};
static_assert(sizeof(InsertResult) == 0x10, "layout");
}

extern "C" bool std_less_Json_Value_CZString_call(const void* less, const Json::CZString* key, const Json::CZString* other);  // 140a7dfb0: key < other
extern "C" Json::Node** std_Tree_unchecked_const_iterator_minus_7dc60(Json::Node** node);  // 140a7dc60: the iterator's --
extern "C" Json::Node** std_Tree_Json_Value_CZString_Json_Value_Insert_at(Json::ObjectValues* map, Json::Node** result, bool addLeft, Json::Node* parent, const Json::CZString* key,
                                                                          Json::Node* newNode);  // _Insert_at
extern "C" InsertResult* std_Tree_Json_Value_CZString_Json_Value_Insert_nohint(Json::ObjectValues* map, InsertResult* result, bool leftish, const Json::CZString* key, Json::Node* newNode);  // 140a7a410: _Insert_nohint
extern "C" void std_Tree_Json_Value_CZString_Json_Value_Freenode(Json::ObjectValues* map, Json::Node* node);  // 140a7e730: frees a node

extern "C" Json::Node** sub_140a7a180(Json::ObjectValues* map, Json::Node** result, Json::Node* hint, const Json::CZString* key, Json::Node* newNode) {
    try {
        Json::Node* head = map->head;
        if (map->size == 0) {
            std_Tree_Json_Value_CZString_Json_Value_Insert_at(map, result, true, head, key, newNode);
            return result;
        }
        if (hint == head->left) {  // before the first node
            if (std_less_Json_Value_CZString_call(map, key, &hint->key)) {
                std_Tree_Json_Value_CZString_Json_Value_Insert_at(map, result, true, hint, key, newNode);
                return result;
            }
        } else if (hint == head) {  // behind the last node
            Json::Node* last = head->right;
            if (std_less_Json_Value_CZString_call(map, &last->key, key)) {
                std_Tree_Json_Value_CZString_Json_Value_Insert_at(map, result, false, last, key, newNode);
                return result;
            }
        } else {
            if (std_less_Json_Value_CZString_call(map, key, &hint->key)) {
                Json::Node* previous = hint;
                if (std_less_Json_Value_CZString_call(map, &(*std_Tree_unchecked_const_iterator_minus_7dc60(&previous))->key, key)) {
                    if (previous->right->isNil)
                        std_Tree_Json_Value_CZString_Json_Value_Insert_at(map, result, false, previous, key, newNode);
                    else
                        std_Tree_Json_Value_CZString_Json_Value_Insert_at(map, result, true, hint, key, newNode);
                    return result;
                }
            }
            if (std_less_Json_Value_CZString_call(map, &hint->key, key)) {
                Json::Node* next = Json::NextNode(hint);
                if (next == head || std_less_Json_Value_CZString_call(map, key, &next->key)) {
                    if (hint->right->isNil)
                        std_Tree_Json_Value_CZString_Json_Value_Insert_at(map, result, false, hint, key, newNode);
                    else
                        std_Tree_Json_Value_CZString_Json_Value_Insert_at(map, result, true, next, key, newNode);
                    return result;
                }
            }
        }
        InsertResult inserted;
        *result = std_Tree_Json_Value_CZString_Json_Value_Insert_nohint(map, &inserted, false, key, newNode)->node;
        return result;
    } catch (...) {
        std_Tree_Json_Value_CZString_Json_Value_Freenode(map, newNode);
        throw;
    }
}
