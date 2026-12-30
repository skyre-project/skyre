// name: GFxFontCacheManagerImpl::GFxFontCacheManagerImpl  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.828, 1 matched callees agree; declared GFxFontCacheManagerImpl::GFxFontCacheManagerImpl(GMemoryHeap *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e6d9b0 -- constructor of a render-state/viewport helper: stores the owner, vtables, default parameters
// (many float constants stored as bit patterns), two hash/list sentinels, a critical section, projection terms from
// tanf, and a 128-entry byte lookup built from the table at DAT_1420ce7f0.
#include "types/GFxFontCacheManagerImpl.h"

namespace {
// Struct_140e6d9b0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e6d9b0_a1_2 {
    unsigned char _pad_0[0x90];
    unsigned char rasterCache[0xB91];         // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char heightClassTable[0x1E3];        // C21  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unkE04[0x70];         // E04  src: SHAPE (embedded object: address only)
    unsigned char unkE74[0x3C];         // E74  src: SHAPE (embedded object: address only)
    unsigned char lock[0x8];          // EB0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e6d9b0_a1_2) == 0xEB8, "Struct_140e6d9b0_a1_2 layout");
}

namespace {
// Struct_140e6d9b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e6d9b0_a1 {
    long long unk00;                    // 00
    long long unk08;                    // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    long long unk28;                    // 28
    long long unk30;                    // 30
    long long unk38;                    // 38
    void* unk40;                        // 40
    unsigned short unk48;               // 48
    unsigned char unk4A;                // 4A
    unsigned char _pad_4B[0x1];
    unsigned int unk4C;                 // 4C
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x4];
    long long unk58;                    // 58
    long long unk60;                    // 60
    unsigned int unk68;                 // 68
    unsigned char _pad_6C[0x4];
    long long unk70;                    // 70
    long long unk78;                    // 78
    long long unk80;                    // 80
    long long unk88;                    // 88
    unsigned char _pad_90[0xC90];
    long long unkD20;                   // D20
    long long unkD28;                   // D28
    long long unkD30;                   // D30
    unsigned int unkD38;                // D38
    unsigned char _pad_D3C[0x4];
    long long unkD40;                   // D40
    long long unkD48;                   // D48
    long long unkD50;                   // D50
    long long unkD58;                   // D58
    long long unkD60;                   // D60
    unsigned int unkD68;                // D68
    unsigned int unkD6C;                // D6C
    unsigned int unkD70;                // D70
    unsigned int unkD74;                // D74
    unsigned int unkD78;                // D78
    unsigned int unkD7C;                // D7C
    long long unkD80;                   // D80
    long long unkD88;                   // D88
    long long unkD90;                   // D90
    long long unkD98;                   // D98
    unsigned char unkDA0;               // DA0
    unsigned char _pad_DA1[0x7];
    unsigned int unkDA8;                // DA8
    unsigned int unkDAC;                // DAC
    long long unkDB0;                   // DB0
    long long unkDB8;                   // DB8
    long long unkDC0;                   // DC0
    long long unkDC8;                   // DC8
    long long unkDD0;                   // DD0
    long long unkDD8;                   // DD8
    long long unkDE0;                   // DE0
    long long unkDE8;                   // DE8
    long long unkDF0;                   // DF0
    unsigned int unkDF8;                // DF8
    unsigned int unkDFC;                // DFC
    unsigned int unkE00;                // E00
    unsigned char _pad_E04[0x8];
    unsigned int unkE0C;                // E0C
    unsigned char unkE10;               // E10
    unsigned char _pad_E11[0x7];
    unsigned int unkE18;                // E18
    unsigned int unkE1C;                // E1C
    long long unkE20;                   // E20
    long long unkE28;                   // E28
    long long unkE30;                   // E30
    long long unkE38;                   // E38
    long long unkE40;                   // E40
    long long unkE48;                   // E48
    long long unkE50;                   // E50
    long long unkE58;                   // E58
    long long unkE60;                   // E60
    unsigned int unkE68;                // E68
    unsigned int unkE6C;                // E6C
    unsigned int unkE70;                // E70
    unsigned char _pad_E74[0x8];
    unsigned int unkE7C;                // E7C
    unsigned char unkE80;               // E80
    unsigned char _pad_E81[0x7];
    unsigned int unkE88;                // E88
    unsigned int unkE8C;                // E8C
    unsigned int unkE90;                // E90
    unsigned int unkE94;                // E94
    unsigned int unkE98;                // E98
    float unkE9C;                       // E9C
    unsigned int unkEA0;                // EA0
    float unkEA4;                       // EA4
    long long unkEA8;                   // EA8
};
static_assert(sizeof(Struct_140e6d9b0_a1) == 0xEB0, "Struct_140e6d9b0_a1 layout");
}
extern "C" char vtbl_141a3fd70[];
extern "C" char vtbl_141a3fd80[];
extern "C" unsigned DAT_1420ce7f0[];
extern "C" void GFxGlyphRasterCache_ctor(char* p);  // 140e9d5d0
extern "C" void GFxMatrix2D_SetIdentity(void* p);  // 140d03aa0
extern "C" void GLock_ctor(void* cs, int a);  // 140d6eb10
extern "C" float crt_tanf(float x);  // 1415a9942: CRT tanf

