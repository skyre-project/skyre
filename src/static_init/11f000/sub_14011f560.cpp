// name: BSTHashSet::AssignFromArray  // src: GUESS (confidence: medium) (clears a1, reserves its index table from a2's count, reinserts each array element, returns a1 assign)
// sub_14011f560: rebuild a1's index table from the elements of BSTArray a2; returns a1
#include "global_names.h"  // global names

namespace {
// Struct_14011f560_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14011f560_a1 {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14011f560_a1) == 0x18, "Struct_14011f560_a1 layout");
}

namespace {
// Struct_14011f560_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14011f560_a2 {
    void* unk00;                        // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;                 // 10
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

extern "C" char* sub_14011f560(Struct_14011f560_a1* a1, Struct_14011f560_a2* a2) {
  void* v9[6];
  BSTArrayHeapAllocator_ctor((char*)a1);
  BSTArrayBase_ctor((char*)&a1->unk10);
  v9[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
  v9[1] = a1;
  BSTArrayBase_InitialReserve((char*)&a1->unk10, (void***)v9, a2->unk10, 8);
  unsigned int cnt = a2->unk10;
  if (cnt) {
    void** p = (void**)a2->unk00;
    void** e = p + cnt;
    if (p != e) {
      do {
        v9[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        v9[1] = a1;
        unsigned int idx = BSTArrayBase_AddUninitialized((unsigned*)&a1->unk10, (IAllocatorFunctor*)v9,
                                         a1->unk08, 8);
        v9[0] = BSTArrayBase_IAllocatorFunctor_vftable;
        if (idx != 0xFFFFFFFFu) {
          void** slot = (void**)(a1->unk00) + idx;
          *slot = *p;
        }
        ++p;
      } while (p != e);
    }
  }
  return (char*)a1;
}
