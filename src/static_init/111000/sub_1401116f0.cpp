// name: BSTArray_0x28_Destructor  // src: GUESS (confidence: medium) (loops destroying 0x28-byte elements, then frees the allocator and zeroes the count)
// sub_1401116f0 -- BSTArray<T> destructor, 0x28-byte elements destroyed through sub_140110390, then the
// count and allocator member destructors.
extern "C" void ReleaseBuffers_10390(void* e);  // 140110390
extern "C" void BSTArrayHeapAllocator_Deallocate(void* a);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30

namespace {
struct AllocBase {
  __forceinline ~AllocBase() { BSTArrayHeapAllocator_dtor(this); }
};
struct CountM {
  unsigned int n;
  __forceinline ~CountM() { BSTArrayBase_dtor_e0ca0(this); }
};
struct Arr : AllocBase {
  char* data;
  long long pad;
  CountM cnt;
  __forceinline ~Arr() {
    char* p = data;
    if (p != 0) {
      if (cnt.n != 0) {
        unsigned long long n = cnt.n;
        do {
          ReleaseBuffers_10390(p);
          p = p + 0x28;
          n = n - 1;
        } while (n != 0);
      }
      BSTArrayHeapAllocator_Deallocate(this);
      cnt.n = 0;
    }
  }
};
}  // namespace

extern "C" void sub_1401116f0(Arr* a) noexcept { a->~Arr(); }