extern "C" char* sub_140e6d9b0(GFxFontCacheManagerImpl* self, long long heap /* src: GUESS (medium) */) {
    *(long long*)&self->pHeap = heap;
    self->pRenderer = 0;
    self->FontDisposer = vtbl_141a3fd70;
    self->FrameHandler = vtbl_141a3fd80;
    self->FrameHandler_pPrev = 0;
    self->FrameHandler_pNext = 0;
    self->FrameHandler_pRenderer = 0;
    (*(unsigned short*)&self->LockAllInFrame) = 0x100;
    self->VectorCacheWarning = 1;
    self->NumLockedFrames = 1;
    self->LockedFrame = 1;
    self->BatchPackageStorage = 0;
    self->batchPackagePage = 0;
    self->batchPackagePageUsed = 0x7f;
    self->freeBatchPackages = 0;
    self->unk78 = (long long)&*(long long*)&self->BatchPackageStorage;
    self->BatchPackageQueue = &*(long long*)&self->BatchPackageQueue;
    self->batchPackageQueueFirst = &*(long long*)&self->BatchPackageQueue;
    GFxGlyphRasterCache_ctor((char*)&self->glyphRasterCache);
    self->KnownFonts = 0;
    self->VectorGlyphShapeStorage = 0;
    self->glyphShapePage = 0;
    self->glyphShapePageUsed = 0x7f;
    self->freeGlyphShapes = 0;
    self->unkD48 = (long long)&*(long long*)&self->VectorGlyphShapeStorage;
    self->VectorGlyphShapeList = (long long)&self->VectorGlyphShapeList;
    self->glyphShapeListFirst = &self->VectorGlyphShapeList;
    self->VectorGlyphCache = 0;
    *(unsigned int*)&self->Stroker_Width = 0x3f800000;
    *(unsigned int*)&self->Stroker_WidthAbs = 0x3f800000;
    self->Stroker_LineJoin = 3;
    self->Stroker_StartLineCap = 2;
    self->Stroker_EndLineCap = 2;
    self->Stroker_MiterLimit = 0x40800000;
    self->Stroker_Path_Path_Size = 0;
    self->Stroker_Path_Path_NumPages = 0;
    self->Stroker_Path_Path_MaxPages = 0;
    self->Stroker_Path_Path_Pages = 0;
    self->Stroker_Path_Closed = 0;
    self->TmpShape1_CurveTolerance = 0x3f800000;
    self->TmpShape1_ToleranceSquare = 0x3d800000;
    self->TmpShape1_Vertices_Size = 0;
    self->TmpShape1_Vertices_NumPages = 0;
    self->TmpShape1_Vertices_MaxPages = 0;
    self->TmpShape1_Vertices_Pages = 0;
    self->TmpShape1_Paths_Size = 0;
    self->TmpShape1_Paths_NumPages = 0;
    self->TmpShape1_Paths_MaxPages = 0;
    self->TmpShape1_Paths_Pages = 0;
    self->TmpShape1_CurrPath = 0;
    self->TmpShape1_MinStyle = 0x7fffffff;
    self->TmpShape1_MaxStyle = 0x80000001;
    self->TmpShape1_MinX = 0x3f800000;
    *(long long*)((Struct_140e6d9b0_a1_2*)self)->unkE04 = 0x3f800000;
    self->TmpShape1_MaxY = 0;
    self->TmpShape1_NonZeroFill = 0;
    self->TmpShape2_CurveTolerance = 0x3f800000;
    self->TmpShape2_ToleranceSquare = 0x3d800000;
    self->TmpShape2_Vertices_Size = 0;
    self->TmpShape2_Vertices_NumPages = 0;
    self->TmpShape2_Vertices_MaxPages = 0;
    self->TmpShape2_Vertices_Pages = 0;
    self->TmpShape2_Paths_Size = 0;
    self->TmpShape2_Paths_NumPages = 0;
    self->TmpShape2_Paths_MaxPages = 0;
    self->TmpShape2_Paths_Pages = 0;
    self->TmpShape2_CurrPath = 0;
    self->TmpShape2_MinStyle = 0x7fffffff;
    self->TmpShape2_MaxStyle = 0x80000001;
    self->TmpShape2_MinX = 0x3f800000;
    *(long long*)((Struct_140e6d9b0_a1_2*)self)->unkE74 = 0x3f800000;
    self->TmpShape2_MaxY = 0;
    self->TmpShape2_NonZeroFill = 0;
    self->MaxVectorCacheSize = 0x200;
    *(unsigned int*)&self->FauxItalicAngle = 0x3e99999a;
    *(unsigned int*)&self->FauxBoldRatio = 0x3d6147ae;
    *(unsigned int*)&self->OutlineRatio = 0x3c23d70a;
    GFxMatrix2D_SetIdentity(&self->ItalicMtx_M_);
    GLock_ctor(&self->lock, 0);
    unsigned nb = ((*(unsigned int*)&self->FauxItalicAngle)) ^ 0x80000000u;
    float unkE9C = crt_tanf(*(float*)&nb);
    self->italicSkewY = crt_tanf(0.0f);
    char* unkC21 = (char*)((Struct_140e6d9b0_a1_2*)self)->heightClassTable;
    self->italicSkewX = unkE9C;
    self->ItalicMtx_M_ = 0x3F800000;
    unsigned offset = 0;
    self->unkEA0 = 0;
    self->italicScaleY = 0x3F800000;
    self->FontDisposer_pCache = self;
    self->FrameHandler_pSelf = self;
    unsigned heightClass = 0;
    do {
        unsigned nextClass = heightClass + 1;
        unkC21 += 2;
        if (offset <= DAT_1420ce7f0[nextClass]) nextClass = heightClass;
        *(unsigned char*)(unkC21 - 3) = nextClass;
        unsigned secondClass = nextClass + 1;
        if (offset + 1 <= DAT_1420ce7f0[secondClass]) secondClass = nextClass;
        offset += 2;
        *(unsigned char*)(unkC21 - 2) = secondClass;
        heightClass = secondClass;
    } while (offset < 0x100);
    return (char*)self;
}
