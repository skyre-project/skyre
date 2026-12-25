// Struct_141541e20 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_141541e20; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSImagespaceShaderISSAOBlurH;
struct BSImagespaceShaderISSAOBlurV;
struct BSImagespaceShaderISSAOCameraZ;

struct Struct_141541e20 {
    BSImagespaceShaderISSAOBlurH* imagespaceShaderISSAOBlurH; // 00  (retail code: BSImagespaceShaderISSAOBlurH)  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    BSImagespaceShaderISSAOBlurV* imagespaceShaderISSAOBlurV; // 08  (retail code: BSImagespaceShaderISSAOBlurV)  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    BSImagespaceShaderISSAOCameraZ* imagespaceShaderISSAOCameraZ; // 10  (retail code: BSImagespaceShaderISSAOCameraZ)  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    void* unk18;                              // 18
    void* unk20;                              // 20
    void* unk28;                              // 28
    void* unk30;                              // 30
    void* unk38;                              // 38
    void* unk40;                              // 40
    void* unk48;                              // 48
    uint8_t unk50;                            // 50  std::uint8_t
    unsigned char _pad_51[0x3];
    uint32_t unk54;                           // 54  std::uint32_t
    uint64_t unk58;                           // 58  std::uint64_t
    uint64_t unk60;                           // 60  std::uint64_t
    uint64_t unk68;                           // 68  std::uint64_t
};

static_assert(sizeof(Struct_141541e20) == 0x70, "Struct_141541e20 layout");
static_assert(offsetof(Struct_141541e20, imagespaceShaderISSAOBlurH) == 0x00, "Struct_141541e20 layout");
static_assert(offsetof(Struct_141541e20, imagespaceShaderISSAOBlurV) == 0x08, "Struct_141541e20 layout");
static_assert(offsetof(Struct_141541e20, imagespaceShaderISSAOCameraZ) == 0x10, "Struct_141541e20 layout");
static_assert(offsetof(Struct_141541e20, unk18) == 0x18, "Struct_141541e20 layout");
static_assert(offsetof(Struct_141541e20, unk20) == 0x20, "Struct_141541e20 layout");
static_assert(offsetof(Struct_141541e20, unk28) == 0x28, "Struct_141541e20 layout");
static_assert(offsetof(Struct_141541e20, unk30) == 0x30, "Struct_141541e20 layout");
static_assert(offsetof(Struct_141541e20, unk38) == 0x38, "Struct_141541e20 layout");
static_assert(offsetof(Struct_141541e20, unk40) == 0x40, "Struct_141541e20 layout");
static_assert(offsetof(Struct_141541e20, unk48) == 0x48, "Struct_141541e20 layout");
static_assert(offsetof(Struct_141541e20, unk50) == 0x50, "Struct_141541e20 layout");
static_assert(offsetof(Struct_141541e20, unk54) == 0x54, "Struct_141541e20 layout");
static_assert(offsetof(Struct_141541e20, unk58) == 0x58, "Struct_141541e20 layout");
static_assert(offsetof(Struct_141541e20, unk60) == 0x60, "Struct_141541e20 layout");
static_assert(offsetof(Struct_141541e20, unk68) == 0x68, "Struct_141541e20 layout");
