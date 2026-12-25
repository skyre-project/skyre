// name: ImageSpaceEffectComposite::ImageSpaceEffectComposite  // src: GUESS (confidence: low) (Constructor storing eight shader pointers into fixed offsets and setting enabled flag to 1; class na)
// sub_141540300 -- composite image-space effect ctor (shader slots 0x6a..0x71): eight shader pointers + enabled flag.
#include "types/BSImagespaceShaderReflectionBlurHCS.h"
#include "types/BSImagespaceShaderISVolumetricLightingBlurVCS.h"
#include "types/BSImagespaceShaderISVolumetricLightingBlurHCS.h"
#include "types/Struct_141540300.h"

// Opaque_141540300_shader3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141540300_shader3;

// Opaque_141540300_shader4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141540300_shader4;

// Opaque_141540300_shader5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141540300_shader5;

// Opaque_141540300_shader6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141540300_shader6;

// Opaque_141540300_shader7: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141540300_shader7;
extern "C" Struct_141540300* sub_141540300(
    Struct_141540300* self /* src: GUESS (high) */,
    BSImagespaceShaderISVolumetricLightingBlurHCS* blurHcs /* src: GUESS (medium) */,
    BSImagespaceShaderISVolumetricLightingBlurVCS* blurVcs /* src: GUESS (medium) */,
    BSImagespaceShaderReflectionBlurHCS* reflectionBlur /* src: GUESS (medium) */,
    Opaque_141540300_shader3* shader3 /* src: GUESS (low) */,
    Opaque_141540300_shader4* shader4 /* src: GUESS (low) */,
    Opaque_141540300_shader5* shader5 /* src: GUESS (low) */,
    Opaque_141540300_shader6* shader6 /* src: GUESS (low) */,
    Opaque_141540300_shader7* shader7 /* src: GUESS (low) */) {
    self->unk18 = shader3;
    self->unk20 = shader4;
    self->unk28 = shader5;
    self->unk30 = shader6;
    self->unk38 = shader7;
    self->imagespaceShaderISVolumetricLightingBlurHCS = blurHcs;
    self->imagespaceShaderISVolumetricLightingBlurVCS = blurVcs;
    self->imagespaceShaderReflectionBlurHCS = reflectionBlur;
    self->unk40 = 1;  // enabled flag
    return self;
}
