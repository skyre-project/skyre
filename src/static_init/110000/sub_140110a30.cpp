// name: std::_Tree::_Erase  // src: GUESS (confidence: medium) (recursive MSVC red-black-tree teardown; nil flag at +0x19, string key with heap free, node freed as )
// sub_140110a30 -- recursive map-tree erase (node 0x48, string key at +0x20, MM root DAT_14369ad10)
#include "global_names.h"  // global names

namespace {
// Struct_140110a30_buf: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140110a30_buf {
    long long allocationBase;                    // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140110a30_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140110a30_next {
    unsigned char _pad_0[0x19];
    unsigned char isNil[0x7];           // 19  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140110a30_next) == 0x20, "Struct_140110a30_next layout");
}

namespace {
// Struct_140110a30_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140110a30_node {
    unsigned char _pad_0[0x10];
    long long right;  // +10  src: GUESS (medium)
    unsigned char _pad_18[0x1];
    unsigned char isNil[0x7];           // 19  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char keyText;                         // 20  src: GUESS (medium)
    unsigned char _pad_21[0xF];
    long long keyLength;  // 30  src: GUESS (medium)
    long long capacity;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140110a30_node) == 0x40, "Struct_140110a30_node layout");
}
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);
extern "C" void* DAT_14369ad10;
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c

extern "C" void sub_140110a30(void* root, Struct_140110a30_node* node) {
  char nil = *(char*)&node->isNil;
  for (;;) {
    if (nil != 0) {
      return;
    }
    sub_140110a30(&g_pNode_2, (Struct_140110a30_node*)((long long*)node->right));
    unsigned long long cap = (unsigned long long)node->capacity;
    Struct_140110a30_next* next = (Struct_140110a30_next*)((long long*)node)[0];
    if (cap > 0xf) {
      long long buf = *(long long*)&node->keyText;
      unsigned long long sz = cap + 1;
      long long base = buf;
      if (sz > 0xfff) {
        base = ((Struct_140110a30_buf*)buf)[-1].allocationBase;
        sz = cap + 0x28;
        if ((unsigned long long)(buf - base - 8) > 0x1f) {
          _invalid_parameter_noinfo_noreturn();
        }
      }
      operator_delete_sized((void*)base, sz);
    }
    node->keyLength = 0;
    node->capacity = 0xf;
    node->keyText = 0;
    operator_delete_sized(node, 0x48);
    nil = *(char*)&next->isNil;
    node = (Struct_140110a30_node*)(long long*)next;
  }
}
