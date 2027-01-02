// name: SettingCollectionList<Setting>::Clear  // src: GUESS (confidence: medium) (Unlinks every node from a list head, calling a callback or freeing each, then nulls the head; its ca)
// Walks a singly linked list at a1: detaches each node, then calls a2(head,a3) or recursively frees the head.
#include <stddef.h>

namespace {
// Struct_14019e0f0_a0: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 4 accesses, class not known)
struct Struct_14019e0f0_a0 {
    unsigned char _pad_0[0x8];
    long long next;                    // 08  src: GUESS (medium)
};
}

extern "C" void operator_delete_sized(void*, unsigned) noexcept;  // 1415a743c

namespace {
typedef void (*CallbackFn)(void*, void*);

struct ChainNode {
  void* val;
  ChainNode* next;
  ~ChainNode();
  static void operator delete(void* p) noexcept {
    operator_delete_sized(p, 0x10);
  }
};
}  // namespace

extern "C" void sub_14019e0f0(long long* self, CallbackFn cb, void* arg) throw(...) {
  long long n = ((Struct_14019e0f0_a0*)self)->next;
  if (n != 0) {
    do {
      long long* link = (long long*)(n + 8);
      n = *link;
      *link = 0;
      if (cb != 0) {
        cb((void*)((Struct_14019e0f0_a0*)self)->next, arg);
      } else {
        delete (ChainNode*)((Struct_14019e0f0_a0*)self)->next;
      }
      ((Struct_14019e0f0_a0*)self)->next = n;
    } while (n != 0);
    *self = 0;
  } else {
    *self = 0;
  }
}

namespace {
__forceinline ChainNode::~ChainNode() {
  sub_14019e0f0((long long*)this, 0, 0);
}
}  // namespace
