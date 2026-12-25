// name: ReleaseHeadAndResetCount  // src: GUESS (confidence: low) (null-checks *p, calls sub_140ce0ed0 on it, then zeroes the uint32 at p+2)
// sub_14011aed0 -- if (p->head) { release(p); p->count = 0; } (e24b family O, tricks.md #10).

namespace {
// Struct_14011aed0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14011aed0_p {
    unsigned char _pad_0[0x10];
    unsigned int unk10;                 // 10
};
static_assert(sizeof(Struct_14011aed0_p) == 0x14, "Struct_14011aed0_p layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void* p);  // 140ce0ed0

extern "C" void sub_14011aed0(Struct_14011aed0_p* p) {
  if (*(long long*)p != 0) {
    BSTArrayHeapAllocator_Deallocate(p);
    p->unk10 = 0;
  }
}
