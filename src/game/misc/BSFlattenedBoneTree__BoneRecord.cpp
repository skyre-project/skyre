// BSFlattenedBoneTree__BoneRecord: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFlattenedBoneTree__BoneRecord.h
#include "types/BSFlattenedBoneTree__BoneRecord.h"
// sub_140ef5460: zero the two translations (+0x24, +0x58) and the name (+0x78) of a flattened bone record
// Leaf without unwind data (no row in layout.csv), written from the retail asm (2026-11-25); it was a trap stub.
namespace {
}

// sub_140ef5460  name: BSFlattenedBoneTree::BoneRecord::BoneRecord  // src: GUESS (confidence: medium) (zeroes both translations and the name of a bone record)
// sub_140ef5460: zero the two translations (+0x24, +0x58) and the name (+0x78) of a flattened bone record
// Leaf without unwind data (no row in layout.csv), written from the retail asm (2026-11-25); it was a trap stub.
char* BSFlattenedBoneTree__BoneRecord::BoneRecord() {
    SKD_FN(140ef5460);
    BSFlattenedBoneTree__BoneRecord* self = this;
    (*(unsigned long long*)&self->unk24) = 0;
    self->unk2C = 0;
    self->unk58 = 0;
    self->unk60 = 0;
    self->unk78 = 0;
    return (char*)self;
}
