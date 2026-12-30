// name: RBTreeU64_FindOrInsert  // src: GUESS (confidence: medium) (lower_bound walk over red-black tree keyed by u64, returns value slot or inserts a new node)
// sub_140128470 -- map<u64, V>::operator[]-style find-or-insert on a red-black tree (nodes: left,parent,right,color,isnil@0x19,
// key@0x20, value@0x28): lower_bound; if found return &value, else create via sub_140129370 + insert via sub_1401293a0.

namespace {
// Struct_140128470_n: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140128470_n {
    unsigned char _pad_0[0x19];
    char isNil;                         // 19  src: GUESS (medium)
};
static_assert(sizeof(Struct_140128470_n) == 0x1A, "Struct_140128470_n layout");
}
extern "C" long long std_Tree_Buynode_29370(void*, void*, void*);  // 140129370
extern "C" void std_Tree_Emplace_hint(void*, void*, void*, void*, long long);  // 1401293a0
extern "C" unsigned long long* sub_140128470(long long* tree, unsigned long long* key) {
  long long* head = (long long*)*tree;
  long long* best = head;
  if (*(char*)(head[1] + 0x19) == 0) {
    long long* n = (long long*)head[1];
    do {
      long long* nx;
      if ((unsigned long long)n[4] < *key) {
        nx = (long long*)n[2];
      } else {
        nx = (long long*)*n;
        best = n;
      }
      n = nx;
    } while (((Struct_140128470_n*)n)->isNil == 0);
    if (best != head && (unsigned long long)best[4] <= *key) return (unsigned long long*)(best + 5);
  }
  unsigned long long* slot = key;
  long long node = std_Tree_Buynode_29370(tree, key, &slot);
  std_Tree_Emplace_hint(tree, &slot, best, (void*)(node + 0x20), node);
  return slot + 5;
}
