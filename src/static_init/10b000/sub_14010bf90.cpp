// name: ClearRefCountedArray  // src: GUESS (confidence: medium) (loops over 16-byte entries releasing ctrl ptr at +8, then frees the buffer and zeroes the count)
// sub_14010bf90 -- release each (ctrl ptr at +8 of 16-byte items), free array, count=0

namespace {
// Struct_14010bf90_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14010bf90_p {
    unsigned char _pad_0[0x10];
    unsigned int count;                 // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14010bf90_p) == 0x14, "Struct_14010bf90_p layout");
}
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c

extern "C" void SharedPtrControlBlock_Decref(void* p);  // 14010bd30
extern "C" void BSTArrayHeapAllocator_Deallocate(void* p);  // 140ce0ed0

extern "C" void sub_14010bf90(Struct_14010bf90_p* p) {
  if (*(long long*)p != 0) {
    if (p->count != 0) {
      long long* q = (long long*)(*(long long*)p + 8);
      unsigned long long n = p->count;
      do {
        if (*q != 0) {
          SharedPtrControlBlock_Decref((void*)*q);
        }
        q += 2;
        n--;
      } while (n != 0);
    }
    BSTArrayHeapAllocator_Deallocate(p);
    p->count = 0;
  }
}
