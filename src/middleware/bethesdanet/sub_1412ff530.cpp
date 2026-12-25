// name: std::_Tree::_Extract  // src: GUESS (confidence: high) (MSVC <xtree>: takes a node out and restores the red-black order)
// Takes a node out of a std::map of the client library and returns it.
#include "msvc_tree_extract.h"

extern "C" void Tree_LeftRotate(msvctree::Links* tree, msvctree::Link* node);  // 1412ff890: _Lrotate
extern "C" void std_Tree_Rrotate_ff8f0(msvctree::Links* tree, msvctree::Link* node);  // 1412ff8f0: _Rrotate

extern "C" msvctree::Link* sub_1412ff530(msvctree::Links* tree, msvctree::Link* erased) {
    return msvctree::Extract(tree, erased, Tree_LeftRotate, std_Tree_Rrotate_ff8f0);
}
