// name: std::_Tree::_Erase  // src: GUESS (confidence: medium) (recursive MSVC red-black-tree teardown; nil flag at +0x19, string key with heap free, node freed as )
// sub_140110a30 -- recursive map-tree erase (node 0x48, string key at +0x20, MM root DAT_14369ad10)
#include "global_names.h"  // global names

namespace {
// Struct_140110a30_buf: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140110a30_buf {
    long long unk00;                    // 00
};
}

namespace {
// Struct_140110a30_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140110a30_next {
    unsigned char _pad_0[0x19];
    unsigned char unk19[0x7];           // 19  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140110a30_next) == 0x20, "Struct_140110a30_next layout");
}

namespace {
// Struct_140110a30_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140110a30_node {
    unsigned char _pad_0[0x10];
    long long unk10;  // +10
    unsigned char _pad_18[0x1];
    unsigned char unk19[0x7];           // 19  src: SHAPE (embedded object: address only)
    char unk20;                         // 20
    unsigned char _pad_21[0xF];
    long long unk30;  // 30
    long long capacity;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140110a30_node) == 0x40, "Struct_140110a30_node layout");
}
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);
extern "C" void* DAT_14369ad10;
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c

extern "C" void sub_140110a30(void* root, Struct_140110a30_node* node) {
  char nil = *(char*)&node->unk19;
  for (;;) {
    if (nil != 0) {
      return;
    }
    sub_140110a30(&g_pNode_2, (Struct_140110a30_node*)((long long*)node->unk10));
    unsigned long long cap = (unsigned long long)node->capacity;
    Struct_140110a30_next* next = (Struct_140110a30_next*)((long long*)node)[0];
    if (cap > 0xf) {
      long long buf = *(long long*)&node->unk20;
      unsigned long long sz = cap + 1;
      long long base = buf;
      if (sz > 0xfff) {
        base = ((Struct_140110a30_buf*)buf)[-1].unk00;
        sz = cap + 0x28;
        if ((unsigned long long)(buf - base - 8) > 0x1f) {
          _invalid_parameter_noinfo_noreturn();
        }
      }
      operator_delete_sized((void*)base, sz);
    }
    node->unk30 = 0;
    node->capacity = 0xf;
    node->unk20 = 0;
    operator_delete_sized(node, 0x48);
    nil = *(char*)&next->unk19;
    node = (Struct_140110a30_node*)(long long*)next;
  }
}
