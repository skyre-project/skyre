#include "array_functor.h"  // BSTArrayAllocatorFunctorImage: stack image of a BSTArrayAllocatorFunctor

namespace {
// Struct_14014b5b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14014b5b0_a1 {
    unsigned char _pad_0[0x168];
    unsigned char effectSounds[0x8];          // 168  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14014b5b0_a1) == 0x170, "Struct_14014b5b0_a1 layout");
}
// name: SetKeyedArrayEntry  // src: GUESS (confidence: low) (linear key search in a1+0x168 array; updates, inserts via ReserveSlot, or erases when value is null)
// Keyed find-or-insert/update in BSTArray<{int key; void* val}> at a1+0x168; erase (tail call sub_14014c910) when a3 is null.
extern "C" char vtbl_1417e16e8[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" long long BSTArray_RemoveRange_4c910(char* self, int dstIdx, int removeCount);  // 14014c910

namespace {
struct Arr { char* data; unsigned cap; unsigned pad; unsigned count; };
struct Ent { int key; int pad; void* val; };
}

extern "C" void sub_14014b5b0(Struct_14014b5b0_a1* effectHost /* src: GUESS (low) */, int a2, void* entryTarget /* src: GUESS (low) */) {
  Arr* arr = (Arr*)&effectHost->effectSounds;
  unsigned idx = 0;
  unsigned char found = 0;
  do {
    if (idx >= arr->count) break;
    if (((Ent*)arr->data)[idx].key == a2) found = 1;
    else idx = idx + 1;
  } while (!found);
  if (entryTarget) {
    if (found) {
      ((Ent*)arr->data)[idx].val = entryTarget;
    } else {
      // (fix 2026-10-27 functor sweep: retail {vtbl_1417e16e8, array} pair instead of an invented C++ functor)
      BSTArrayAllocatorFunctorImage f = {vtbl_1417e16e8, arr};
      unsigned r = BSTArrayBase_AddUninitialized(&arr->count, (void**)&f, arr->cap, 0x10);
      if (r != 0xFFFFFFFFu) {
        Ent* e = &((Ent*)arr->data)[r];
        e->key = a2;
        e->val = entryTarget;
      }
    }
  } else if (found) {
    BSTArray_RemoveRange_4c910(reinterpret_cast<char*>(arr), (int)idx, (int)(idx + 1));
  }
}
