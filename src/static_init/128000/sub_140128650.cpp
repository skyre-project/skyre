// name: _Tree_Erase  // src: GUESS (confidence: medium) (recursive subtree erase, recurses right, sized 0x30 delete, stops at sentinel flag +0x19)
// sub_140128650 -- red-black tree erase of a subtree (std::map::_Erase): recurse into the right child, free the 0x30-byte
// node (sized delete), then continue with the left child until the sentinel (flag byte +0x19) is reached.
#include "field_vcall_array_lock_bit_helpers.h"
extern "C" void operator_delete_sized(void*, size_t);  // 1415a743c
extern "C" void sub_140128650(void* tree, long long* node) {
  while (F_(char, node, 0x19) == 0) {
    sub_140128650(tree, (long long*)node[2]);
    long long* left = (long long*)*node;
    operator_delete_sized(node, 0x30);
    node = left;
  }
}
