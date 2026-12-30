// name: BSTHashSet::AssignFromArray  // src: GUESS (confidence: medium) (clears a1, reserves its index table from a2's count, reinserts each array element, returns a1 assign)
// sub_14011f560: rebuild a1's index table from the elements of BSTArray a2; returns a1
#include "global_names.h"  // global names

namespace {
// Struct_14011f560_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14011f560_a1 {
    char* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14011f560_a1) == 0x18, "Struct_14011f560_a1 layout");
}

namespace {
// Struct_14011f560_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14011f560_a2 {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14011f560_a2) == 0x18, "Struct_14011f560_a2 layout");
}
struct IAllocatorFunctor;
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_14011f560(Struct_14011f560_a1* arrayRoot /* src: GUESS (medium) */, Struct_14011f560_a2* sourceList /* src: GUESS (medium) */) {
  void* functorBuf[6];
  BSTArrayHeapAllocator_ctor((char*)arrayRoot);
  BSTArrayBase_ctor((char*)&arrayRoot->count);
  functorBuf[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
  functorBuf[1] = arrayRoot;
  BSTArrayBase_InitialReserve((char*)&arrayRoot->count, (void***)functorBuf, sourceList->count, 8);
  unsigned int cnt = sourceList->count;
  if (cnt) {
    void** p = (void**)sourceList->entries;
    void** e = p + cnt;
    if (p != e) {
      do {
        functorBuf[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functorBuf[1] = arrayRoot;
        unsigned int idx = BSTArrayBase_AddUninitialized((unsigned*)&arrayRoot->count, (IAllocatorFunctor*)functorBuf,
                                         arrayRoot->capacity, 8);
        functorBuf[0] = BSTArrayBase_IAllocatorFunctor_vftable;
        if (idx != 0xFFFFFFFFu) {
          void** slot = (void**)(arrayRoot->entries) + idx;
          *slot = *p;
        }
        ++p;
      } while (p != e);
    }
  }
  return (char*)arrayRoot;
}
