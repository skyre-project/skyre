// GFxDisplayContext -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 15 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxFontCacheManager;
struct GFxGradientParams;
struct GFxImageCreator;
struct GFxLog;
struct GFxMeshCacheManager;
struct GFxRenderConfig;
struct GFxRenderStats;
struct GFxResourceBinding;
struct GFxResourceWeakLib;
struct GFxStaticTextCharacter;
struct GMatrix2D;
struct GMatrix3D;
struct GRenderer__Cxform;

struct GFxDisplayContext {
    GRenderer__Cxform* pParentCxform;         // 00  // src: SCALEFORM_SDK (type)
    GMatrix2D* pParentMatrix;                 // 08  // src: SCALEFORM_SDK (type)
    GMatrix3D* pParentMatrix3D;               // 10  // src: SCALEFORM_SDK (type)
    GMatrix3D* pPerspectiveMatrix3D;          // 18  // src: SCALEFORM_SDK (type)
    GMatrix3D* pViewMatrix3D;                 // 20  // src: SCALEFORM_SDK (type)
    uint8_t Is3D;                             // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    unsigned char _pad_29[0x7];
    uint8_t IsInPrePass;                      // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    unsigned char _pad_31[0x3];
    int32_t FilterStack;                      // 34  // src: SCALEFORM_SDK +0x34 (old: unk34)
    GRenderer__Cxform* pRealParentCxform;     // 38  // src: SCALEFORM_SDK (type)
    int32_t mcRect_Left;                      // 40  // src: SCALEFORM_SDK +0x40 (old: unk40)
    float mcRect_Top;                         // 44  // src: SCALEFORM_SDK +0x44 (old: unk44)
    float mcRect_Right;                       // 48  // src: SCALEFORM_SDK +0x48 (old: unk48)
    float mcRect_Bottom;                      // 4C  // src: SCALEFORM_SDK +0x4C (old: unk4C)
    int32_t mcWidth;                          // 50  // src: SCALEFORM_SDK +0x50 (old: unk50)
    int32_t mcHeight;                         // 54  // src: SCALEFORM_SDK +0x54 (old: unk54)
    float scrXScale;                          // 58  // src: SCALEFORM_SDK +0x58 (old: unk58)
    float scrYScale;                          // 5C  // src: SCALEFORM_SDK +0x5C (old: unk5C)
    void* pFilterRTT;                         // 60  // src: SCALEFORM_SDK +0x60 (old: unk60)
    GFxRenderConfig* pRenderConfig;           // 68  // src: SCALEFORM_SDK (type)
    GFxRenderStats* pRenderStats;             // 70  // src: SCALEFORM_SDK (type)
    GFxStaticTextCharacter* pChar;            // 78  // src: SCALEFORM_SDK +0x78 (old: unk78)
    GMatrix3D* pRealParentMatrix3D;           // 80  // src: SCALEFORM_SDK (type)
    GFxGradientParams* pGradientParams;       // 88  // src: SCALEFORM_SDK (type)
    GFxImageCreator* pImageCreator;           // 90  // src: SCALEFORM_SDK (type)
    GFxFontCacheManager* pFontCacheManager;   // 98  // src: SCALEFORM_SDK (type)
    GFxLog* pLog;                             // A0  // src: SCALEFORM_SDK (type)
    GFxMeshCacheManager* pMeshCacheManager;   // A8  // src: SCALEFORM_SDK (type)
    GFxResourceWeakLib* pWeakLib;             // B0  // src: SCALEFORM_SDK (type)
    GFxResourceBinding* pResourceBinding;     // B8  // src: SCALEFORM_SDK (type)
    float PixelScale;                         // C0  // src: SCALEFORM_SDK +0xC0 (old: unkC0)
    uint32_t ViewportMatrix_M_;               // C4  // src: SCALEFORM_SDK +0xC4 (old: unkC4)
    uint32_t unkC8;                           // C8
    uint32_t unkCC;                           // CC
    uint32_t unkD0;                           // D0
    uint32_t unkD4;                           // D4
    uint32_t unkD8;                           // D8
    unsigned char _pad_DC[0xC];
    uint32_t MaskRenderCount;                 // E8  // src: SCALEFORM_SDK +0xE8 (old: unkE8)
    uint32_t MaskStackIndexMax;               // EC  // src: SCALEFORM_SDK +0xEC (old: unkEC)
    uint32_t MaskStackIndex;                  // F0  // src: SCALEFORM_SDK +0xF0 (old: unkF0)
    unsigned char _pad_F4[0x4];
};

