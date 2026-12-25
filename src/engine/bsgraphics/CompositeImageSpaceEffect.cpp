// CompositeImageSpaceEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CompositeImageSpaceEffect.h
#include "types/CompositeImageSpaceEffect.h"
#include "types/BSImagespaceShaderISApplyVolumetricLighting.h"
#include "types/BSImagespaceShaderISSnowSSS.h"
namespace {
}
namespace {
// Struct_141544a80_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141544a80_self_2 {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];           // 0C  src: SHAPE (embedded object: address only)
    unsigned char unk14[0x8];           // 14  src: SHAPE (embedded object: address only)
    unsigned char unk1C[0x8];           // 1C  src: SHAPE (embedded object: address only)
    unsigned char unk24[0x4];           // 24  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141544a80_self_2) == 0x28, "Struct_141544a80_self_2 layout");
}
namespace {
}

// sub_14153df40  name: CompositeImageSpaceEffect::CompositeImageSpaceEffect  // src: GUESS (confidence: medium) (ctor stores shader, sets two flags)
// sub_14153df40 -- composite image-space effect ctor (shader slot 0x67): {shader, bool, bool}.
char* CompositeImageSpaceEffect::Construct_14153df40(BSImagespaceShaderISApplyVolumetricLighting* shader /* src: GUESS (medium) */) {
    SKD_FN(14153df40);
    CompositeImageSpaceEffect* self = this;
    self->unk00 = shader;
    self->unk08 = 1;  // first bool flag, set on construction
    self->unk09 = 1;  // second bool flag, set on construction
    return (char*)self;
}

// sub_141544a80  name: CompositeImageSpaceEffect::CompositeImageSpaceEffect  // src: GUESS (confidence: medium) (header comment: ctor of composite image-space effect)
// sub_141544a80 -- composite image-space effect ctor (shader slot 0x96).
char* CompositeImageSpaceEffect::Construct_141544a80(BSImagespaceShaderISSnowSSS* shader /* src: GUESS (medium) */) {
    SKD_FN(141544a80);
    CompositeImageSpaceEffect* self = this;
    // Zero the four 8-byte fields and the 4-byte field at 0x2c.
    *(unsigned long long*)((Struct_141544a80_self_2*)self)->unk0C = 0;
    *(unsigned long long*)((Struct_141544a80_self_2*)self)->unk14 = 0;
    *(unsigned long long*)((Struct_141544a80_self_2*)self)->unk1C = 0;
    *(unsigned long long*)((Struct_141544a80_self_2*)self)->unk24 = 0;
    self->unk2C = 0;
    *(char**)self = (char*)shader;
    self->unk08 = 1;
    return (char*)self;
}
