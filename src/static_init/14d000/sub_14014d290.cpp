// name: EffectSettingCollection::AddEffect  // src: FO4_PDB (order: between 14014d160 and 14014d420; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 152, here 143)
// sub_14014d290 -- push a pointer onto a global stack: if a current head (DAT_142076650) exists, allocate a 16-byte node
// {head, next} from the MemoryManager, chain it in front of the node list (DAT_142076658), then make `p` the head.
#include "types/MemoryManager.h"
#include "types/EffectSetting.h"
#include "global_names.h"  // global names
typedef unsigned long long u64;
extern "C" void* DAT_142076650;
extern "C" void* DAT_142076658;
namespace {
struct Node {
  void* item;
  Node* next;
  static void* operator new(u64 n) {
    return MemoryManager::Instance().Allocate(n, 0, 0);
  }
  static void operator delete(void*) {}
  Node(void* i) : item(i), next(0) {}
};
}
extern "C" void sub_14014d290(EffectSetting* self) throw(...) {
  if (!self) return;
  if (DAT_142076650) {
    Node* n = new Node(DAT_142076650);
    n->next = (Node*)DAT_142076658;
    DAT_142076658 = n;
  }
  DAT_142076650 = (void*)self;
}
