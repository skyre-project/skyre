// name: ReleaseItemArray  // src: GUESS (confidence: low) (loops over count elements of 0x28 bytes calling a per-item destructor, frees the buffer, zeroes the )
// sub_140111990 -- release array of 0x28 items (sub_140110390 each), free, count=0

namespace {
// Struct_140111990_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140111990_p {
    unsigned char _pad_0[0x10];
    unsigned int count;                 // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140111990_p) == 0x14, "Struct_140111990_p layout");
}
extern "C" void ReleaseBuffers_10390(void* p);  // 140110390
extern "C" void BSTArrayHeapAllocator_Deallocate(void* p);  // 140ce0ed0

extern "C" void sub_140111990(Struct_140111990_p* p) {
  long long cur = ((long long*)p)[0];
  if (cur != 0) {
    if (p->count != 0) {
      unsigned long long n = p->count;
      do {
        ReleaseBuffers_10390((void*)cur);
        cur += 0x28;
        n--;
      } while (n != 0);
    }
    BSTArrayHeapAllocator_Deallocate(p);
    p->count = 0;
  }
}
