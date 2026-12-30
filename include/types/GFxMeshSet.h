// GFxMeshSet -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3fbb0: stored by GFxMeshSet::GFxMeshSet, GFxMeshSet::~GFxMeshSet (constructor / destructor of that class by matching code) and by no unrelated class; 1 slots, as many as the library's GFxMeshSet table;
// fields as its 1-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxCharacter;
struct GFxMeshSet;

struct GFxMeshSet_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(GFxMeshSet_vtbl) == 0x8, "GFxMeshSet vtable");

struct GFxMeshSet {
    union {
    void* __vftable;                          // 00
    const GFxMeshSet_vtbl* vtbl;
    };
    float ScreenPixelSize;                    // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    float PixelCurveError;                    // 0C  // src: SCALEFORM_SDK +0xC (old: unk0C)
    float ScaleMultiplier;                    // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    float ScaleMultiplierInv;                 // 14  // src: SCALEFORM_SDK +0x14 (old: unk14)
    char EdgeAADisabled;                      // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    uint8_t EdgeAA;                           // 19  // src: SCALEFORM_SDK +0x19 (old: unk19)
    uint8_t EdgeAAFailed;                     // 1A  // src: SCALEFORM_SDK +0x1A (old: unk1A)
    char AllowCxformAddAlpha;                 // 1B  // src: SCALEFORM_SDK +0x1B (old: unk1B)
    char OptimizeTriangles;                   // 1C  // src: SCALEFORM_SDK +0x1C (old: unk1C)
    char Locked;                              // 1D  // src: SCALEFORM_SDK +0x1D (old: unk1D)
    unsigned char _pad_1E[0x2];
    void* Meshes;                             // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    uint64_t Meshes_Size;                     // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    uint64_t Meshes_Policy_Capacity;          // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    void* Strokes;                            // 38  // src: SCALEFORM_SDK +0x38 (old: unk38)
    uint64_t Strokes_Size;                    // 40  // src: SCALEFORM_SDK +0x40 (old: unk40)
    uint64_t Strokes_Policy_Capacity;         // 48  // src: SCALEFORM_SDK +0x48 (old: unk48)
    int32_t Vertices_Size;                    // 50  // src: SCALEFORM_SDK +0x50 (old: unk50)
    unsigned char _pad_54[0x4];
    void* Vertices_pData;                     // 58  // src: SCALEFORM_SDK +0x58 (old: unk58)
    void* Vertices_pVertexDesc;               // 60  // src: SCALEFORM_SDK +0x60 (old: unk60)
    unsigned char _pad_68[0x8];
    void* VerticesCache;                      // 70  // src: SCALEFORM_SDK +0x70 (old: unk70)
    void* VerticesCache_hData;                // 78  // src: SCALEFORM_SDK +0x78 (old: unk78)
    void* Shapes;                             // 80  // src: SCALEFORM_SDK +0x80 (old: unk80)
    uint64_t Shapes_Size;                     // 88  // src: SCALEFORM_SDK +0x88 (old: unk88)
    uint64_t Shapes_Policy_Capacity;          // 90  // src: SCALEFORM_SDK +0x90 (old: unk90)
    uint64_t keyCategory;                     // 98  // src: GUESS (confidence: medium) (stored from the key category and compared with it)
    void* keyStorage;                         // A0  // src: GUESS (confidence: medium) (allocated memory for keys longer than fourteen bytes)
    GFxCharacter* pInstance;                  // A8  // src: SCALEFORM_SDK (type)
    void* pTexture9Grids;                     // B0  // src: SCALEFORM_SDK +0xB0 (old: unkB0)
    void* pImgAdjustMatrices;                 // B8  // src: SCALEFORM_SDK +0xB8 (old: unkB8)
    uint32_t NumStrokes;                      // C0  // src: SCALEFORM_SDK +0xC0 (old: unkC0)
    unsigned char _pad_C4[0x4];
};

static_assert(sizeof(GFxMeshSet) == 0xC8, "GFxMeshSet layout");
static_assert(offsetof(GFxMeshSet, __vftable) == 0x00, "GFxMeshSet layout");
static_assert(offsetof(GFxMeshSet, ScreenPixelSize) == 0x08, "GFxMeshSet layout");
static_assert(offsetof(GFxMeshSet, PixelCurveError) == 0x0C, "GFxMeshSet layout");
static_assert(offsetof(GFxMeshSet, ScaleMultiplier) == 0x10, "GFxMeshSet layout");
static_assert(offsetof(GFxMeshSet, ScaleMultiplierInv) == 0x14, "GFxMeshSet layout");
static_assert(offsetof(GFxMeshSet, EdgeAADisabled) == 0x18, "GFxMeshSet layout");
static_assert(offsetof(GFxMeshSet, EdgeAA) == 0x19, "GFxMeshSet layout");
static_assert(offsetof(GFxMeshSet, EdgeAAFailed) == 0x1A, "GFxMeshSet layout");
static_assert(offsetof(GFxMeshSet, AllowCxformAddAlpha) == 0x1B, "GFxMeshSet layout");
static_assert(offsetof(GFxMeshSet, OptimizeTriangles) == 0x1C, "GFxMeshSet layout");
static_assert(offsetof(GFxMeshSet, Locked) == 0x1D, "GFxMeshSet layout");
static_assert(offsetof(GFxMeshSet, Meshes) == 0x20, "GFxMeshSet layout");
static_assert(offsetof(GFxMeshSet, Meshes_Size) == 0x28, "GFxMeshSet layout");
static_assert(offsetof(GFxMeshSet, Meshes_Policy_Capacity) == 0x30, "GFxMeshSet layout");
static_assert(offsetof(GFxMeshSet, Strokes) == 0x38, "GFxMeshSet layout");
static_assert(offsetof(GFxMeshSet, Strokes_Size) == 0x40, "GFxMeshSet layout");
static_assert(offsetof(GFxMeshSet, Strokes_Policy_Capacity) == 0x48, "GFxMeshSet layout");
static_assert(offsetof(GFxMeshSet, Vertices_Size) == 0x50, "GFxMeshSet layout");
static_assert(offsetof(GFxMeshSet, Vertices_pData) == 0x58, "GFxMeshSet layout");
static_assert(offsetof(GFxMeshSet, Vertices_pVertexDesc) == 0x60, "GFxMeshSet layout");
static_assert(offsetof(GFxMeshSet, VerticesCache) == 0x70, "GFxMeshSet layout");
static_assert(offsetof(GFxMeshSet, VerticesCache_hData) == 0x78, "GFxMeshSet layout");
static_assert(offsetof(GFxMeshSet, Shapes) == 0x80, "GFxMeshSet layout");
static_assert(offsetof(GFxMeshSet, Shapes_Size) == 0x88, "GFxMeshSet layout");
static_assert(offsetof(GFxMeshSet, Shapes_Policy_Capacity) == 0x90, "GFxMeshSet layout");
static_assert(offsetof(GFxMeshSet, keyCategory) == 0x98, "GFxMeshSet layout");
static_assert(offsetof(GFxMeshSet, keyStorage) == 0xA0, "GFxMeshSet layout");
static_assert(offsetof(GFxMeshSet, pInstance) == 0xA8, "GFxMeshSet layout");
static_assert(offsetof(GFxMeshSet, pTexture9Grids) == 0xB0, "GFxMeshSet layout");
static_assert(offsetof(GFxMeshSet, pImgAdjustMatrices) == 0xB8, "GFxMeshSet layout");
static_assert(offsetof(GFxMeshSet, NumStrokes) == 0xC0, "GFxMeshSet layout");
