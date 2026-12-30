// name: std::_Tree::_Buynode  // src: GUESS (confidence: medium) (makes a map node with colour, key and zero value; map insert functions link it in)
#include <intrin.h>

namespace {
// Struct_140129370_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140129370_p {
    unsigned char _pad_0[0x18];
    short unk18;                        // 18
    unsigned char _pad_1A[0x6];
    long long key;                    // 20  src: GUESS (medium)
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
  p->key = **c;
  p->unk28 = 0;
  return (char*)p;
}
