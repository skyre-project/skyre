// name: GFxGlyphRasterCache::rasterizeAndPack  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.286, 3 matched callees agree; declared GFxGlyphNode * GFxGlyphRasterCache::rasterizeAndPack(GRenderer *,GFxGlyphParam const &,bool,GFxShapeBase const *,unsigned int,GFxLog *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ea11b0 -- GFx glyph cache: rasterise one glyph (key a3) into the cache texture packer and
// return its cache slot, or 0 when it does not fit / allocation fails.
#include "types/GFxFontResource.h"
#include "types/GRenderer.h"
#include "types/GFxShapeBase.h"
#include "types/GFxLog.h"
#include "types/GFxGlyphParam.h"
#include "types/GFxGlyphNode.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140ea29b0.h"
#include "types/Struct_140ea11b0.h"
#include "types/Struct_140ea0760.h"
#include "types/Struct_140e9f0e0.h"
#include <string.h>
#include "types/Struct_140e9ebb0.h"
#include "global_names.h"  // global names
#include "array_element.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140ea11b0_pathRecord_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ea11b0_pathRecord_b {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
}

namespace {
// Struct_140ea11b0_unk18: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ea11b0_unk18 {
    unsigned char _pad_0[0x1C];
    unsigned int unk1C;  // 1C
};
}

namespace {
// Struct_140ea11b0_pathRecord: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140ea11b0_pathRecord {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
}

namespace {
// Struct_140ea11b0_firstVertexPage_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ea11b0_firstVertexPage_el {
    float unk00;                        // 00
    float unk04;                        // 04
};
}

namespace {
// Struct_140ea11b0_vertexPage_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ea11b0_vertexPage_el {
    float unk00;                        // 00
    float unk04;                        // 04
};
}

namespace {
// Struct_140e9e430_unk18: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e9e430_unk18 {
    unsigned char _pad_0[0x30];
    short unk30;                        // 30
    short unk32;                        // 32
};
}

namespace {
// Struct_140ea11b0_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ea11b0_unk00 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140ea0760_unkAD0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ea0760_unkAD0 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140ea11b0_x10: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ea11b0_x10 {
    unsigned char _pad_0[0x40];
    unsigned short unk40;  // 40
};
}

namespace {
// Struct_140ea0760_unk578: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ea0760_unk578 {
    unsigned char _pad_0[0x14];
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
};
}

namespace {
// Struct_140ea11b0_x578: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ea11b0_x578 {
    unsigned char _pad_0[0x1C];
    unsigned int unk1C;                 // 1C
    unsigned long long unk20;           // 20
};
}

namespace {
// Struct_140ea11b0_unk38_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ea11b0_unk38_el {
    unsigned char unk00[0x1C];  // 00
};
}

namespace {
// Struct_140ea11b0_glyphRecord: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140ea11b0_glyphRecord {
    unsigned char _pad_0[0x4];
    int unk04;                          // 04
    int unk08;                          // 08
    int unk0C;                          // 0C
    int unk10;                          // 10
    int unk14;                          // 14
    int unk18;                          // 18
};
}

namespace {
// Struct_140ea11b0_slotBand: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ea11b0_slotBand {
    unsigned char _pad_0[0x40];
    unsigned short unk40;  // 40
};
}

namespace {
// Struct_140ea11b0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ea11b0_a1 {
    unsigned char _pad_0[0x598];
    unsigned char unk598[0x18];         // 598  src: SHAPE (embedded object: address only)
    unsigned char unk5B0[0x70];         // 5B0  src: SHAPE (embedded object: address only)
    unsigned char unk620[0x468];        // 620  src: SHAPE (embedded object: address only)
    unsigned char unkA88[0xE8];         // A88  src: SHAPE (embedded object: address only)
    unsigned char unkB70[0x8];          // B70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ea11b0_a1) == 0xB78, "Struct_140ea11b0_a1 layout");
}

namespace {
// Struct_140ea11b0_v20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ea11b0_v20 {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
    unsigned char _pad_20[0x30];
    short unk50;                        // 50
    short unk52;                        // 52
};
static_assert(sizeof(Struct_140ea11b0_v20) == 0x58, "Struct_140ea11b0_v20 layout");
}

namespace {
// Struct_140ea11b0_v131: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ea11b0_v131 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140ea11b0_v131) == 0x18, "Struct_140ea11b0_v131 layout");
}

namespace {
// Struct_140ea11b0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ea11b0_a3 {
    void* unk00;                        // 00
    unsigned short unk08;               // 08
    unsigned char unk0A;                // 0A
    unsigned char unk0B;                // 0B
    unsigned char unk0C;                // 0C
    unsigned char unk0D;                // 0D
    unsigned char unk0E;                // 0E
    unsigned char unk0F;                // 0F
};
static_assert(sizeof(Struct_140ea11b0_a3) == 0x10, "Struct_140ea11b0_a3 layout");
}

