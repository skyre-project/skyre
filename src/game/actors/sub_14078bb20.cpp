// name: BSTArray_uint_Push  // src: GUESS (confidence: medium) (calls ReserveSlot with a grow functor, then stores the value at the returned index)
// sub_14078bb20 -- BSTArray<uint>: find slot via allocator-functor-driven grow/lookup (sub_140ce0a20), store value.

namespace {
// Struct_14078bb20_a0: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_14078bb20_a0 {
    unsigned char _pad_0[0x8];
    long long capacity;                    // 08  src: GUESS (medium)
};
}
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
extern "C" char vtbl_1417e16e8[];
#define EH(x) try { x; } catch (...) { throw; }
extern "C" void sub_14078bb20(long long* arr /* src: GUESS (medium) */, unsigned* val /* src: GUESS (medium) */) {
  struct { void* vptr; void* arr; } functor;  // src: GUESS (low) functor object passed to sub_140ce0a20
  functor.vptr = vtbl_1417e16e8;
  functor.arr = arr;
  unsigned slot;  // src: GUESS (medium) index returned by sub_140ce0a20, 0xffffffff = failure
  EH(slot = BSTArrayBase_AddUninitialized(arr + 2, &functor, (int)((Struct_14078bb20_a0*)arr)->capacity, 4));
  if (slot != 0xffffffff) ((unsigned*)(*arr))[(unsigned long long)slot] = *val;
}
