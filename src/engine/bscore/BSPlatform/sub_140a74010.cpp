// name: Rec_Swap  // src: GUESS (confidence: medium) (builds temp via Rec::Rec, assigns lhs/rhs through temp, then destroys temp members)
// Swap helper. tmp is one 0x80-byte object; its member destructors run in reverse order, not as separate locals.
#include "types/Struct_140a6de20.h"
extern "C" void* Rec_ctor_74320(void* out, const void* a, void* b);  // 140a74320
extern "C" void* UserContentItem_ctor(void* dst, void* src);
extern "C" void BSTArray_BSFixedString_dtor(void* self);  // 1401c6510
extern "C" void FreeBlockAndNull(void* self);  // 14010d6a0
extern "C" void FreeBlockAndNull_Member08(void* self);  // 140ce7b10
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

namespace {
struct Tmp {
    char base[0x28];                    // +0x00
    char m28[0x18];                     // +0x28
    char m40[0x10];                     // +0x40
    char m50[0x30];                     // +0x50
};
static_assert(sizeof(Tmp) == 0x80, "tmp object is 0x80 bytes");
}  // namespace

extern "C" void sub_140a74010(Struct_140a6de20* lhs /* src: GUESS (low) */, Struct_140a6de20* rhs /* src: GUESS (low) */, char* src /* src: GUESS (low) */) {
    Tmp tmp;  // src: GUESS (medium)
    Rec_ctor_74320(&tmp, lhs, src);
    UserContentItem_ctor(lhs, rhs);
    UserContentItem_ctor(rhs, &tmp);
    BSTArray_BSFixedString_dtor(tmp.m50);
    FreeBlockAndNull(tmp.m40);
    FreeBlockAndNull_Member08(tmp.m28);
    BSPlatform_ContentId_dtor(&tmp);
}
