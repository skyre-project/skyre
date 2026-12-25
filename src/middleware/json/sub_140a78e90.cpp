// name: std::_Tree::_Copy_nodes_140a78e90  // src: GUESS (confidence: high) (copies a branch of the map of a Json::Value node by node; frees what is there after an exception)
// Copies a branch of a value's map. Returns the new branch, or the head node for an empty one.
#include "jsoncpp_value.h"

extern "C" Json::Node* std_Tree_Buynode(Json::ObjectValues* map, const Json::CZString* member);  // 140a78d50: _Buynode
extern "C" void std_Tree_Erase_7e770(Json::ObjectValues* map, Json::Node* branch);  // 140a7e770: _Erase

extern "C" Json::Node* sub_140a78e90(Json::ObjectValues* map, const Json::Node* source, Json::Node* parent, bool isMoved) {
    Json::Node* branch = map->head;
    if (source->isNil)
        return branch;
    Json::Node* node = std_Tree_Buynode(map, &source->key);
    node->parent = parent;
    node->color = source->color;
    if (branch->isNil)
        branch = node;
    try {
        node->left = sub_140a78e90(map, source->left, node, isMoved);
        node->right = sub_140a78e90(map, source->right, node, isMoved);
    } catch (...) {
        std_Tree_Erase_7e770(map, branch);
        throw;
    }
    return branch;
}
