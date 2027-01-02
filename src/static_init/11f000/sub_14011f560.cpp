// name: BSTHashSet::AssignFromArray  // src: GUESS (confidence: medium) (clears a1, reserves its index table from a2's count, reinserts each array element, returns a1 assign)
// sub_14011f560: rebuild a1's index table from the elements of BSTArray a2; returns a1
#include "global_names.h"  // global names
#include "types/_nested.h"

struct IAllocatorFunctor;
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_14011f560(clib::BSTArray<void>* arrayRoot /* src: GUESS (medium) */, clib::BSTArray<void>* sourceList /* src: GUESS (medium) */) {
  void* functorBuf[6];
  BSTArrayHeapAllocator_ctor((char*)arrayRoot);
  BSTArrayBase_ctor((char*)&arrayRoot->size);
  functorBuf[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
  functorBuf[1] = arrayRoot;
  BSTArrayBase_InitialReserve((char*)&arrayRoot->size, (void***)functorBuf, sourceList->size, 8);
  unsigned int cnt = sourceList->size;
  if (cnt) {
    void** p = (void**)sourceList->data;
    void** e = p + cnt;
    if (p != e) {
      do {
        functorBuf[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functorBuf[1] = arrayRoot;
        unsigned int idx = BSTArrayBase_AddUninitialized((unsigned*)&arrayRoot->size, (IAllocatorFunctor*)functorBuf,
                                         arrayRoot->capacity, 8);
        functorBuf[0] = BSTArrayBase_IAllocatorFunctor_vftable;
        if (idx != 0xFFFFFFFFu) {
          void** slot = (void**)(arrayRoot->data) + idx;
          *slot = *p;
        }
        ++p;
      } while (p != e);
    }
  }
  return (char*)arrayRoot;
}