static_assert(sizeof(GFxDisplayContext) == 0xF8, "GFxDisplayContext layout");
static_assert(offsetof(GFxDisplayContext, pParentCxform) == 0x00, "GFxDisplayContext layout");
static_assert(offsetof(GFxDisplayContext, pParentMatrix) == 0x08, "GFxDisplayContext layout");
static_assert(offsetof(GFxDisplayContext, pParentMatrix3D) == 0x10, "GFxDisplayContext layout");
static_assert(offsetof(GFxDisplayContext, pPerspectiveMatrix3D) == 0x18, "GFxDisplayContext layout");
static_assert(offsetof(GFxDisplayContext, pViewMatrix3D) == 0x20, "GFxDisplayContext layout");
static_assert(offsetof(GFxDisplayContext, Is3D) == 0x28, "GFxDisplayContext layout");
static_assert(offsetof(GFxDisplayContext, pRealParentCxform) == 0x38, "GFxDisplayContext layout");
static_assert(offsetof(GFxDisplayContext, pRenderConfig) == 0x68, "GFxDisplayContext layout");
static_assert(offsetof(GFxDisplayContext, pRenderStats) == 0x70, "GFxDisplayContext layout");
static_assert(offsetof(GFxDisplayContext, pChar) == 0x78, "GFxDisplayContext layout");
static_assert(offsetof(GFxDisplayContext, pRealParentMatrix3D) == 0x80, "GFxDisplayContext layout");
static_assert(offsetof(GFxDisplayContext, pGradientParams) == 0x88, "GFxDisplayContext layout");
static_assert(offsetof(GFxDisplayContext, pImageCreator) == 0x90, "GFxDisplayContext layout");
static_assert(offsetof(GFxDisplayContext, pFontCacheManager) == 0x98, "GFxDisplayContext layout");
static_assert(offsetof(GFxDisplayContext, pLog) == 0xA0, "GFxDisplayContext layout");
static_assert(offsetof(GFxDisplayContext, pMeshCacheManager) == 0xA8, "GFxDisplayContext layout");
static_assert(offsetof(GFxDisplayContext, pWeakLib) == 0xB0, "GFxDisplayContext layout");
static_assert(offsetof(GFxDisplayContext, pResourceBinding) == 0xB8, "GFxDisplayContext layout");
static_assert(offsetof(GFxDisplayContext, PixelScale) == 0xC0, "GFxDisplayContext layout");
static_assert(offsetof(GFxDisplayContext, ViewportMatrix_M_) == 0xC4, "GFxDisplayContext layout");
static_assert(offsetof(GFxDisplayContext, unkC8) == 0xC8, "GFxDisplayContext layout");
static_assert(offsetof(GFxDisplayContext, unkCC) == 0xCC, "GFxDisplayContext layout");
static_assert(offsetof(GFxDisplayContext, unkD0) == 0xD0, "GFxDisplayContext layout");
static_assert(offsetof(GFxDisplayContext, unkD4) == 0xD4, "GFxDisplayContext layout");
static_assert(offsetof(GFxDisplayContext, unkD8) == 0xD8, "GFxDisplayContext layout");
static_assert(offsetof(GFxDisplayContext, MaskRenderCount) == 0xE8, "GFxDisplayContext layout");
static_assert(offsetof(GFxDisplayContext, MaskStackIndexMax) == 0xEC, "GFxDisplayContext layout");
static_assert(offsetof(GFxDisplayContext, MaskStackIndex) == 0xF0, "GFxDisplayContext layout");
static_assert(offsetof(GFxDisplayContext, IsInPrePass) == 0x30, "GFxDisplayContext layout");
static_assert(offsetof(GFxDisplayContext, FilterStack) == 0x34, "GFxDisplayContext layout");
static_assert(offsetof(GFxDisplayContext, mcRect_Left) == 0x40, "GFxDisplayContext layout");
static_assert(offsetof(GFxDisplayContext, mcRect_Top) == 0x44, "GFxDisplayContext layout");
static_assert(offsetof(GFxDisplayContext, mcRect_Right) == 0x48, "GFxDisplayContext layout");
static_assert(offsetof(GFxDisplayContext, mcRect_Bottom) == 0x4C, "GFxDisplayContext layout");
static_assert(offsetof(GFxDisplayContext, mcWidth) == 0x50, "GFxDisplayContext layout");
static_assert(offsetof(GFxDisplayContext, mcHeight) == 0x54, "GFxDisplayContext layout");
static_assert(offsetof(GFxDisplayContext, scrXScale) == 0x58, "GFxDisplayContext layout");
static_assert(offsetof(GFxDisplayContext, scrYScale) == 0x5C, "GFxDisplayContext layout");
static_assert(offsetof(GFxDisplayContext, pFilterRTT) == 0x60, "GFxDisplayContext layout");
