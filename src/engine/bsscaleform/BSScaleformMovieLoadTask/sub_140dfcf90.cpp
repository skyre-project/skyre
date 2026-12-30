// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (grows at 80% load, linear-probes home slots, balances intrusive refcounts on the stored value)
// sub_140dfcf90 -- BSTScatterTable-style Insert for a table of 24-byte entries {next, home, value}
// (value = intrusive int-refcounted object): grow via sub_140e00d10 when load > 80% (first
// allocation 8), claim the home slot or, on collision, move the occupant / chain the new entry
// into a free slot (linear probe) while keeping refcounts balanced. Releasing a value that hits
// zero frees its buffer (+8), zeroes it and frees the object.

// Opaque_140dfcf90_alloc: an object the code only passes on; src: SHAPE (class not known)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_REL_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_REL_p {
    unsigned char _pad_0[0x8];
    union {
        void* unk08;                    // 08
        int unk08Halves[2];             // 08  (cleared one half after the other)
    };
};
}

namespace {
// Struct_140dfcf90_table: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_140dfcf90_table {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;           // 08  src: GUESS (medium)
};
}
struct Opaque_140dfcf90_alloc;
typedef unsigned long long u64;
typedef long long i64;
struct E { i64 next; u64 home; unsigned* val; };
extern "C" long long BSTHashMap_Resize_00d10(void* t, void* a, unsigned long long n);  // 140e00d10

extern "C" void** DAT_143275ae0;

#define ENT(t, i) ((E*)((char*)(t) + 0x10) + (i))
#define REL(p) do { ((void (*)(void*, void*))(*(const GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->Free)(GMemory_pGlobalHeap, ((Struct_REL_p*)p)->unk08); ((Struct_REL_p*)p)->unk08Halves[0] = 0; ((Struct_REL_p*)p)->unk08Halves[1] = 0; ((void (*)(void*, void*))(*(const GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->Free)(GMemory_pGlobalHeap, (p)); } while (0)  // class: RECORDED (memory, call not seen)

extern "C" void sub_140dfcf90(u64** tablePtr /* src: GUESS (medium) */, Opaque_140dfcf90_alloc* alloc /* src: GUESS (low) */, unsigned** valuePtr /* src: GUESS (medium) */, u64 hash /* src: GUESS (medium) */) {
  u64* table = *tablePtr;  // src: GUESS (medium)
  i64 newCap;  // src: GUESS (medium)
  if (table == 0) {
    newCap = 8;
  } else {
    if ((u64)(table[0] * 5) <= ((Struct_140dfcf90_table*)table)->sizeMask * 4 + 4u) goto have;
    newCap = ((Struct_140dfcf90_table*)table)->sizeMask * 2 + 2;
  }
  BSTHashMap_Resize_00d10(tablePtr, alloc, newCap);
have:
  table = *tablePtr;
  hash = hash & ((Struct_140dfcf90_table*)table)->sizeMask;
  table[0] = table[0] + 1;
  u64* slots = *tablePtr;  // src: GUESS (medium)
  E* entry = ENT(slots, hash);  // src: GUESS (medium)
  i64 oldNext = entry->next;  // src: GUESS (medium)
  if (oldNext == -2) {
    unsigned* value = *valuePtr;  // src: GUESS (medium)
    if (value != 0) *value = *value + 1;
    entry->next = -1;
    if (value != 0) *value = *value + 1;
    entry->val = value;
    if (value != 0 && (*value = *value - 1, *value == 0)) { REL(value); }
  } else {
    u64 probe = hash;  // src: GUESS (medium)
    do {
      probe = (probe + 1) & ((Struct_140dfcf90_table*)slots)->sizeMask;
    } while (ENT(slots, probe)->next != -2);
    E* freeEntry = ENT(slots, probe);  // src: GUESS (medium)
    if (entry->home == hash) {
      freeEntry->next = oldNext;
      freeEntry->home = entry->home;
      unsigned* entryVal = entry->val;  // src: GUESS (medium)
      unsigned* copyVal = 0;  // src: GUESS (medium)
      if (entryVal != 0) { *entryVal = *entryVal + 1; copyVal = entry->val; }
      freeEntry->val = copyVal;
      unsigned* newVal = *valuePtr;  // src: GUESS (medium)
      if (newVal != 0) { *newVal = *newVal + 1; if (newVal != 0) *newVal = *newVal + 1; }
      unsigned* replacedVal = entry->val;  // src: GUESS (medium)
      if (replacedVal != 0 && (*replacedVal = *replacedVal - 1, *replacedVal == 0)) { REL(replacedVal); }
      entry->val = newVal;
      if (newVal != 0 && (*newVal = *newVal - 1, *newVal == 0)) { REL(newVal); }
      entry->next = probe;
    } else {
      i64 chainIdx = entry->home * 3 + 2;  // src: GUESS (low)
      u64 chainVal = slots[chainIdx];  // src: GUESS (low)
      while (chainVal != hash) {
        chainIdx = chainVal * 3 + 2;
        chainVal = slots[chainIdx];
      }
      freeEntry->next = oldNext;
      freeEntry->home = entry->home;
      unsigned* entryVal = entry->val;  // src: GUESS (medium)
      unsigned* copyVal = 0;  // src: GUESS (medium)
      if (entryVal != 0) { *entryVal = *entryVal + 1; copyVal = entry->val; }
      freeEntry->val = copyVal;
      slots[chainIdx] = probe;
      unsigned* newVal = *valuePtr;  // src: GUESS (medium)
      if (newVal != 0) { *newVal = *newVal + 1; if (newVal != 0) *newVal = *newVal + 1; }
      unsigned* replacedVal = entry->val;  // src: GUESS (medium)
      if (replacedVal != 0 && (*replacedVal = *replacedVal - 1, *replacedVal == 0)) { REL(replacedVal); }
      entry->val = newVal;
      if (newVal != 0 && (*newVal = *newVal - 1, *newVal == 0)) { REL(newVal); }
      entry->next = -1;
    }
  }
  entry->home = hash;
}
