// name: std_map_string_LowerBound  // src: GUESS (confidence: medium) (Red-black tree walk with memcmp on SSO string keys; returns the first node not less than the key)
// sub_140111ea0 -- std::map-style lower_bound on string keys (memcmp compare), root=DAT_14369ad10
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140111ea0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140111ea0_node {
    unsigned char _pad_0[0x19];
    unsigned char isNil[0x7];           // 19  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char key[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140111ea0_node) == 0x28, "Struct_140111ea0_node layout");
}

extern "C" void* DAT_14369ad10;

extern "C" void* sub_140111ea0(void* unused, void* keyv) {
  unsigned long long* key = (unsigned long long*)keyv;
  unsigned long long* head = (unsigned long long*)g_pNode_2;
  unsigned long long* result = head;
  Struct_140111ea0_node* node = (Struct_140111ea0_node*)head[1];
  if (*(char*)&node->isNil == 0) {
    unsigned long long keySize = key[2];
    unsigned long long keyCap = key[3];
    do {
      char* keyData = keyCap > 0xf ? (char*)key[0] : (char*)key;
      char* nodeData = (char*)&node->key;
      if ((unsigned long long)((unsigned long long*)node)[7] > 0xf) {
        nodeData = (char*)*(unsigned long long*)&node->key;
      }
      unsigned long long nodeSize = ((unsigned long long*)node)[6];
      unsigned long long cmpLen = nodeSize < keySize ? nodeSize : keySize;
      int c = memcmp(nodeData, keyData, cmpLen);
      unsigned long long* next;
      if (c == 0) {
        if (nodeSize < keySize) {
          next = (unsigned long long*)((unsigned long long*)node)[2];
        } else {
          next = (unsigned long long*)((unsigned long long*)node)[0];
          result = (unsigned long long*)node;
        }
      } else if (c > 0) {
        next = (unsigned long long*)((unsigned long long*)node)[0];
        result = (unsigned long long*)node;
      } else {
        next = (unsigned long long*)((unsigned long long*)node)[2];
      }
      node = (Struct_140111ea0_node*)next;
    } while (*(char*)&node->isNil == 0);
  }
  return result;
}
