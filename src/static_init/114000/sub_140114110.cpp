// name: std::_Tree::_Erase  // src: GUESS (confidence: medium) (recursively frees a red-black map subtree: nil flag at +0x19, string buffer/capacity at +0x28, 0x48-)
// sub_140114110 -- recursive map-tree erase (node 0x48, string key at +0x28, MM root DAT_14369ad38)
#include "global_names.h"  // global names

namespace {
// Struct_140114110_buf: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140114110_buf {
    long long unk00;                    // 00
};
}

namespace {
// Struct_140114110_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140114110_next {
    unsigned char _pad_0[0x19];
    unsigned char unk19[0x7];           // 19  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140114110_next) == 0x20, "Struct_140114110_next layout");
}

namespace {
// Struct_140114110_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140114110_node {
    unsigned char _pad_0[0x10];
    long long unk10;  // +10
    unsigned char _pad_18[0x1];
    unsigned char unk19[0xF];           // 19  src: SHAPE (embedded object: address only)
    char unk28;                         // 28
    unsigned char _pad_29[0xF];
    long long unk38;  // 38
    long long capacity;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140114110_node) == 0x48, "Struct_140114110_node layout");
}
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);
extern "C" void* DAT_14369ad38;
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c

extern "C" void sub_140114110(void* root, Struct_140114110_node* node) {
  char nil = *(char*)&node->unk19;
  for (;;) {
    if (nil != 0) {
      return;
    }
    sub_140114110(&g_pNode_3, (Struct_140114110_node*)((long long*)node->unk10));
    unsigned long long cap = (unsigned long long)node->capacity;
    Struct_140114110_next* next = (Struct_140114110_next*)((long long*)node)[0];
    if (cap > 0xf) {
      long long buf = *(long long*)&node->unk28;
      unsigned long long sz = cap + 1;
      long long base = buf;
      if (sz > 0xfff) {
        base = ((Struct_140114110_buf*)buf)[-1].unk00;
        sz = cap + 0x28;
        if ((unsigned long long)(buf - base - 8) > 0x1f) {
          _invalid_parameter_noinfo_noreturn();
        }
      }
      operator_delete_sized((void*)base, sz);
    }
    node->unk38 = 0;
    node->capacity = 0xf;
    node->unk28 = 0;
    operator_delete_sized(node, 0x48);
    nil = *(char*)&next->unk19;
    node = (Struct_140114110_node*)(long long*)next;
  }
}