namespace {
// Struct_140ea11b0_v141: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ea11b0_v141 {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
    unsigned char _pad_18[0x10];
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    int unk30;                          // 30
    int unk34;                          // 34
};
static_assert(sizeof(Struct_140ea11b0_v141) == 0x38, "Struct_140ea11b0_v141 layout");
}

namespace {
// Struct_140ea11b0_v73: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ea11b0_v73 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    void* unk10;                        // 10
    unsigned char _pad_18[0x10];
    unsigned short slotLeft;               // 28  src: GUESS (low)
    unsigned short unk2A;               // 2A
    unsigned short unk2C;               // 2C
    unsigned short unk2E;               // 2E
    short unk30;                        // 30
    short unk32;                        // 32
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140ea11b0_v73) == 0x38, "Struct_140ea11b0_v73 layout");
}

extern "C" unsigned int sub_140e857b0(char* a);
extern "C" unsigned int GFxFontResource_calcLowerUpperTop(char* self, char* log);  // 140e1f620
extern "C" unsigned int sub_140eaae80(char* a);
extern "C" unsigned int GFxGlyphFitter_MoveTo(unsigned long long* self, short a2, short a3);  // 140eab2f0
extern "C" unsigned long long GFxGlyphFitter_LineTo(unsigned long long* self, short packedLo, short packedHi);  // 140eab240
extern "C" long long sub_140eab040(int* self, int a2, int a3, int lowerCaseTop, int upperCaseTop);
extern "C" long long GRasterizer_LineTo(void* self, float a2, float a3);  // 140e859d0
extern "C" long long GRasterizer_MoveTo(void* a1, float posX, float posY);  // 140e85a30
extern "C" int GRasterizer_ClosePolygon(char* self);  // 140e85950
extern "C" long long GRasterizer_AddShapeScaled(char* self, char* shape, float scaleX, float scaleY, float transX, float transY, int activeStyle);  // 140e85480
extern "C" char GRasterizer_SortCells(char* self);  // 140e85c20
extern "C" void* GFxGlyphSlotQueue_findSpaceInSlots(char* self, unsigned int glyphWidth, unsigned int glyphHeight);  // 140ea02a0
extern "C" long long GFxGlyphSlotQueue_allocateNewSlot(char* self, unsigned int glyphWidth, unsigned int slot);  // 140e9fc80
extern "C" long long GFxGlyphSlotQueue_extrudeOldSlot(char* self, unsigned int glyphWidth, unsigned int glyphHeight);  // 140e9ff40
extern "C" long long GFxGlyphRasterCache_GlyphTable_Get(long long* self, long long* glyph);  // 140e9efb0
extern "C" Struct_140e9ebb0* GHashSetBase_GHashNode_GFxGlyphParam_GFxGlyphNode_add(void* self, void* pheapAddr, void* entrySource, unsigned long long hashKey);  // 140e9d440
extern "C" bool GFxGlyphRasterCache_initTextureIfRequired(unsigned int* self, void* renderer, unsigned int index);  // 140ea06c0
extern "C" void GFxGlyphRasterCache_UpdateTextures(unsigned int* self, void* ren);  // 140e9f7c0
extern "C" void GRasterizer_SetGamma(char* self, float a2);  // 140e85ad0
extern "C" void GRasterizer_SweepScanline(char* self, unsigned int line, char* raster, unsigned int numChannels);  // 140e85ed0
extern "C" void* GImage_ctor(void* self, int fmt, unsigned w, unsigned h);  // 140e696f0
extern "C" void GFxGlyphRasterCache_stackBlur(Struct_140ea0760* blurCtx, Struct_140ea29b0* bitmap, unsigned startOffset, int rowStart, unsigned width, unsigned height, unsigned radiusX, unsigned radiusY);
extern "C" void GFxGlyphRasterCache_strengthenImage(long long a1, Struct_140ea29b0* img, unsigned int a3, int a4, unsigned int width, unsigned int height, float ratio, int bias);  // 140ea2f30
extern "C" void GFxGlyphCache_KnockOutRows(Struct_140ea0760* cache, Struct_140ea29b0* dst, unsigned a3, int a4, unsigned a5, unsigned a6);
extern "C" void sub_140e9c300(void* a1, float blurRadius, void* floatBuf, void* byteBuf);
extern "C" void sub_140e9cad0(void* a1, float blurRadius, void* floatBuf, void* byteBuf);
extern "C" long long GArrayPagedBase_allocatePage_9fe10(unsigned long long* a1, unsigned long long index);  // 140e9fe10
extern "C" void GRefCountNTSImpl_Release(void* o);  // 140cf3270
extern "C" GMemoryHeap* DAT_143275ae0;
#define VT(obj, off) ((*(void***)(obj))[(off) / 8])

