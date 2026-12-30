// name: ClearRecordPool  // src: GUESS (confidence: medium) (frees each 16-byte record's pointer via MMFree, nulls it, optionally releases the array, zeroes coun)
// sub_14010db70 -- clear a pool of 16-byte records (array at *v, u32 count at +0x10): free each record's
// heap block through the engine MemoryManager and null the pointer; when `release` is set also call
// sub_140ce0ed0(v) (give back the record array itself); finally count = 0.
#include "field_mem_alloc_free_tls_tag.h"

namespace {
// Struct_14010db70_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14010db70_v {
    unsigned char _pad_0[0x10];
    unsigned int count;                 // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14010db70_v) == 0x14, "Struct_14010db70_v layout");
}

extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0

extern "C" void sub_14010db70(Struct_14010db70_v* v, bool release) {
  void** rec = (void**)*(void**)v;
  if (rec == 0) return;
  unsigned n = v->count;
  if (n != 0) {
    unsigned long long left = n;
    do {
      void* p = *rec;
      if (p) {
        try {
          MMFree(p);
        } catch (...) {
          throw;
        }
        *rec = 0;
      }
      rec += 2;
      left = left - 1;
    } while (left != 0);
  }
  if (release) BSTArrayHeapAllocator_Deallocate(v);
  v->count = 0;
}
