// Struct_141540300 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_141540300; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSImagespaceShaderISVolumetricLightingBlurHCS;
struct BSImagespaceShaderISVolumetricLightingBlurVCS;
struct BSImagespaceShaderReflectionBlurHCS;

struct Struct_141540300 {
    BSImagespaceShaderISVolumetricLightingBlurHCS* imagespaceShaderISVolumetricLightingBlurHCS; // 00  (retail code: BSImagespaceShaderISVolumetricLightingBlurHCS)  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    BSImagespaceShaderISVolumetricLightingBlurVCS* imagespaceShaderISVolumetricLightingBlurVCS; // 08  (retail code: BSImagespaceShaderISVolumetricLightingBlurVCS)  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    BSImagespaceShaderReflectionBlurHCS* imagespaceShaderReflectionBlurHCS; // 10  (retail code: BSImagespaceShaderReflectionBlurHCS)  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    void* unk18;                              // 18
    void* unk20;                              // 20
    void* unk28;                              // 28
    void* unk30;                              // 30
    void* unk38;                              // 38
    uint8_t unk40;                            // 40  std::uint8_t
    unsigned char _pad_41[0x7];
};

static_assert(sizeof(Struct_141540300) == 0x48, "Struct_141540300 layout");
static_assert(offsetof(Struct_141540300, imagespaceShaderISVolumetricLightingBlurHCS) == 0x00, "Struct_141540300 layout");
static_assert(offsetof(Struct_141540300, imagespaceShaderISVolumetricLightingBlurVCS) == 0x08, "Struct_141540300 layout");
static_assert(offsetof(Struct_141540300, imagespaceShaderReflectionBlurHCS) == 0x10, "Struct_141540300 layout");
static_assert(offsetof(Struct_141540300, unk18) == 0x18, "Struct_141540300 layout");
static_assert(offsetof(Struct_141540300, unk20) == 0x20, "Struct_141540300 layout");
static_assert(offsetof(Struct_141540300, unk28) == 0x28, "Struct_141540300 layout");
static_assert(offsetof(Struct_141540300, unk30) == 0x30, "Struct_141540300 layout");
static_assert(offsetof(Struct_141540300, unk38) == 0x38, "Struct_141540300 layout");
static_assert(offsetof(Struct_141540300, unk40) == 0x40, "Struct_141540300 layout");