namespace {
#define U32(p, o) (*(unsigned*)((char*)(p) + (o)))
#define I32(p, o) (*(int*)((char*)(p) + (o)))
#define U16(p, o) (*(unsigned short*)((char*)(p) + (o)))
#define S16(p, o) (*(short*)((char*)(p) + (o)))
#define U8(p, o) (*(unsigned char*)((char*)(p) + (o)))
#define Q64(p, o) (*(unsigned long long*)((char*)(p) + (o)))
#define PTR(p, o) (*(char**)((char*)(p) + (o)))

struct BlurArgs {
    long long surf;
    unsigned x;
    int y;
    unsigned w;
    unsigned h;
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GFxGlyphNode* sub_140ea11b0(Struct_140ea0760* self, GRenderer* ren, GFxGlyphParam* glyphParam, char canUseRaster, GFxShapeBase* shape, int subpixelSize, GFxLog* log) {
    Struct_140ea11b0_v141* glyphImage = 0;
    char* imageState = 0;
    if (canUseRaster) {
        void* o = ((GFxFontResource*)(*(char**)glyphParam))->pFont;
        imageState = ((char* (*)(void*, unsigned, unsigned))VT(o, 0x38))(o, *(unsigned short*)&glyphParam->GlyphIndex, *(unsigned char*)&glyphParam->FontSize);
        glyphImage = (Struct_140ea11b0_v141*)imageState;
    }
    Struct_140ea11b0* savedShape = (Struct_140ea11b0*)shape;
    if (!shape && !imageState) return nullptr;
    unsigned char ch = *(unsigned char*)&glyphParam->BlurX;
    unsigned char blurY = *(unsigned char*)&glyphParam->BlurY;
    int shiftedBits = ((*(unsigned char*)&glyphParam->Flags & 4) | 2u) >> 1;
    int savedHorizontalScale = shiftedBits;
    unsigned long long blurColumns = (unsigned int)((float)ch * 0.0625f + 0.5f);
    unsigned long long blurRows = (unsigned int)((float)blurY * 0.0625f + 0.5f);
    if (!(unsigned)blurColumns) {
        if (ch) blurColumns = 1;
    }
    if (!(unsigned)blurRows) {
        if (blurY) blurRows = 1;
    }
    unsigned long long dimW = blurColumns, dimH = blurRows;
    char* unk620 = (char*)((Struct_140ea11b0_a1*)self)->unk620;
    sub_140e857b0((char*)((Struct_140ea11b0_a1*)self)->unk620);
    if (!imageState) {
        float scaleY, scaleX;
        bool haveRaster = false;
        if (savedShape->unk39) {
            ((void (*)(void*, void*, float))VT(savedShape, 0x30))(savedShape, ((Struct_140ea11b0_a1*)self)->unk5B0, 10.0f);  // retail +5f0 movss xmm2, [10.0]
            scaleY = (float)(unsigned int)subpixelSize / (float)(unsigned int)(0x140 * savedShape->unk39);
            scaleX = (float)(unsigned int)shiftedBits * scaleY;
        } else {
            int upperTop = 0;
            int curSubpixelSize = subpixelSize;
            unsigned lowerTop = 0;
            if ((*(unsigned char*)&glyphParam->FlagsEx & 0x1E) == 0 && (*(unsigned char*)&glyphParam->Flags & 3) == 3 && (unsigned)subpixelSize > 0x60) {
                char* v20 = *(char**)glyphParam;
                if ((*(unsigned*)&((Struct_140ea11b0_unk18*)((char*)((GFxFontResource*)v20)->pFont))->unk1C & 0x2010) != 0) {
                    short lowerCaseTop = *(short*)&((GFxFontResource*)v20)->LowerCaseTop;
                    GFxLog* savedLog = log;
                    if (!lowerCaseTop) {
                        GFxFontResource_calcLowerUpperTop(v20, (char*)log);
                        lowerCaseTop = *(short*)&((GFxFontResource*)v20)->LowerCaseTop;
                        v20 = *(char**)glyphParam;
                    }
                    unsigned short checkedLowerTop = 0;
                    if (lowerCaseTop > 0) checkedLowerTop = lowerCaseTop;
                    short upperCaseTop = ((Struct_140ea11b0_v20*)v20)->unk52;
                    lowerTop = checkedLowerTop;
                    if (!upperCaseTop) {
                        GFxFontResource_calcLowerUpperTop(v20, (char*)savedLog);
                        upperCaseTop = ((Struct_140ea11b0_v20*)v20)->unk52;
                    }
                    unk620 = (char*)((Struct_140ea11b0_a1*)self)->unk620;
                    unsigned short checkedUpperTop = 0;
                    if (upperCaseTop > 0) checkedUpperTop = upperCaseTop;
                    upperTop = checkedUpperTop;
                    if (lowerTop) imageState = (char*)(unsigned long long)(checkedUpperTop != 0);
                }
            }
            ((void (*)(void*, void*, float))VT(savedShape, 0x30))(savedShape, ((Struct_140ea11b0_a1*)self)->unk5B0, (1536.0f / (float)self->unk0C) * 0.5f);  // retail +20c .. +226
            if ((char)(unsigned long long)imageState) {
                sub_140eaae80((char*)&self->unk9C0);
                int unk9C0 = 4 * curSubpixelSize;
                if (4 * curSubpixelSize > 0x800) unk9C0 = 0x800;
                unsigned index = 0;
                self->unk9C0 = unk9C0;
                float product = (float)unk9C0 * 0.0009765625f;
                if (self->unk5D8) {
                    do {
                        char* pathRecord = ((char**)self->unk5F0)[((unsigned long long)index >> 6)] + 0x20 * (index & 0x3F);
                        if (*(unsigned*)&((Struct_140ea11b0_pathRecord*)pathRecord)->unk08 > 2u) {
                            unsigned long long firstVertex = *(unsigned*)&((Struct_140ea11b0_pathRecord*)pathRecord)->unk0C;
                            char* firstVertexPage = ((char**)(((Struct_140ea11b0_pathRecord_b*)(PTR(pathRecord, 0)))->unk20))[(firstVertex >> 8)];
                            GFxGlyphFitter_MoveTo((unsigned long long*)&self->unk9C0,
                                                  (short)(int)(float)(product * ((Struct_140ea11b0_firstVertexPage_el*)firstVertexPage)[(unsigned char)firstVertex].unk00),
                                                  -(short)(int)(float)(product * ((Struct_140ea11b0_firstVertexPage_el*)firstVertexPage)[(unsigned char)firstVertex].unk04));
                            for (unsigned i = 1; i < *(unsigned*)&((Struct_140ea11b0_pathRecord*)pathRecord)->unk08; ++i) {
                                char* vertexPage = ((char**)(((Struct_140ea11b0_pathRecord_b*)(PTR(pathRecord, 0)))->unk20))[((unsigned long long)(i + *(unsigned*)&((Struct_140ea11b0_pathRecord*)pathRecord)->unk0C) >> 8)];
                                GFxGlyphFitter_LineTo((unsigned long long*)&self->unk9C0,
                                                      (short)(int)(float)(product * ((Struct_140ea11b0_vertexPage_el*)vertexPage)[(unsigned char)(i + *(unsigned char*)&((Struct_140ea11b0_pathRecord*)pathRecord)->unk0C)].unk00),
                                                      -(short)(int)(float)(product * ((Struct_140ea11b0_vertexPage_el*)vertexPage)[(unsigned char)(i + *(unsigned char*)&((Struct_140ea11b0_pathRecord*)pathRecord)->unk0C)].unk04));
                            }
                        }
                        ++index;
                    } while (index < self->unk5D8);
                    curSubpixelSize = subpixelSize;
                }
                sub_140eab040(&self->unk9C0, (unsigned)curSubpixelSize >> 4, 0, (float)(int)lowerTop * product,
                              (float)upperTop * product);
                unsigned innerIndex = 0;
                float quotient = 1.0f / (float)self->unkA80;
                if (self->unk9C8) {
                    unsigned long long contourIndex = 0;
                    do {
                        unsigned long long contourPage = contourIndex >> 4;
                        unsigned long long contourOffset = contourIndex & 0xF;
                        char* contourBlock = ((char**)self->unk9E0)[contourPage];
                        if (U32(contourBlock, 8 * contourOffset + 4) > 2u) {
                            int unkA72 = (short)self->unkA72;
                            int pk = *(int*)(*(char**)((char*)self->unkA00 + 8 * ((unsigned long long)U32(contourBlock, 8 * contourOffset) >> 6)) +
                                             4LL * (U32(contourBlock, 8 * contourOffset) & 0x3F));
                            int firstFittedY = (short)(pk >> 16) - unkA72;
                            short fittedY;
                            if (firstFittedY < 0 || firstFittedY >= (int)self->unkA60)
                                fittedY = pk >> 16;
                            else
                                fittedY = unkA72 + S16(*(char**)&self->unkA58, 2LL * firstFittedY);
                            short curPk = pk;
                            int unkA70 = (short)self->unkA70;
                            int firstFittedX = (short)pk - unkA70;
                            if (firstFittedX >= 0 && firstFittedX < (int)self->unkA48) curPk = unkA70 + S16(*(char**)&self->unkA40, 2LL * firstFittedX);
                            GRasterizer_MoveTo(((Struct_140ea11b0_a1*)self)->unk620, (float)((float)curPk * quotient) * (float)savedHorizontalScale, (float)(-(int)fittedY) * quotient);
                            for (unsigned j = 1; j < U32(contourBlock, 8 * contourOffset + 4); ++j) {
                                int minimumY = (short)self->unkA72;
                                int pk2 = ((int*)(*ARRAY_ELEMENT(char*, self->unkA00, ((unsigned long long)(j + U32(contourBlock, 8 * contourOffset)) >> 6))))[(((unsigned char)j + U8(contourBlock, 8 * contourOffset)) & 0x3F)];
                                int fittedIndexY = (short)(pk2 >> 16) - minimumY;
                                short nextFittedY;
                                if (fittedIndexY < 0 || fittedIndexY >= (int)self->unkA60)
                                    nextFittedY = pk2 >> 16;
                                else
                                    nextFittedY = minimumY + S16(*(char**)&self->unkA58, 2LL * fittedIndexY);
                                short curPk2 = pk2;
                                int minimumX = (short)self->unkA70;
                                int fittedIndexX = (short)pk2 - minimumX;
                                if (fittedIndexX >= 0 && fittedIndexX < (int)self->unkA48) curPk2 = minimumX + S16(*(char**)&self->unkA40, 2LL * fittedIndexX);
                                GRasterizer_LineTo(((Struct_140ea11b0_a1*)self)->unk620, (float)((float)curPk2 * quotient) * (float)savedHorizontalScale, (float)(-(int)nextFittedY) * quotient);
                            }
                            GRasterizer_ClosePolygon((char*)((Struct_140ea11b0_a1*)self)->unk620);
                        }
                        contourIndex = ++innerIndex;
                    } while ((unsigned long long)innerIndex < self->unk9C8);
                }
                haveRaster = true;
            } else {
                scaleY = (float)curSubpixelSize * 0.000061035156f;
                scaleX = (float)(unsigned int)(curSubpixelSize * savedHorizontalScale) * 0.000061035156f;
            }
        }
        if (!haveRaster) GRasterizer_AddShapeScaled(unk620, (char*)((Struct_140ea11b0_a1*)self)->unk5B0, scaleX, scaleY, 0.0f, 0.0f, 0xFFFFFFFF);
    }

    // LABEL_63
    int paddingX = self->unk10 + (int)dimW;
    int paddingY = self->unk10 + (int)dimH;
    int glyphLeft = -paddingX;
    int glyphTop = -paddingY;
    int savedPaddingX = paddingX;
    int savedPaddingY = paddingY;
    int glyphRight = paddingX;
    int savedGlyphLeft = -paddingX;
    int glyphBottom = paddingY;
    short savedGlyphTop = -(short)paddingY;
    bool outline = false;
    bool haveBox = true;
    int unk6A8 = 0, unk6AC = 0;
    if (glyphImage) {
        int unk30 = glyphImage->unk30;
        int unk34 = glyphImage->unk34;
        unk6A8 = (int)glyphImage->unk28 - unk30 - 1;
        glyphLeft = -(unk30 + paddingX);
        glyphTop = -(unk34 + paddingY);
        unk6AC = (int)glyphImage->unk2C - unk34 - 1;
    } else {
        if (!GRasterizer_SortCells((char*)((Struct_140ea11b0_a1*)self)->unk620)) {
            haveBox = false;
        } else {
            glyphLeft = self->unk6A0 - paddingX;
            unk6A8 = self->unk6A8;
            glyphTop = self->unk6A4 - paddingY;
            unk6AC = self->unk6AC;
            outline = true;
        }
    }
    if (haveBox) {
        glyphRight = paddingX + unk6A8;
        savedGlyphTop = glyphTop;
        glyphBottom = paddingY + unk6AC;
        savedGlyphLeft = glyphLeft;
    }
    int glyphWidth = glyphRight - glyphLeft;
    unsigned* unkA88 = (unsigned*)((Struct_140ea11b0_a1*)self)->unkA88;
    unsigned bitmapWidth = glyphWidth + 1;
    unsigned unk0C = self->unk0C;
    unsigned bitmapHeight = glyphBottom - glyphTop + 1;
    Struct_140ea29b0* img = (Struct_140ea29b0*)self->unk558;
    if (bitmapHeight <= unk0C) unk0C = bitmapHeight;
    unsigned unk14 = img->unk14;
    unsigned savedUnk0C = unk0C;
    if (bitmapWidth <= unk14) unk14 = bitmapWidth;
    unsigned savedUnk14 = unk14;
    Struct_140ea11b0_v73* result = 0;
    bool fail152 = (unk0C > self->unkA9C || !unk14 || !unk0C);
    if (!fail152) {
        unsigned curUnk0C = *unkA88;
        if (unk0C < *unkA88) {
            *unkA88 = unk0C;
            curUnk0C = unk0C;
        }
        if (unk14 < curUnk0C) *unkA88 = unk14;
        Struct_140ea11b0_v131* freeSlot = (Struct_140ea11b0_v131*)GFxGlyphSlotQueue_findSpaceInSlots((char*)((Struct_140ea11b0_a1*)self)->unkA88, unk14, unk0C);
        result = (Struct_140ea11b0_v73*)freeSlot;
        long long entrySource[2];
        if (freeSlot || (freeSlot = (Struct_140ea11b0_v131*)GFxGlyphSlotQueue_allocateNewSlot((char*)((Struct_140ea11b0_a1*)self)->unkA88, unk14, unk0C), (result = (Struct_140ea11b0_v73*)freeSlot) != 0) ||
            (entrySource[0] = GFxGlyphSlotQueue_extrudeOldSlot((char*)((Struct_140ea11b0_a1*)self)->unkA88, unk14, unk0C), result = (Struct_140ea11b0_v73*)entrySource[0], (freeSlot = (Struct_140ea11b0_v131*)entrySource[0]) != 0)) {
            ((unsigned long long*)result)[0] = ((unsigned long long*)glyphParam)[0];
            ((unsigned long long*)result)[1] = ((unsigned long long*)glyphParam)[1];
            ((Struct_140e9e430_unk18*)freeSlot)->unk30 = 0;
            ((Struct_140e9e430_unk18*)freeSlot)->unk32 = 0;
            Struct_140e9f0e0* unk10 = (Struct_140e9f0e0*)freeSlot->unk10;
            ((Struct_140ea11b0_unk00*)unk10->unk00)->unk08 = (unsigned long long)unk10->unk08;
            *(unsigned long long*)unk10->unk08 = (unsigned long long)unk10->unk00;
            unsigned long long unkAD0 = (unsigned long long)self->unkAD0;
            *(unsigned long long*)&unk10->unk08 = (unsigned long long)&self->unkAD0;
            *(unsigned long long*)&unk10->unk00 = unkAD0;
            ((Struct_140ea0760_unkAD0*)self->unkAD0)->unk08 = (unsigned long long)unk10;
            self->unkAD0 = unk10;
            if (!GFxGlyphRasterCache_GlyphTable_Get((long long*)((Struct_140ea11b0_a1*)self)->unkB70, (long long*)glyphParam)) {
                unsigned long long shadowOffsetByte = *(unsigned char*)&glyphParam->FlagsEx;
                unsigned long long combinedOffset = *(unsigned char*)&glyphParam->BlurStrength ^ shadowOffsetByte;
                entrySource[0] = (long long)glyphParam;
                entrySource[1] = (long long)&freeSlot;
                GHashSetBase_GHashNode_GFxGlyphParam_GFxGlyphNode_add(((Struct_140ea11b0_a1*)self)->unkB70, ((Struct_140ea11b0_a1*)self)->unkB70, entrySource,
                                                                      *(unsigned long long*)glyphParam ^ *(unsigned char*)&glyphParam->BlurX ^ *(unsigned char*)&glyphParam->Flags ^ (*(unsigned long long*)glyphParam >> 6) ^
                                                                          (2LL * *(unsigned char*)&glyphParam->BlurY) ^ *(unsigned short*)&glyphParam->GlyphIndex ^ *(unsigned char*)&glyphParam->FontSize ^ combinedOffset);
            }
            result = (Struct_140ea11b0_v73*)freeSlot;
            entrySource[0] = (long long)freeSlot;
        }
    }
    if (fail152 || !result) {
        char* unkB88 = (char*)self->unkB88;
        if (unkB88) ((void (*)(void*, void*, unsigned, unsigned))VT(unkB88, 0x18))(unkB88, glyphParam, unk14, unk0C);
        return nullptr;
    }
    if (!GFxGlyphRasterCache_initTextureIfRequired((unsigned int*)self, ren, ((Struct_140ea11b0_x10*)(*(char**)&result->unk10))->unk40 & 0x3FFF)) return nullptr;
    unsigned unk568 = self->unk568;
    unsigned a5lo = unk568;
    unsigned roundedSize = unk14 + unk568;
    int unk56C;
    bool to95 = false, to89 = false;
    if (unk14 + unk568 > self->unk560 || (unk56C = self->unk56C, (unsigned)unk0C + (unsigned)unk56C > self->unk564)) {
        unk56C = self->unk56C + (int)self->unk570;
        self->unk56C = unk56C;
        if (unk0C + (unsigned)unk56C <= self->unk564) {
            to95 = true;
        } else {
            GFxGlyphRasterCache_UpdateTextures((unsigned int*)self, ren);
            unk568 = self->unk568;
            a5lo = unk568;
            roundedSize = unk14 + unk568;
            bool ok = false;
            if (unk14 + unk568 <= self->unk560) {
                unk56C = self->unk56C;
                if (unk0C + (unsigned)unk56C <= self->unk564) {
                    to89 = true;
                    ok = true;
                }
            }
            if (!ok) {
                unk56C = self->unk56C + (int)self->unk570;
                self->unk56C = unk56C;
                if (unk0C + (unsigned)unk56C <= self->unk564)
                    to95 = true;
                else
                    return nullptr;
            }
        }
    } else {
        to89 = true;
    }
    if (to95) {
        unk568 = 0;
        self->unk568 = unk14;
        a5lo = 0;
        self->unk570 = unk0C;
    } else if (to89) {
        self->unk568 = roundedSize;
        if (unk0C > self->unk570) self->unk570 = unk0C;
    }
    int savedRowOffset = unk56C;
    result->unk30 = (short)(*(short*)&result->slotLeft - savedGlyphLeft);
    result->unk32 = (short)(*(short*)&result->unk2A - savedGlyphTop);
    long long columnOffset = unk568;
    unsigned clearedRow = 0;
    do {
        memset((void*)(columnOffset + (long long)img->unk20 + img->unk1C * (clearedRow + (unsigned)unk56C)), 0, unk14);
        ++clearedRow;
    } while (clearedRow < unk0C);

    if (glyphImage) {
        if (glyphImage->unk2C) {
            long long copyColumn = savedPaddingX;
            int copyRow = unk56C + savedPaddingY;
            unsigned index = 0;
            Struct_140ea11b0_v141* sourceImage = glyphImage;
            do {
                memcpy((void*)(copyColumn + columnOffset + (long long)img->unk20 + img->unk1C * ((unsigned)copyRow + index)),
                       (const void*)(sourceImage->unk10 + index * sourceImage->unk28), sourceImage->unk28);
                ++index;
            } while (index < sourceImage->unk2C);
            unk0C = savedUnk0C;
            unk14 = savedUnk14;
            unk56C = savedRowOffset;
        }
    } else if (outline) {
        float v87 = 1.0f;
        if (*(unsigned char*)&glyphParam->BlurX || *(unsigned char*)&glyphParam->BlurY) v87 = 0.40000001f;
        if (v87 != self->unk624) GRasterizer_SetGamma((char*)((Struct_140ea11b0_a1*)self)->unk620, v87);
        if (unk14 < 5 || (unsigned)savedHorizontalScale < 3) {
            unsigned scanline = 0;
            if (self->unk680) {
                long long sweepColumn = savedPaddingX;
                do {
                    GRasterizer_SweepScanline((char*)((Struct_140ea11b0_a1*)self)->unk620, scanline,
                                              (char*)(columnOffset + sweepColumn + (long long)img->unk20 +
                                                      img->unk1C * ((unsigned)unk56C + (unsigned)savedPaddingY + scanline)),
                                              1u);
                    ++scanline;
                } while ((unsigned long long)scanline < self->unk680);
                unk14 = savedUnk14;
                unk56C = savedRowOffset;
            }
        } else {
            unsigned scanline = 0;
            if (self->unk680) {
                unsigned lowerTop = unk56C + savedPaddingY;
                do {
                    memset((void*)(columnOffset + (long long)img->unk20 + (unsigned)(unk56C * img->unk1C)), 0, unk14);
                    GRasterizer_SweepScanline((char*)((Struct_140ea11b0_a1*)self)->unk620, scanline,
                                              (char*)(savedPaddingX + columnOffset + (long long)img->unk20 + (unsigned)(unk56C * img->unk1C)), 1u);
                    unsigned unk1C = img->unk1C;
                    unsigned char* cursor = (unsigned char*)((long long)img->unk20 + columnOffset + unk1C * (scanline + lowerTop));
                    unsigned char* srcCursor = (unsigned char*)((long long)img->unk20 + columnOffset + (unsigned)(unk56C * unk1C) + 2);
                    unsigned innerIndex = 4;
                    unsigned char accumulatedCoverage = *cursor;
                    do {
                        unsigned long long coverageIndex = *srcCursor++;
                        ++innerIndex;
                        *cursor++ = accumulatedCoverage + U8(self, coverageIndex + 0x8C0);
                        *cursor += U8(self, coverageIndex + 0x7C0);
                        cursor[1] += U8(self, coverageIndex + 0x6C0);
                        cursor[2] += U8(self, coverageIndex + 0x7C0);
                        cursor[3] += U8(self, coverageIndex + 0x8C0);
                        accumulatedCoverage = *cursor;
                    } while (innerIndex < unk14);
                    ++scanline;
                } while ((unsigned long long)scanline < self->unk680);
            }
            memset((void*)(columnOffset + (long long)img->unk20 + (unsigned)(unk56C * img->unk1C)), 0, unk14);
        }
        long long image = 0;
        if ((*(unsigned char*)&glyphParam->Flags & 0x20) != 0) {
            char* unk578 = (char*)self->unk578;
            if (!unk578 || *(unsigned*)&((Struct_140ea0760_unk578*)unk578)->unk14 < unk14 || *(unsigned*)&((Struct_140ea0760_unk578*)unk578)->unk18 < unk0C) {
                int tag = 3;
                void* imageMemory = ((void* (*)(void*, void*, int, int*))VT(GMemory_pGlobalHeap, 0x70))(GMemory_pGlobalHeap, self, 0x48, &tag);
                if (imageMemory) image = (long long)GImage_ctor(imageMemory, 9, unk14 + 0x10, unk0C + 0x10);
                char* v100 = (char*)self->unk578;
                if (v100) GRefCountNTSImpl_Release(v100);
                self->unk578 = (char*)image;
                image = 0;
            }
            do {
                memcpy((void*)(((Struct_140ea11b0_x578*)(*(char**)&self->unk578))->unk20 + (unsigned)((unsigned)image * *(unsigned*)&((Struct_140ea11b0_x578*)(*(char**)&self->unk578))->unk1C)),
                       (const void*)(columnOffset + (long long)img->unk20 + (unsigned)(img->unk1C * ((unsigned)image + (unsigned)unk56C))),
                       unk14);
                image = (unsigned)image + 1;
            } while ((unsigned)image < unk0C);
            unk14 = savedUnk14;
        }
        unsigned char blurAmountX = *(unsigned char*)&glyphParam->BlurX;
        int bias;
        unsigned savedA5lo = a5lo;
        bool tail141 = true;
        if (blurAmountX || *(unsigned char*)&glyphParam->BlurY) {
            if ((char)*(unsigned char*)&glyphParam->Flags >= 0) {
                GFxGlyphRasterCache_stackBlur(self, img, a5lo, unk56C, unk14, unk0C, dimW, dimH);
                bias = 2;
            } else {
                int blurAmountY = *(unsigned char*)&glyphParam->BlurY;
                BlurArgs b;
                b.surf = (long long)img;
                b.y = unk56C;
                b.w = unk14;
                b.x = a5lo;
                b.h = unk0C;
                float product = (float)blurAmountY * 0.0625f;
                sub_140e9c300(&b, (float)blurAmountX * 0.0625f, ((Struct_140ea11b0_a1*)self)->unk598, &self->unk580);
                b.x = a5lo;
                b.surf = (long long)img;
                b.y = unk56C;
                b.w = unk14;
                b.h = unk0C;
                sub_140e9cad0(&b, product, ((Struct_140ea11b0_a1*)self)->unk598, &self->unk580);
                bias = 8;
            }
        } else {
            bias = 0;
        }
        (void)tail141;
        unsigned char knockoutStrength = *(unsigned char*)&glyphParam->BlurStrength;
        if (knockoutStrength != 0x10) {
            float ratio = (float)knockoutStrength * 0.0625f;
            if (ratio <= 1.0f) bias = 0;
            GFxGlyphRasterCache_strengthenImage((long long)self, img, savedA5lo, unk56C, unk14, unk0C, ratio, bias);
        }
        if ((*(unsigned char*)&glyphParam->Flags & 0x20) != 0) GFxGlyphCache_KnockOutRows(self, img, savedA5lo, unk56C, unk14, unk0C);
    }

    // LABEL_147
    unsigned long long unk20 = self->unk20;
    unsigned textureIndex = ((Struct_140ea11b0_x10*)(*(char**)&result->unk10))->unk40 & 0x3FFF;
    int slotLeft = result->slotLeft;
    int slotTop = result->unk2A;
    unsigned long long chunk = unk20 >> 6;
    if (chunk >= self->unk28) {
        GArrayPagedBase_allocatePage_9fe10(&self->unk20, unk20 >> 6);
        unk20 = self->unk20;
    }
    char* glyphRecord = (char*)&((Struct_140ea11b0_unk38_el*)(*(char**)(self->unk38 + 8 * chunk)))[(unk20 & 0x3F)];
    int recordOffsetX = a5lo;
    I32(glyphRecord, 0) = slotLeft;
    ((Struct_140ea11b0_glyphRecord*)glyphRecord)->unk04 = slotTop;
    ((Struct_140ea11b0_glyphRecord*)glyphRecord)->unk10 = unk14 + recordOffsetX;
    ((Struct_140ea11b0_glyphRecord*)glyphRecord)->unk14 = unk0C + unk56C;
    ((Struct_140ea11b0_glyphRecord*)glyphRecord)->unk08 = recordOffsetX;
    ((Struct_140ea11b0_glyphRecord*)glyphRecord)->unk0C = unk56C;
    ((Struct_140ea11b0_glyphRecord*)glyphRecord)->unk18 = textureIndex;
    ++self->unk20;
    ++*(unsigned*)((char*)self + 8 * (5 * (unsigned long long)textureIndex + 0xF));
    char* eventHandler = (char*)self->unkB88;
    if (eventHandler) {
        int rectTop = result->unk2A;
        int rectRight = result->slotLeft + result->unk2C;
        int unk1C = img->unk1C;
        float rect[4];
        long long updatedPixels = columnOffset + (long long)img->unk20 + (unsigned)(unk56C * unk1C);
        rect[0] = (float)(int)result->slotLeft;
        rect[1] = rectTop;
        rect[2] = rectRight;
        rect[3] = rectTop + result->unk2E;
        char* slotBand = *(char**)&result->unk10;
        ((void (*)(void*, void*, void*, unsigned, long long, unsigned, unsigned, int))VT(eventHandler, 0x10))(
            eventHandler, result, rect, ((Struct_140ea11b0_slotBand*)slotBand)->unk40 & 0x3FFF, updatedPixels, unk14, unk0C, unk1C);
    }
    return (GFxGlyphNode*)result;
}
