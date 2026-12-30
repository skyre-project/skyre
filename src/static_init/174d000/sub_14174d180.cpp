// name: ClearGlobalIntrusiveNodeList  // src: GUESS (confidence: low) (walks global list head, finalizes and frees 0x48-byte nodes, nulls head; owner unknown)
// Walks the global intrusive list at DAT_1431e0a38, finalizing and freeing each node (size 0x48), then clears the head.
#include "global_names.h"  // global names

namespace {
// Struct_14174d180_v0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14174d180_v0 {
    unsigned char _pad_0[0x40];
    char* nextNode;                        // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_14174d180_v0) == 0x48, "Struct_14174d180_v0 layout");
}
extern "C" void BSFixedString_Release_AtOffset_0x28(char* a);  // 1403ec910
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* DAT_1431e0a38;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14174d180() {
  Struct_14174d180_v0* responseNode = (Struct_14174d180_v0*)m_ListResponses;
  if (responseNode) {
    char* nextNode;
    do {
      nextNode = responseNode->nextNode;
      BSFixedString_Release_AtOffset_0x28((char*)responseNode);
      operator_delete_sized(responseNode, 0x48);
      responseNode = (Struct_14174d180_v0*)nextNode;
    } while (nextNode);
  }
  m_ListResponses = 0;
}
