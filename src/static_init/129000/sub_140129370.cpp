// name: CreateMapNode  // src: GUESS (confidence: low) (allocates a node via sub_1401296c0, zeroes flag at +0x18 and value at +0x28, copies key from **c)
#include <intrin.h>

namespace {
// Struct_140129370_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140129370_p {
    unsigned char _pad_0[0x18];
    short unk18;                        // 18
    unsigned char _pad_1A[0x6];
    long long unk20;                    // 20
    long long unk28;                    // 28
};
static_assert(sizeof(Struct_140129370_p) == 0x30, "Struct_140129370_p layout");
}
// sub_140129370 -- allocate a map node (sub_1401296c0) and init: short 0 at +0x18, key = **c at +0x20, qword 0 at +0x28.
extern "C" char* sub_1401296c0(void*, void*);
extern "C" char* sub_140129370(void* a, void* b, long long** c) {
  Struct_140129370_p* p = (Struct_140129370_p*)sub_1401296c0(a, b);
  p->unk18 = 0;
  _ReadWriteBarrier();
  p->unk20 = **c;
  p->unk28 = 0;
  return (char*)p;
}
