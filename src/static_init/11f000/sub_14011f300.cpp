// name: BSTArray_BSFixedString::BSTArray_BSFixedString  // src: GUESS (confidence: high) (placement-new array header, reserves src.count slots, appends BSFixedString from each C-string)
// sub_14011f300 -- BSTArray<BSFixedString> copy ctor: init the array header/allocator state, reserve src.count 16-byte
// slots (sub_140ce09f0) and append a BSFixedString built from each source C-string (null -> empty string DAT_141b58020).
#include "field_vcall_array_lock_bit_helpers.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b58020[];
extern "C" void BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayBase_InitialReserve(void*, void*, unsigned, int);  // 140ce09f0
extern "C" void BSString_Set_0d710(void*, const void*, int);  // 14010d710
extern "C" long long* sub_14011f300(long long* self, char* src) {
  new (self) BSTArr;
  {
    ArrFunctor f(self);
    GUARD(BSTArrayBase_InitialReserve(self + 2, &f, F_(unsigned, src, 0x10), 0x10));
  }
  unsigned n = F_(unsigned, src, 0x10);
  if (n != 0) {
    char* it = F_(char*, src, 0);
    char* end = it + (unsigned long long)n * 0x10;
    for (; it != end; it += 0x10) {
      ArrFunctor f2(self);
      unsigned i = BSTArrayBase_AddUninitialized(self + 2, &f2, (unsigned)self[1], 0x10);
      if (i != 0xFFFFFFFFu) {
        char* e = (char*)self[0] + (unsigned long long)i * 0x10;
        F_(long long, e, 0) = 0;
        F_(int, e, 8) = 0;
        const char* nm = str_Empty_19;
        if (F_(char*, it, 0) != 0) nm = F_(char*, it, 0);
        GUARD(BSString_Set_0d710(e, nm, 0));
      }
    }
  }
  return self;
}
