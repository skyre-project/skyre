// name: BSSimpleList::RemoveAll  // src: GUESS (confidence: medium) (empties a list and calls a function for each item if one is given; the nodes of 0x10 bytes are freed)
// sub_14017f600 -- like sub_14017b8e0 but with an optional per-node callback fn(self->head, arg): if fn is null, recursively clear + sized-delete the head.
#include "types/Struct_14017f600.h"

namespace {
// Struct_14017f600_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017f600_node {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14017f600_node) == 0x10, "Struct_14017f600_node layout");
}

// Opaque_14017f600_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14017f600_arg;
extern "C" void operator_delete_sized(void* p, unsigned long long sz);  // 1415a743c

#define EHCALL(x) try { x; } catch (...) { throw; }

extern "C" void sub_14017f600(Struct_14017f600* self, void (*fn)(void*, void*) /* src: GUESS (medium) callback slot */, Opaque_14017f600_arg* arg /* src: GUESS (medium) callback argument */) {
  Struct_14017f600_node* node = (Struct_14017f600_node*)self->unk08;  // src: GUESS (medium) list cursor
  if (node != nullptr) {
    do {
      char** link = (char**)&node->next;  // src: GUESS (medium) next-link slot of node
      node = (Struct_14017f600_node*)*link;
      *link = nullptr;
      if (fn == nullptr) {
        Struct_14017f600* head = self->unk08;  // src: GUESS (medium) current head
        if (head != nullptr) {
          EHCALL(sub_14017f600((Struct_14017f600*)head, nullptr, nullptr));
          EHCALL(operator_delete_sized(head, 0x10));
        }
      } else {
        fn(self->unk08, arg);
      }
      *(char**)&self->unk08 = (char*)node;
    } while (node != nullptr);
    self->unk00 = 0;
  } else {
    self->unk00 = 0;
  }
}
