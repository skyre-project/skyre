// ExtraRoomRefDataBlock: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraRoomRefDataBlock.h
#include "types/ExtraRoomRefDataBlock.h"
namespace {
// Struct_14017b8e0_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017b8e0_cursor {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14017b8e0_cursor) == 0x10, "Struct_14017b8e0_cursor layout");
}
extern "C" void operator_delete_sized(void* p, unsigned long long sz);  // 1415a743c
#define EHCALL(x) try { x; } catch (...) { throw; }

// sub_14017b8e0  name: ExtraRoomRefDataBlock::BSSimpleList_ClearNodes  // src: GUESS (confidence: medium) (walks a list with count at +0 and head at +8, frees each 0x10 node recursively, zeroes count; caller)
// sub_14017b8e0 -- clear a singly linked list {count@0, head@+8}: for each node (next@+8): detach next, recursively clear+free
// the current head (sub_14017b8e0 then sized delete 0x10), head = next; finally count = 0.
void ExtraRoomRefDataBlock::BSSimpleList_ClearNodes() {
    SKD_FN(14017b8e0);
  Struct_14017b8e0_cursor* cursor = (Struct_14017b8e0_cursor*)this->data;  // src: GUESS (medium) walks the list from the head
  if (cursor != nullptr) {
    do {
      char** link = (char**)&cursor->unk08;  // src: GUESS (medium) next pointer of the current node
      cursor = (Struct_14017b8e0_cursor*)*link;
      *link = nullptr;  // detach the next node before freeing the old head
      ExtraRoomRefDataBlock* oldHead = (ExtraRoomRefDataBlock*)this->data;  // src: GUESS (high) head node being released
      if (oldHead != nullptr) {
        EHCALL(oldHead->BSSimpleList_ClearNodes());
        EHCALL(operator_delete_sized(oldHead, 0x10));
      }
      this->data = cursor;
    } while (cursor != nullptr);
    this->count = 0;  // count = 0
  } else {
    this->count = 0;  // count = 0
  }
}
