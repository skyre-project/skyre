// GFxFontCacheManagerImpl -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 9 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GMemoryHeap;
struct GRenderer;

struct GFxFontCacheManagerImpl {
    GMemoryHeap* pHeap;                       // 00  // src: SCALEFORM_SDK (type)
    GRenderer* pRenderer;                     // 08  // src: SCALEFORM_SDK (type)
    void* FontDisposer;                       // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    void* FontDisposer_pCache;                // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    void* FrameHandler;                       // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    int64_t FrameHandler_pPrev;               // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    int64_t FrameHandler_pNext;               // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    int64_t FrameHandler_pRenderer;           // 38  // src: SCALEFORM_SDK +0x38 (old: unk38)
    void* FrameHandler_pSelf;                 // 40  // src: SCALEFORM_SDK +0x40 (old: unk40)
    char LockAllInFrame;                      // 48  // src: SCALEFORM_SDK +0x48 (old: unk48)
    uint8_t RasterCacheWarning;               // 49  // src: SCALEFORM_SDK +0x49 (old: unk49)
    char VectorCacheWarning;                  // 4A  // src: SCALEFORM_SDK +0x4A (old: unk4A)
    unsigned char _pad_4B[0x1];
    uint32_t NumLockedFrames;                 // 4C  // src: SCALEFORM_SDK +0x4C (old: unk4C)
    int32_t LockedFrame;                      // 50  // src: SCALEFORM_SDK +0x50 (old: unk50)
    unsigned char _pad_54[0x4];
    void* BatchPackageStorage;                // 58  // src: SCALEFORM_SDK +0x58 (old: unk58)
    int64_t batchPackagePage;                 // 60  // src: GUESS (confidence: medium) (newest storage page that batch packages are taken from)
    uint32_t batchPackagePageUsed;            // 68  // src: GUESS (confidence: medium) (used entries of the page, set to full at start)
    unsigned char _pad_6C[0x4];
    int64_t freeBatchPackages;                // 70  // src: GUESS (confidence: medium) (free list of batch packages, taken first)
    int64_t unk78;                            // 78
    void* BatchPackageQueue;                  // 80  // src: SCALEFORM_SDK +0x80 (old: unk80)
    void* batchPackageQueueFirst;             // 88  // src: GUESS (confidence: medium) (first node when walking the batch package queue)
    unsigned char glyphRasterCache[0x8];      // 90  // src: GUESS (confidence: medium) (embedded raster cache passed to its functions)
    uint32_t Cache_MaxNumTextures;            // 98  // src: SCALEFORM_SDK +0x98 (old: unk98)
    uint32_t Cache_MaxSlotHeight;             // 9C  // src: SCALEFORM_SDK +0x9C (old: unk9C)
    uint32_t Cache_SlotPadding;               // A0  // src: SCALEFORM_SDK +0xA0 (old: unkA0)
    float Cache_ScaleU;                       // A4  // src: SCALEFORM_SDK +0xA4 (old: unkA4)
    float Cache_ScaleV;                       // A8  // src: SCALEFORM_SDK +0xA8 (old: unkA8)
    unsigned char _pad_AC[0xC74];
    void* KnownFonts;                         // D20  // src: SCALEFORM_SDK +0xD20 (old: unkD20)
    void* VectorGlyphShapeStorage;            // D28  // src: SCALEFORM_SDK +0xD28 (old: unkD28)
    void* glyphShapePage;                     // D30  // src: GUESS (confidence: medium) (newest storage page that glyph shapes are taken from)
    uint32_t glyphShapePageUsed;              // D38  // src: GUESS (confidence: medium) (used entries of the page, set to full at start)
    unsigned char _pad_D3C[0x4];
    void* freeGlyphShapes;                    // D40  // src: GUESS (confidence: medium) (free list of glyph shape nodes, taken first)
    int64_t unkD48;                           // D48
    int64_t VectorGlyphShapeList;             // D50  // src: SCALEFORM_SDK +0xD50 (old: unkD50)
    void* glyphShapeListFirst;                // D58  // src: GUESS (confidence: medium) (first node when walking the glyph shape list)
    void* VectorGlyphCache;                   // D60  // src: SCALEFORM_SDK +0xD60 (old: unkD60)
    float Stroker_Width;                      // D68  // src: SCALEFORM_SDK +0xD68 (old: unkD68)
    float Stroker_WidthAbs;                   // D6C  // src: SCALEFORM_SDK +0xD6C (old: unkD6C)
    uint32_t Stroker_LineJoin;                // D70  // src: SCALEFORM_SDK +0xD70 (old: unkD70)
    uint32_t Stroker_StartLineCap;            // D74  // src: SCALEFORM_SDK +0xD74 (old: unkD74)
    uint32_t Stroker_EndLineCap;              // D78  // src: SCALEFORM_SDK +0xD78 (old: unkD78)
    uint32_t Stroker_MiterLimit;              // D7C  // src: SCALEFORM_SDK +0xD7C (old: unkD7C)
    int64_t Stroker_Path_Path_Size;           // D80  // src: SCALEFORM_SDK +0xD80 (old: unkD80)
    int64_t Stroker_Path_Path_NumPages;       // D88  // src: SCALEFORM_SDK +0xD88 (old: unkD88)
    int64_t Stroker_Path_Path_MaxPages;       // D90  // src: SCALEFORM_SDK +0xD90 (old: unkD90)
    int64_t Stroker_Path_Path_Pages;          // D98  // src: SCALEFORM_SDK +0xD98 (old: unkD98)
    uint8_t Stroker_Path_Closed;              // DA0  // src: SCALEFORM_SDK +0xDA0 (old: unkDA0)
    unsigned char _pad_DA1[0x7];
    uint32_t TmpShape1_CurveTolerance;        // DA8  // src: SCALEFORM_SDK +0xDA8 (old: unkDA8)
    uint32_t TmpShape1_ToleranceSquare;       // DAC  // src: SCALEFORM_SDK +0xDAC (old: unkDAC)
    int64_t TmpShape1_Vertices_Size;          // DB0  // src: SCALEFORM_SDK +0xDB0 (old: unkDB0)
    int64_t TmpShape1_Vertices_NumPages;      // DB8  // src: SCALEFORM_SDK +0xDB8 (old: unkDB8)
    int64_t TmpShape1_Vertices_MaxPages;      // DC0  // src: SCALEFORM_SDK +0xDC0 (old: unkDC0)
    int64_t TmpShape1_Vertices_Pages;         // DC8  // src: SCALEFORM_SDK +0xDC8 (old: unkDC8)
    int64_t TmpShape1_Paths_Size;             // DD0  // src: SCALEFORM_SDK +0xDD0 (old: unkDD0)
    int64_t TmpShape1_Paths_NumPages;         // DD8  // src: SCALEFORM_SDK +0xDD8 (old: unkDD8)
    int64_t TmpShape1_Paths_MaxPages;         // DE0  // src: SCALEFORM_SDK +0xDE0 (old: unkDE0)
    int64_t TmpShape1_Paths_Pages;            // DE8  // src: SCALEFORM_SDK +0xDE8 (old: unkDE8)
    int64_t TmpShape1_CurrPath;               // DF0  // src: SCALEFORM_SDK +0xDF0 (old: unkDF0)
    uint32_t TmpShape1_MinStyle;              // DF8  // src: SCALEFORM_SDK +0xDF8 (old: unkDF8)
    uint32_t TmpShape1_MaxStyle;              // DFC  // src: SCALEFORM_SDK +0xDFC (old: unkDFC)
    uint32_t TmpShape1_MinX;                  // E00  // src: SCALEFORM_SDK +0xE00 (old: unkE00)
    unsigned char _pad_E04[0x8];
    uint32_t TmpShape1_MaxY;                  // E0C  // src: SCALEFORM_SDK +0xE0C (old: unkE0C)
    uint8_t TmpShape1_NonZeroFill;            // E10  // src: SCALEFORM_SDK +0xE10 (old: unkE10)
    unsigned char _pad_E11[0x7];
    uint32_t TmpShape2_CurveTolerance;        // E18  // src: SCALEFORM_SDK +0xE18 (old: unkE18)
    uint32_t TmpShape2_ToleranceSquare;       // E1C  // src: SCALEFORM_SDK +0xE1C (old: unkE1C)
    int64_t TmpShape2_Vertices_Size;          // E20  // src: SCALEFORM_SDK +0xE20 (old: unkE20)
    int64_t TmpShape2_Vertices_NumPages;      // E28  // src: SCALEFORM_SDK +0xE28 (old: unkE28)
    int64_t TmpShape2_Vertices_MaxPages;      // E30  // src: SCALEFORM_SDK +0xE30 (old: unkE30)
    int64_t TmpShape2_Vertices_Pages;         // E38  // src: SCALEFORM_SDK +0xE38 (old: unkE38)
    int64_t TmpShape2_Paths_Size;             // E40  // src: SCALEFORM_SDK +0xE40 (old: unkE40)
    int64_t TmpShape2_Paths_NumPages;         // E48  // src: SCALEFORM_SDK +0xE48 (old: unkE48)
    int64_t TmpShape2_Paths_MaxPages;         // E50  // src: SCALEFORM_SDK +0xE50 (old: unkE50)
    int64_t TmpShape2_Paths_Pages;            // E58  // src: SCALEFORM_SDK +0xE58 (old: unkE58)
    int64_t TmpShape2_CurrPath;               // E60  // src: SCALEFORM_SDK +0xE60 (old: unkE60)
    uint32_t TmpShape2_MinStyle;              // E68  // src: SCALEFORM_SDK +0xE68 (old: unkE68)
    uint32_t TmpShape2_MaxStyle;              // E6C  // src: SCALEFORM_SDK +0xE6C (old: unkE6C)
    uint32_t TmpShape2_MinX;                  // E70  // src: SCALEFORM_SDK +0xE70 (old: unkE70)
    unsigned char _pad_E74[0x8];
    uint32_t TmpShape2_MaxY;                  // E7C  // src: SCALEFORM_SDK +0xE7C (old: unkE7C)
    uint8_t TmpShape2_NonZeroFill;            // E80  // src: SCALEFORM_SDK +0xE80 (old: unkE80)
    unsigned char _pad_E81[0x7];
    uint32_t MaxVectorCacheSize;              // E88  // src: SCALEFORM_SDK +0xE88 (old: unkE88)
    float FauxItalicAngle;                    // E8C  // src: SCALEFORM_SDK +0xE8C (old: unkE8C)
    float FauxBoldRatio;                      // E90  // src: SCALEFORM_SDK +0xE90 (old: unkE90)
    float OutlineRatio;                       // E94  // src: SCALEFORM_SDK +0xE94 (old: unkE94)
    uint32_t ItalicMtx_M_;                    // E98  // src: SCALEFORM_SDK +0xE98 (old: unkE98)
    float italicSkewX;                        // E9C  // src: GUESS (confidence: medium) (tangent of the negative italic angle in the italic matrix)
    uint32_t unkEA0;                          // EA0
    float italicSkewY;                        // EA4  // src: GUESS (confidence: medium) (tangent of zero, other skew entry of the italic matrix)
    int64_t italicScaleY;                     // EA8  // src: GUESS (confidence: low) (always one, scale entry of the italic matrix)
    unsigned char lock[0x8];                  // EB0  // src: GUESS (confidence: medium) (critical section entered around cache work)
};

