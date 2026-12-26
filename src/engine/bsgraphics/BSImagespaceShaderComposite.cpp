// BSImagespaceShaderComposite: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderComposite.h
#include "types/BSImagespaceShaderComposite.h"
#include "types/BSImagespaceShaderISDisplayDepth.h"
#include "types/BSImagespaceShader.h"
namespace {
}

// sub_141544640  name: BSImagespaceShaderComposite::BSImagespaceShaderComposite  // src: GUESS (confidence: medium) (constructor-shaped; stores primary and secondary shader pointers, sets active flag, initializes defa)
// sub_141544640 -- composite image-space effect ctor (shader slots 0x94, 0x95).
char* BSImagespaceShaderComposite::Construct_141544640(BSImagespaceShader* primary /* src: GUESS (medium) */, BSImagespaceShaderISDisplayDepth* secondary /* src: GUESS (low) */) {
    SKD_FN(141544640);
    BSImagespaceShaderComposite* self = this;
    self->primaryShader = primary;
    self->secondaryShader = secondary;
    self->unk10 = 1;
    *(unsigned char*)&primary->active = 1;  // active flag on the wrapped shader
    (*(unsigned long long*)&self->unk24) = 0;
    (*(unsigned long long*)&self->unk2C) = 0;
    self->unk34 = 0x3f666666;           // 0.9f
    self->unk38 = 0x3f800000;           // 1.0f
    return (char*)self;
}
