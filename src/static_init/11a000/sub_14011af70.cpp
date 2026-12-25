// name: ResetHandle  // src: GUESS (confidence: low) (if p[1] nonzero, calls release on p then zeroes dword at p+0x18; the static-init folder gives no cla)
// sub_14011af70 -- if (p->+8) { release(p); dword p+0x18 = 0; } (e24b family P, tricks.md #11).

namespace {
// Struct_14011af70_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14011af70_p {
    unsigned char _pad_0[0x18];
    unsigned int unk18;                 // 18
};
static_assert(sizeof(Struct_14011af70_p) == 0x1C, "Struct_14011af70_p layout");
}
extern "C" void BSScrapArrayAllocator_Deallocate(void* p);  // 140ce11f0

extern "C" void sub_14011af70(Struct_14011af70_p* p) {
  if (((long long*)p)[1] != 0) {
    BSScrapArrayAllocator_Deallocate(p);
    p->unk18 = 0;
  }
}