static_assert(sizeof(GFxFontCacheManagerImpl) == 0xEB8, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, pHeap) == 0x00, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, pRenderer) == 0x08, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, FontDisposer) == 0x10, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, FontDisposer_pCache) == 0x18, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, FrameHandler) == 0x20, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, FrameHandler_pPrev) == 0x28, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, FrameHandler_pNext) == 0x30, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, FrameHandler_pRenderer) == 0x38, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, FrameHandler_pSelf) == 0x40, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, LockAllInFrame) == 0x48, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, VectorCacheWarning) == 0x4A, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, NumLockedFrames) == 0x4C, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, LockedFrame) == 0x50, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, BatchPackageStorage) == 0x58, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, batchPackagePage) == 0x60, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, batchPackagePageUsed) == 0x68, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, freeBatchPackages) == 0x70, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, unk78) == 0x78, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, BatchPackageQueue) == 0x80, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, batchPackageQueueFirst) == 0x88, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, KnownFonts) == 0xD20, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, VectorGlyphShapeStorage) == 0xD28, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, glyphShapePage) == 0xD30, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, glyphShapePageUsed) == 0xD38, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, freeGlyphShapes) == 0xD40, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, unkD48) == 0xD48, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, VectorGlyphShapeList) == 0xD50, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, glyphShapeListFirst) == 0xD58, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, VectorGlyphCache) == 0xD60, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, Stroker_Width) == 0xD68, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, Stroker_WidthAbs) == 0xD6C, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, Stroker_LineJoin) == 0xD70, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, Stroker_StartLineCap) == 0xD74, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, Stroker_EndLineCap) == 0xD78, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, Stroker_MiterLimit) == 0xD7C, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, Stroker_Path_Path_Size) == 0xD80, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, Stroker_Path_Path_NumPages) == 0xD88, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, Stroker_Path_Path_MaxPages) == 0xD90, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, Stroker_Path_Path_Pages) == 0xD98, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, Stroker_Path_Closed) == 0xDA0, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, TmpShape1_CurveTolerance) == 0xDA8, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, TmpShape1_ToleranceSquare) == 0xDAC, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, TmpShape1_Vertices_Size) == 0xDB0, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, TmpShape1_Vertices_NumPages) == 0xDB8, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, TmpShape1_Vertices_MaxPages) == 0xDC0, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, TmpShape1_Vertices_Pages) == 0xDC8, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, TmpShape1_Paths_Size) == 0xDD0, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, TmpShape1_Paths_NumPages) == 0xDD8, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, TmpShape1_Paths_MaxPages) == 0xDE0, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, TmpShape1_Paths_Pages) == 0xDE8, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, TmpShape1_CurrPath) == 0xDF0, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, TmpShape1_MinStyle) == 0xDF8, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, TmpShape1_MaxStyle) == 0xDFC, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, TmpShape1_MinX) == 0xE00, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, TmpShape1_MaxY) == 0xE0C, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, TmpShape1_NonZeroFill) == 0xE10, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, TmpShape2_CurveTolerance) == 0xE18, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, TmpShape2_ToleranceSquare) == 0xE1C, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, TmpShape2_Vertices_Size) == 0xE20, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, TmpShape2_Vertices_NumPages) == 0xE28, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, TmpShape2_Vertices_MaxPages) == 0xE30, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, TmpShape2_Vertices_Pages) == 0xE38, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, TmpShape2_Paths_Size) == 0xE40, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, TmpShape2_Paths_NumPages) == 0xE48, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, TmpShape2_Paths_MaxPages) == 0xE50, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, TmpShape2_Paths_Pages) == 0xE58, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, TmpShape2_CurrPath) == 0xE60, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, TmpShape2_MinStyle) == 0xE68, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, TmpShape2_MaxStyle) == 0xE6C, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, TmpShape2_MinX) == 0xE70, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, TmpShape2_MaxY) == 0xE7C, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, TmpShape2_NonZeroFill) == 0xE80, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, MaxVectorCacheSize) == 0xE88, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, FauxItalicAngle) == 0xE8C, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, FauxBoldRatio) == 0xE90, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, OutlineRatio) == 0xE94, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, ItalicMtx_M_) == 0xE98, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, italicSkewX) == 0xE9C, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, unkEA0) == 0xEA0, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, italicSkewY) == 0xEA4, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, italicScaleY) == 0xEA8, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, RasterCacheWarning) == 0x49, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, glyphRasterCache) == 0x90, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, Cache_MaxNumTextures) == 0x98, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, Cache_MaxSlotHeight) == 0x9C, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, Cache_SlotPadding) == 0xA0, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, Cache_ScaleU) == 0xA4, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, Cache_ScaleV) == 0xA8, "GFxFontCacheManagerImpl layout");
static_assert(offsetof(GFxFontCacheManagerImpl, lock) == 0xEB0, "GFxFontCacheManagerImpl layout");
