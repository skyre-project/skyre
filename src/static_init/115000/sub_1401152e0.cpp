// name: MapFindOrInsertU64  // src: GUESS (confidence: medium) (std::map-style tree walk on a u64 key, returns {node, inserted} via sret, inserts on miss)
// locals: src: GUESS (confidence: medium) (named from their use)
// Map find-or-insert: returns {node*, inserted} into a2 (sret) using the global map header.
#include "global_names.h"  // global names

namespace {
// Struct_1401152e0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401152e0_v7 {
    unsigned char _pad_0[0x20];
    unsigned long long key;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401152e0_v7) == 0x28, "Struct_1401152e0_v7 layout");
}

namespace {
// Struct_1401152e0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401152e0_v4 {
    unsigned char _pad_0[0x8];
    char* root;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    unsigned long long key;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401152e0_v4) == 0x28, "Struct_1401152e0_v4 layout");
}

namespace {
// Struct_1401152e0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401152e0_v5 {
    char* left;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* right;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned long long key;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401152e0_v5) == 0x28, "Struct_1401152e0_v5 layout");
}
struct Node;
extern "C" char* StringInternMap_CreateNode(void* a, void* b, long long** c);  // 140116010
extern "C" Node** MapU64_InsertHint(void* treeRoot, Node** out, Node* where, unsigned long long* key, Node* nn);  // 140116050
extern "C" char* DAT_14369ad38;

extern "C" char* sub_1401152e0(void* nodeKey /* src: GUESS (low) */, char* out /* src: GUESS (medium) */, unsigned long long* keyPtr /* src: GUESS (medium) */) {
  void* insertPos;
  void* junk = nullptr;    // HARMLESS: rcx is the dead this of the global std::map (sub_140116050 never reads it meaningfully)
  Struct_1401152e0_v4* object = (Struct_1401152e0_v4*)g_pNode_3;
  Struct_1401152e0_v5* unk08 = (Struct_1401152e0_v5*)object->root;
  void* kv = nodeKey;
  if (((char*)unk08)[0x19])
    goto L10;
  {
    unsigned long long k = *keyPtr;
    kv = (void*)k;
    do {
      if (unk08->key >= k) {
        object = (Struct_1401152e0_v4*)(char*)unk08;
        unk08 = (Struct_1401152e0_v5*)unk08->left;
      } else {
        unk08 = (Struct_1401152e0_v5*)unk08->right;
      }
    } while (!((char*)unk08)[0x19]);
    if ((char*)object == g_pNode_3 || k < object->key)
      goto L10;
    *(char**)out = (char*)object;
    out[8] = 0;
    return out;
  }
L10:
  insertPos = keyPtr;
  Struct_1401152e0_v7* newNode = (Struct_1401152e0_v7*)StringInternMap_CreateNode(kv, g_pNode_3, (long long**)&insertPos);
  MapU64_InsertHint(junk, (Node**)&insertPos, (Node*)object, (unsigned long long*)&newNode->key, (Node*)newNode);
  *(void**)out = insertPos;
  out[8] = 1;
  return out;
}
