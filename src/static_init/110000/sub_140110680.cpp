// name: std::_Tree::clear  // src: GUESS (confidence: medium) (erases the root subtree at head+8 via sub_140110a30, relinks head to itself, zeroes the size slot)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140110680: list head reset; calls sub_140110a30(a1, head->+8) then relinks head and clears the tail slot.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140110680_DAT_14369ad10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140110680_DAT_14369ad10 {
    unsigned char _pad_0[0x8];
    void* root;                        // 08  src: GUESS (medium)
    void* rightmost;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140110680_DAT_14369ad10) == 0x18, "Struct_140110680_DAT_14369ad10 layout");
}

namespace {
// Struct_140110680_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140110680_v1 {
    unsigned char _pad_0[0x8];
    void* root;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140110680_v1) == 0x10, "Struct_140110680_v1 layout");
}
extern "C" void* DAT_14369ad10;
extern "C" void* DAT_14369ad18;
extern "C" void std_Tree_Erase_10a30(void* root, long long* node);  // 140110a30
extern "C" void* sub_140110680(void* object /* src: GUESS (low) */) noexcept {
  try {
    Struct_140110680_v1* unk08 = (Struct_140110680_v1*)g_pNode_2;
    std_Tree_Erase_10a30(object, (long long*)unk08->root);
    ((Struct_140110680_DAT_14369ad10*)g_pNode_2)->root = unk08;
    *(void**)g_pNode_2 = unk08;
    void* result = g_pNode_2;
    ((Struct_140110680_DAT_14369ad10*)g_pNode_2)->rightmost = unk08;
    g_std_Tree_clear_10680_ptr = 0;
    return result;
  } catch (...) {
    throw;
  }
}
