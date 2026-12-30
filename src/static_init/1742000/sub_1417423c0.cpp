// name: ClearGlobalNodeList  // src: GUESS (confidence: low) (walks global singly-linked list at DAT_1421a3f00, frees each node via sub_1415a743c, zeroes DAT_1421)
// Drains the global singly-linked list at DAT_1421a3f00, releasing each node, then clears DAT_1421a3ef8.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1417423c0_i: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1417423c0_i {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1417423c0_i) == 0x10, "Struct_1417423c0_i layout");
}

extern "C" void* DAT_1421a3f00;
extern "C" unsigned DAT_1421a3ef8;
extern "C" void BSSimpleList_Clear_16020(void* a, void* b, void* c, void* d);  // 140216020
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1417423c0() {
  Struct_1417423c0_i* i = (Struct_1417423c0_i*)g_pListNode;
  void** result = 0;
  while (i) {
    result = (void**)&i->next;
    i = (Struct_1417423c0_i*)*result;
    *result = 0;
    void* freedNode = g_pListNode;
    if (freedNode) {
      ((void (*)(void*))BSSimpleList_Clear_16020)(freedNode);
      result = (void**)((void* (*)(void*, int))operator_delete_sized)(freedNode, 0x10);
    }
    g_pListNode = i;
  }
  g_TESForm_InitializeWithItems_data = 0;
  return result;
}
