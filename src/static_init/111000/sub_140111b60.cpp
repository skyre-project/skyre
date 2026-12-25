// name: ReleaseStaticBuffer  // src: GUESS (confidence: low) (if head pointer nonzero, calls release helper then zeroes count field; static-init teardown shape)
// sub_140111b60 -- if (p->head) { release(p); p->count = 0; } (e24b family O, tricks.md #10).

namespace {
// Struct_140111b60_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140111b60_p {
    unsigned char _pad_0[0x10];
    unsigned int unk10;                 // 10
};
static_assert(sizeof(Struct_140111b60_p) == 0x14, "Struct_140111b60_p layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void* p);  // 140ce0ed0

extern "C" void sub_140111b60(Struct_140111b60_p* p) {
  if (*(long long*)p != 0) {
    BSTArrayHeapAllocator_Deallocate(p);
    p->unk10 = 0;
  }
}
