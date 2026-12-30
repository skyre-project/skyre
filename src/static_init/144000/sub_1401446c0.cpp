// name: BSTArray_ClearOwnedEntries  // src: GUESS (confidence: medium) (loops 16-byte entries freeing each owned pointer via MMFree, then releases array storage and zeroes )
// sub_1401446c0 -- BSTArray<{void* owned; void* aux}> clear: free every non-null owned pointer
// (16-byte stride entries, count at +0x10), null it, release the array storage via sub_140ce0ed0
// and reset the count.
#include "mem_tag_ref20_spin_guards.h"

namespace {
// Struct_1401446c0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401446c0_arr {
    unsigned char _pad_0[0x10];
    unsigned int count;                 // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401446c0_arr) == 0x14, "Struct_1401446c0_arr layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" void sub_1401446c0(Struct_1401446c0_arr* arr) {
  char* d = *(char**)arr;
  if (d) {
    unsigned n = arr->count;
    if (n != 0) {
      unsigned long long c = n;
      do {
        void* p = *(void**)d;
        if (p) {
          try { MMFree18(p); } catch (...) { throw; }
          *(void**)d = 0;
        }
        d += 0x10;
        c--;
      } while (c != 0);
    }
    BSTArrayHeapAllocator_Deallocate(arr);
    arr->count = 0;
  }
}
