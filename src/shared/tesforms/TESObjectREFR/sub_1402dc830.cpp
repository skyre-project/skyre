// name: BSSimpleList::`scalar deleting destructor'  // src: GUESS (confidence: high) (frees the rest of the list, then by the flag its own node of 0x10 bytes)
// sub_1402dc830 -- deleting-dtor for a linked list record {count@0, head@8}: detach each node, recursively destroy the head (flags=1), reset;
// count = 0; if (flags & 1) sized delete(self, 0x10). Returns self.

namespace {
// Struct_1402dc830_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402dc830_node {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402dc830_node) == 0x10, "Struct_1402dc830_node layout");
}

namespace {
// Struct_1402dc830_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402dc830_self {
    unsigned char _pad_0[0x8];
    char* head;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402dc830_self) == 0x10, "Struct_1402dc830_self layout");
}
extern "C" void operator_delete_sized(void* p, unsigned long long sz);  // 1415a743c

#define EHCALL(x) try { x; } catch (...) { throw; }

extern "C" char* sub_1402dc830(char* self, unsigned flags) {
  Struct_1402dc830_node* node = (Struct_1402dc830_node*)((Struct_1402dc830_self*)self)->head;  // src: GUESS (medium) current list node, walked from head
  while (node != nullptr) {
    char** nextLink = (char**)&node->next;  // src: GUESS (medium) next-pointer slot inside node
    node = (Struct_1402dc830_node*)*nextLink;
    *nextLink = nullptr;
    if (((Struct_1402dc830_self*)self)->head != nullptr) {
      EHCALL(sub_1402dc830(((Struct_1402dc830_self*)self)->head, 1));
    }
    ((Struct_1402dc830_self*)self)->head = (char*)node;
  }
  *(unsigned*)self = 0;
  if ((flags & 1) != 0) {
    EHCALL(operator_delete_sized(self, 0x10));
  }
  return self;
}
