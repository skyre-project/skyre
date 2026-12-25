// BSPlatform__StringPairRecord: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPlatform__StringPairRecord.h
#include "types/BSPlatform__StringPairRecord.h"
// sub_1405fc880: calls sub_14010d6a0 on this+0x20, then tail-calls it on this+8
namespace {
// Struct_1405fc880_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405fc880_self {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x10];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_1405fc880_self) == 0x28, "Struct_1405fc880_self layout");
}
// Opaque_1405fc880_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405fc880_self;
extern "C" void FreeBlockAndNull(void* pp);

// sub_1405fc880  name: BSPlatform::StringPairRecord::~StringPairRecord  // src: GUESS (confidence: medium) (frees the strings at +0x20 and +8)
// sub_1405fc880: calls sub_14010d6a0 on this+0x20, then tail-calls it on this+8
void BSPlatform__StringPairRecord::Destruct_1405fc880() {
    SKD_FN(1405fc880);
    Opaque_1405fc880_self* self = (Opaque_1405fc880_self*)this;
    FreeBlockAndNull(&((Struct_1405fc880_self*)self)->unk20);
    FreeBlockAndNull(&((Struct_1405fc880_self*)self)->unk08);
}
