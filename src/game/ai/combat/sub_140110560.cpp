// name: std::_Tree_const_iterator::operator++(int)  // src: GUESS (confidence: high) (gives the old position in the second argument and steps on)
// Moves a map iterator on and gives back where it stood.
#include "msvc_tree.h"

extern "C" msvc::TreeNode** sub_140110560(msvc::TreeNode** self, msvc::TreeNode** before /* src: GUESS (high) */) {
    *before = *self;
    *self = msvc::NextNode(*self);
    return before;
}
