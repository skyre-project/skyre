// name: std::_Tree::clear  // src: GUESS (confidence: medium) (iteratively frees 0x30-byte nodes, resets head sentinel links and size, like MSVC map clear)
// sub_1401283a0 -- map clear: post-order free every node (0x30 bytes) of the red-black tree, then
// reset the head sentinel's links and the size.

namespace {
// Struct_1401283a0_h2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401283a0_h2 {
    unsigned char _pad_0[0x8];
    char* root;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401283a0_h2) == 0x10, "Struct_1401283a0_h2 layout");
}

namespace {
// Struct_1401283a0_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401283a0_head {
    unsigned char _pad_0[0x8];
    char* root;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401283a0_head) == 0x10, "Struct_1401283a0_head layout");
}

namespace {
// Struct_1401283a0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401283a0_node {
    char* next;                        // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    void* right;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401283a0_node) == 0x18, "Struct_1401283a0_node layout");
}
extern "C" void crt_Tree_Erase(void*, void*);  // 140128650
extern "C" void operator_delete_sized(void*, unsigned);  // 1415a743c
extern "C" void sub_1401283a0(long long* self) {
  Struct_1401283a0_head* head = (Struct_1401283a0_head*)*self;
  Struct_1401283a0_h2* h2 = (Struct_1401283a0_h2*)(char*)head;
  Struct_1401283a0_node* node = (Struct_1401283a0_node*)head->root;
  if (((char*)node)[0x19] == 0) {
    do {
      try { crt_Tree_Erase(self, node->right); } catch (...) { throw; }
      char* next = node->next;
      try { operator_delete_sized(node, 0x30); } catch (...) { throw; }
      node = (Struct_1401283a0_node*)next;
    } while (((char*)node)[0x19] == 0);
    h2 = (Struct_1401283a0_h2*)*self;
  }
  h2->root = (char*)head;
  **(char***)self = (char*)head;
  *(char**)(*(char**)self + 0x10) = (char*)head;
  self[1] = 0;
}
