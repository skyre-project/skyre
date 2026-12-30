// name: BSTArray::EmplaceMove  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, then move-constructs a 16-byte element from *src and zeroes the sou)
// sub_140111c10 -- BSTArray<T16>::EmplaceMove(T16* src): grows via the allocator-functor helper
// (sub_140ce0a20(&alloc, &functor, size, 0x10)), then move-constructs the 16-byte element at the
// returned index from *src and zeroes *src.

namespace {
// Struct_140111c10_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140111c10_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140111c10_arr) == 0x18, "Struct_140111c10_arr layout");
}
extern "C" char vtbl_1417e16e8[];   // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>::vftable
extern "C" unsigned BSTArrayBase_AddUninitialized(void* alloc, void* functor, unsigned size, unsigned elemSize);  // 140ce0a20

struct Elem16 { unsigned long long a, b; };
namespace {
struct AllocFunctor { void* vtbl; void* arr; };
}

// noexcept + -EHs reproduces the retail `-2` EH frame and the nop after the call.
extern "C" void sub_140111c10(Struct_140111c10_arr* arr, Elem16* src) noexcept {
  AllocFunctor f; f.vtbl = vtbl_1417e16e8; f.arr = arr;
  unsigned i = BSTArrayBase_AddUninitialized((char*)&arr->count, &f, arr->capacity, 0x10);
  Elem16* d = (Elem16*)(*(char**)arr + (unsigned long long)i * 0x10);
  d->a = 0; d->b = 0;
  d->a = src->a;
  d->b = src->b;
  src->a = 0; src->b = 0;
}
