// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hash-probe insert with 80% load grow, refcounted value swap, and linear-probe chaining; folder class)
// sub_140dfcd30 -- BSTScatterTable-style Insert for a table of 24-byte entries {next, home, value}
// (value = intrusive int-refcounted object): grow via sub_140e00b00 when load > 80% (first
// allocation 8), claim the home slot or, on collision, move the occupant / chain the new entry
// into a free slot (linear probe) while keeping refcounts balanced. Releasing a value that hits
// zero calls sub_140d403b0 then frees through the allocator.

// Opaque_140dfcd30_allocator: an object the code only passes on; src: SHAPE (class not known)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dfcd30_140dfcd30: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_140dfcd30_140dfcd30 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;           // 08  src: GUESS (medium)
    unsigned char unk10[0x8];  // 10
};
}
struct Opaque_140dfcd30_allocator;
typedef unsigned long long u64;
typedef long long i64;
struct E { i64 next; u64 home; unsigned* val; };
extern "C" long long BSTHashMap_Resize_00b00(void* t, void* a, unsigned long long n);  // 140e00b00
extern "C" void GFxTextFormat_dtor(void* p);  // 140d403b0
extern "C" void** DAT_143275ae0;

#define ENT(t, i) ((E*)&((Struct_140dfcd30_140dfcd30*)t)->unk10[0] + (i))
#define REL(p) do { GFxTextFormat_dtor(p); ((void (*)(void*, void*))(*(const GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->Free)(GMemory_pGlobalHeap, (p)); } while (0)  // class: RECORDED (memory, call not seen)

extern "C" void sub_140dfcd30(u64** tablePtr /* src: GUESS (medium) */, Opaque_140dfcd30_allocator* allocator /* src: GUESS (medium) */, unsigned** valuePtr /* src: GUESS (medium) */, u64 hash /* src: GUESS (medium) */) {
  u64* t = *tablePtr;  // src: GUESS (medium) table pointer loaded from the slot
  i64 newCount;  // src: GUESS (medium) capacity passed to the grow routine
  if (t == 0) {
    newCount = 8;
  } else {
    if ((u64)(t[0] * 5) <= ((Struct_140dfcd30_140dfcd30*)t)->sizeMask * 4 + 4u) goto have;
    newCount = ((Struct_140dfcd30_140dfcd30*)t)->sizeMask * 2 + 2;
  }
  BSTHashMap_Resize_00b00(tablePtr, allocator, newCount);
have:
  t = *tablePtr;
  hash = hash & t[1];
  t[0] = t[0] + 1;
  u64* tb = *tablePtr;  // src: GUESS (medium) same table, re-read after possible grow
  E* e = ENT(tb, hash);  // src: GUESS (medium) home entry for the hash
  i64 nxt = e->next;  // src: GUESS (medium) chain link of the home entry
  if (nxt == -2) {
    unsigned* v = *valuePtr;  // src: GUESS (medium) value being inserted
    if (v != 0) *v = *v + 1;
    e->next = -1;
    if (v != 0) *v = *v + 1;
    e->val = v;
    if (v != 0 && (*v = *v - 1, *v == 0)) { REL(v); }
  } else {
    u64 j = hash;  // src: GUESS (medium) linear-probe cursor
    do {
      j = (j + 1) & tb[1];
    } while (ENT(tb, j)->next != -2);
    E* fe = ENT(tb, j);  // src: GUESS (medium) free entry found by probing
    if (e->home == hash) {
      fe->next = nxt;
      fe->home = e->home;
      unsigned* ov = e->val;  // src: GUESS (medium) occupant value being moved
      unsigned* cp = 0;  // src: GUESS (medium) new reference to the occupant value
      if (ov != 0) { *ov = *ov + 1; cp = e->val; }
      fe->val = cp;
      unsigned* nv = *valuePtr;  // src: GUESS (medium) value being inserted
      if (nv != 0) { *nv = *nv + 1; if (nv != 0) *nv = *nv + 1; }
      unsigned* old = e->val;  // src: GUESS (medium) previous value of the home entry
      if (old != 0 && (*old = *old - 1, *old == 0)) { REL(old); }
      e->val = nv;
      if (nv != 0 && (*nv = *nv - 1, *nv == 0)) { REL(nv); }
      e->next = j;
    } else {
      i64 k = e->home * 3 + 2;  // src: GUESS (medium) offset of the chain link to rewrite
      u64 w = tb[k];  // src: GUESS (medium) chain walk cursor
      while (w != hash) {
        k = w * 3 + 2;
        w = tb[k];
      }
      fe->next = nxt;
      fe->home = e->home;
      unsigned* ov = e->val;  // src: GUESS (medium) occupant value being moved
      unsigned* cp = 0;  // src: GUESS (medium) new reference to the occupant value
      if (ov != 0) { *ov = *ov + 1; cp = e->val; }
      fe->val = cp;
      tb[k] = j;
      unsigned* nv = *valuePtr;  // src: GUESS (medium) value being inserted
      if (nv != 0) { *nv = *nv + 1; if (nv != 0) *nv = *nv + 1; }
      unsigned* old = e->val;  // src: GUESS (medium) previous value of the home entry
      if (old != 0 && (*old = *old - 1, *old == 0)) { REL(old); }
      e->val = nv;
      if (nv != 0 && (*nv = *nv - 1, *nv == 0)) { REL(nv); }
      e->next = -1;
    }
  }
  e->home = hash;
}
