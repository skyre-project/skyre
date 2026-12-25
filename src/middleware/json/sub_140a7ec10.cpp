// name: std::_Tree::_Extract_140a7ec10  // src: GUESS (confidence: medium) (takes a node out of a red-black tree and balances it again; the map of a Json::Value)
// Takes a node out of the tree and returns it. The caller frees it.
#include "msvc_tree_extract.h"

extern "C" void std_Tree_val_Lrotate_7f590(msvctree::Links* tree, msvctree::Link* node);  // 140a7f590: turns a branch to the left
extern "C" void crt_Tree_val_Rrotate(msvctree::Links* tree, msvctree::Link* node);  // 140a7f720: and to the right

extern "C" msvctree::Link* sub_140a7ec10(msvctree::Links* tree, msvctree::Link* erased) {
    return msvctree::Extract(tree, erased, std_Tree_val_Lrotate_7f590, crt_Tree_val_Rrotate);
}
