// name: std::_Tree::_Erase_140a7e770  // src: GUESS (confidence: high) (destroys and frees all nodes of a branch of the map of a Json::Value)
// Frees a whole branch of a value's map.
#include <stdlib.h>
#include "jsoncpp_value.h"

extern "C" void Json_Value_dtor(Json::Value* self);  // 140a7cbd0: Value::~Value

extern "C" void sub_140a7e770(Json::ObjectValues* map, Json::Node* branch) {
    while (!branch->isNil) {
        sub_140a7e770(map, branch->right);
        Json::Node* node = branch;
        branch = branch->left;
        Json_Value_dtor(&node->value);
        if (node->key.text && node->key.policy == Json::CZString::duplicate)
            free(node->key.text);
        operator_delete_sized(node, sizeof(Json::Node));
    }
}
