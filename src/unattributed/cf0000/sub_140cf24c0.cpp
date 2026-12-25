// name: BSTArray<ControlMap::LinkedMapping,BSTArrayHeapAllocator>::~BSTArray<ControlMap::LinkedMapping,BSTArrayHeapAllocator>  // src: FO4_PDB (??1?$BSTArray@ULinkedMapping@ControlMap@@VBSTArrayHeapAllocator@@@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 19.2, 8.5 above the next one)
// sub_140cf24c0 -- clears an array of 0x20-byte elements (each holds two sub-objects at +0x18 and +0,
// both released with sub_140eb1100 = BSFixedString::Release), frees the storage (sub_140ce0ed0 =
// BSTArrayBase::FreeBuffer), zeroes the count at +0x10, runs the empty sub_140ce0ca0 on it and
// tail-calls the base cleanup sub_140ce0f30(this).
#include "types/_nested.h"
extern "C" void BSFixedString_Release(void* p);  // 140eb1100
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* holder);  // 140ce0f30

#define EHCALL(x) try { x; } catch (...) { throw; }

extern "C" void sub_140cf24c0(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
  unsigned* elementCount = &holder->size;  // count stored at +0x10 (src: GUESS (low))
  char* element = (char*)holder->data;  // element array base (src: GUESS (low))
  if (element) {
    if (*elementCount) {
      unsigned long long remaining = *elementCount;  // src: GUESS (medium)
      do {
        EHCALL(BSFixedString_Release(element + 0x18));  // src: GUESS (low)
        EHCALL(BSFixedString_Release(element));  // src: GUESS (low)
        element += 0x20;
        --remaining;
      } while (remaining);
    }
    EHCALL(BSTArrayHeapAllocator_Deallocate(holder));
    *elementCount = 0;
  }
  EHCALL(BSTArrayBase_dtor_e0ca0(elementCount));  // src: GUESS (low)
  BSTArrayHeapAllocator_dtor(holder);
}
