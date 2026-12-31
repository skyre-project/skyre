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
#include "types/GImage.h"
#include "types/GFxFont.h"
#include "types/GFxGlyphDynaSlot.h"
#include "types/GCompoundShape.h"
#include "types/GCompoundShape__SPath.h"
#include <string.h>
#include "types/Struct_140e9ebb0.h"
#include "global_names.h"  // global names
#include "array_element.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// The parts of the cache; names src: SCALEFORM_SDK (GFxGlyphCache.h, GFxGlyphFitter.h, GCompoundShape.h, GRasterizer.h).
template <class T> struct Array {  // GArrayUnsafeLH_POD
    T* Data;          // 00
    size_t Size;      // 08
    size_t Capacity;  // 10
};
template <class T> struct PagedArray {  // GArrayPagedLH_POD
    size_t Size;      // 00
    size_t NumPages;  // 08
    size_t MaxPages;  // 10
    T** Pages;        // 18
};
struct PointF {  // GPointF
    float x;  // 00
    float y;  // 04
};
struct UpdateRect {  // GTexture::UpdateRect
    int destX;  // 00  dest.x in the library
    int destY;  // 04
    int srcLeft;    // 08  src.Left in the library
    int srcTop;     // 0C
    int srcRight;   // 10
    int srcBottom;  // 14
};
struct GlyphUpdateType {
    UpdateRect Rect;  // 00
    int TextureId;    // 18
};
struct TextureType {
    void* pTexture;              // 00
    unsigned char Handler[0x18];  // 08
    unsigned NumGlyphsToUpdate;  // 20
};
struct TextureUpdatePacker {  // GFxTextureUpdatePacker
    unsigned Width;          // 00
    unsigned Height;         // 04
    unsigned LastX;          // 08
    int LastY;               // 0C
    unsigned LastMaxHeight;  // 10
};
struct CompoundShape {  // GCompoundShape
    float CurveTolerance;                     // 00
    float ToleranceSquare;                    // 04
    PagedArray<PointF> Vertices;              // 08  256 in a page
    unsigned Paths_Size;                      // 28  Paths.Size, read as 32 bits here
    unsigned char unk2C[0x14];                // 2C
    GCompoundShape__SPath** Paths_Pages;      // 40  Paths.Pages, 64 in a page
    unsigned char unk48[0x28];                // 48
};
struct Rasterizer {  // GRasterizer
    unsigned char unk00[4];    // 00
    float Gamma;               // 04
    unsigned char unk08[0x58];  // 08
    size_t NumScanlines;       // 60  SortedYs.Size
    unsigned char unk68[0x18];  // 68
    int MinX;                  // 80
    int MinY;                  // 84
    int MaxX;                  // 88
    int MaxY;                  // 8C
    unsigned char unk90[0x10];  // 90
};
struct ScanlineFilter {  // GFxGlyphScanlineFilter
    unsigned char Primary[256];    // 000  share of the pixel itself
    unsigned char Secondary[256];  // 100  share of the pixels beside it
    unsigned char Tertiary[256];   // 200  share of the pixels two away
};
struct ContourType {
    unsigned StartVertex;  // 00
    unsigned NumVertices;  // 04
};
struct LerpRamp {  // GArrayUnsafeLH_POD<SInt16>
    short* Data;      // 00
    unsigned Size;    // 08
    unsigned char unk0C[0xC];  // 0C
};
struct GlyphFitter {  // GFxGlyphFitter
    int NominalFontHeight;             // 00
    PagedArray<ContourType> Contours;  // 08  16 in a page
    PagedArray<int> Vertices;          // 28  64 in a page: x in the low half, y in the high half
    Array<void*> Events;               // 48
    PagedArray<void> LerpPairs;        // 60
    LerpRamp LerpRampX;                // 80
    LerpRamp LerpRampY;                // 98
    short MinX, MinY, MaxX, MaxY;      // B0
    int Direction;                     // B8
    int UnitsPerPixelX;                // BC
    int UnitsPerPixelY;                // C0
    int SnappedHeight;                 // C4
};
struct SlotQueueType {  // GFxGlyphSlotQueue
    unsigned MinSlotSpace;        // 00
    unsigned FirstTexture;        // 04
    unsigned NumTextures;         // 08
    unsigned TextureWidth;        // 0C
    unsigned TextureHeight;       // 10
    unsigned MaxSlotHeight;       // 14
    unsigned NumBandsInTexture;   // 18
    unsigned char Slots[0x28];    // 20
    GFxGlyphDynaSlot* SlotQueue_pPrev;  // 48  the root of the list: pPrev, pNext
    GFxGlyphDynaSlot* SlotQueue_pNext;  // 50
    unsigned char unk58[0x90];    // 58
    void* GlyphHTable;            // E8
    unsigned NumUsedBands;        // F0
    void* pEventHandler;          // F8
};
struct GlyphRasterCache {  // GFxGlyphRasterCache
    unsigned TextureWidth;                       // 000
    unsigned TextureHeight;                      // 004
    unsigned MaxNumTextures;                     // 008
    unsigned MaxSlotHeight;                      // 00C
    int SlotPadding;                             // 010
    float ScaleU;                                // 014
    float ScaleV;                                // 018
    PagedArray<GlyphUpdateType> GlyphsToUpdate;  // 020  64 in a page
    Array<UpdateRect> RectsToUpdate;             // 040
    TextureType Textures[32];                    // 058
    GImage* TexUpdBuffer;                        // 558
    TextureUpdatePacker TexUpdPacker;            // 560
    GImage* KnockOutCopy;                        // 578
    Array<unsigned char> BlurStack;              // 580
    Array<float> BlurSum;                        // 598
    CompoundShape Shape;                         // 5B0
    Rasterizer Raster;                           // 620  Rasterizer in the library
    ScanlineFilter Filter;                       // 6C0  ScanlineFilter in the library
    GlyphFitter Fitter;                          // 9C0
    SlotQueueType SlotQueue;                     // A88
    void* pEventHandler;                         // B88
};
static_assert(sizeof(CompoundShape) == 0x70 && sizeof(Rasterizer) == 0xA0 && sizeof(GlyphFitter) == 0xC8 && sizeof(SlotQueueType) == 0x100, "GFxGlyphRasterCache layout");
static_assert(offsetof(GlyphRasterCache, Textures) == 0x58 && offsetof(GlyphRasterCache, Shape) == 0x5B0 && offsetof(GlyphRasterCache, Filter) == 0x6C0, "GFxGlyphRasterCache layout");
static_assert(offsetof(GlyphRasterCache, SlotQueue) == 0xA88 && sizeof(GlyphRasterCache) == 0xB90, "GFxGlyphRasterCache layout");

struct GlyphRaster {  // the ready image of a glyph; src: SHAPE
    unsigned char unk00[0x10];  // 00
    unsigned char* pixels;      // 10  src: GUESS (medium)
    unsigned char unk18[0x10];  // 18
    unsigned width;             // 28  src: GUESS (medium)
    unsigned height;            // 2C  src: GUESS (medium)
    int originX;                // 30  src: GUESS (low)
    int originY;                // 34  src: GUESS (low)
};
struct ShapeHeader {  // GFxShapeBase; src: SHAPE
    unsigned char unk00[0x39];  // 00
    unsigned char designSize;   // 39  src: GUESS (low) (glyph size the outline is made for, the scale is divided by it)
};

#define VT(obj, off) ((*(void***)(obj))[(off) / 8])

struct BlurArgs {
    GImage* surf;
    unsigned x;
    int y;
    unsigned w;
    unsigned h;
};
}  // namespace

extern "C" unsigned int sub_140e857b0(char* a);
extern "C" unsigned int GFxFontResource_calcLowerUpperTop(char* self, char* log);  // 140e1f620
extern "C" unsigned int sub_140eaae80(char* a);
extern "C" unsigned int GFxGlyphFitter_MoveTo(GlyphFitter* self, short a2, short a3);  // 140eab2f0
extern "C" unsigned long long GFxGlyphFitter_LineTo(GlyphFitter* self, short packedLo, short packedHi);  // 140eab240
extern "C" long long sub_140eab040(GlyphFitter* self, int a2, int a3, int lowerCaseTop, int upperCaseTop);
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
extern "C" void GFxGlyphRasterCache_stackBlur(GlyphRasterCache* blurCtx, GImage* bitmap, unsigned startOffset, int rowStart, unsigned width, unsigned height, unsigned radiusX, unsigned radiusY);
extern "C" void GFxGlyphRasterCache_strengthenImage(long long a1, GImage* img, unsigned int a3, int a4, unsigned int width, unsigned int height, float ratio, int bias);  // 140ea2f30
extern "C" void GFxGlyphCache_KnockOutRows(GlyphRasterCache* cache, GImage* dst, unsigned a3, int a4, unsigned a5, unsigned a6);
extern "C" void sub_140e9c300(void* a1, float blurRadius, void* floatBuf, void* byteBuf);
extern "C" void sub_140e9cad0(void* a1, float blurRadius, void* floatBuf, void* byteBuf);
extern "C" long long GArrayPagedBase_allocatePage_9fe10(unsigned long long* a1, unsigned long long index);  // 140e9fe10
extern "C" void GRefCountNTSImpl_Release(void* o);  // 140cf3270
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GFxGlyphNode* sub_140ea11b0(GlyphRasterCache* self, GRenderer* ren, GFxGlyphParam* glyphParam, char canUseRaster, GFxShapeBase* shape, int subpixelSize, GFxLog* log) {
    GlyphRaster* glyphImage = 0;
    char* imageState = 0;
    if (canUseRaster) {
        void* o = glyphParam->pFont->pFont;
        imageState = ((char* (*)(void*, unsigned, unsigned))VT(o, 0x38))(o, glyphParam->GlyphIndex, glyphParam->FontSize);
        glyphImage = (GlyphRaster*)imageState;
    }
    ShapeHeader* savedShape = (ShapeHeader*)shape;
    if (!shape && !imageState) return nullptr;
    unsigned char ch = glyphParam->BlurX;
    unsigned char blurY = glyphParam->BlurY;
    int shiftedBits = ((glyphParam->Flags & 4) | 2u) >> 1;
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
    char* rasterizer = (char*)&self->Raster;
    sub_140e857b0((char*)&self->Raster);
    if (!imageState) {
        float scaleY, scaleX;
        bool haveRaster = false;
        if (savedShape->designSize) {
            ((void (*)(void*, void*, float))VT(savedShape, 0x30))(savedShape, &self->Shape, 10.0f);  // retail +5f0 movss xmm2, [10.0]
            scaleY = (float)(unsigned int)subpixelSize / (float)(unsigned int)(0x140 * savedShape->designSize);
            scaleX = (float)(unsigned int)shiftedBits * scaleY;
        } else {
            int upperTop = 0;
            int curSubpixelSize = subpixelSize;
            unsigned lowerTop = 0;
            if ((glyphParam->FlagsEx & 0x1E) == 0 && (glyphParam->Flags & 3) == 3 && (unsigned)subpixelSize > 0x60) {
                GFxFontResource* fontResource = glyphParam->pFont;
                if ((((GFxFont*)fontResource->pFont)->Flags & 0x2010) != 0) {
                    short lowerCaseTop = *(short*)&fontResource->LowerCaseTop;
                    GFxLog* savedLog = log;
                    if (!lowerCaseTop) {
                        GFxFontResource_calcLowerUpperTop((char*)fontResource, (char*)log);
                        lowerCaseTop = *(short*)&fontResource->LowerCaseTop;
                        fontResource = glyphParam->pFont;
                    }
                    unsigned short checkedLowerTop = 0;
                    if (lowerCaseTop > 0) checkedLowerTop = lowerCaseTop;
                    short upperCaseTop = ((short*)&fontResource->LowerCaseTop)[1];
                    lowerTop = checkedLowerTop;
                    if (!upperCaseTop) {
                        GFxFontResource_calcLowerUpperTop((char*)fontResource, (char*)savedLog);
                        upperCaseTop = ((short*)&fontResource->LowerCaseTop)[1];
                    }
                    rasterizer = (char*)&self->Raster;
                    unsigned short checkedUpperTop = 0;
                    if (upperCaseTop > 0) checkedUpperTop = upperCaseTop;
                    upperTop = checkedUpperTop;
                    if (lowerTop) imageState = (char*)(unsigned long long)(checkedUpperTop != 0);
                }
            }
            ((void (*)(void*, void*, float))VT(savedShape, 0x30))(savedShape, &self->Shape, (1536.0f / (float)self->MaxSlotHeight) * 0.5f);  // retail +20c .. +226
            if ((char)(unsigned long long)imageState) {
                sub_140eaae80((char*)&self->Fitter);
                int nominalHeight = 4 * curSubpixelSize;
                if (4 * curSubpixelSize > 0x800) nominalHeight = 0x800;
                unsigned index = 0;
                self->Fitter.NominalFontHeight = nominalHeight;
                float product = (float)nominalHeight * 0.0009765625f;
                if (self->Shape.Paths_Size) {
                    do {
                        GCompoundShape__SPath* pathRecord = &self->Shape.Paths_Pages[index >> 6][index & 0x3F];
                        if (pathRecord->NumVertices > 2u) {
                            unsigned long long firstVertex = pathRecord->StartVertex;
                            PointF* firstVertexPage = ((PointF**)pathRecord->Shape->Vertices_Pages)[(firstVertex >> 8)];
                            GFxGlyphFitter_MoveTo(&self->Fitter,
                                                  (short)(int)(float)(product * firstVertexPage[(unsigned char)firstVertex].x),
                                                  -(short)(int)(float)(product * firstVertexPage[(unsigned char)firstVertex].y));
                            for (unsigned i = 1; i < pathRecord->NumVertices; ++i) {
                                PointF* vertexPage = ((PointF**)pathRecord->Shape->Vertices_Pages)[((unsigned long long)(i + pathRecord->StartVertex) >> 8)];
                                GFxGlyphFitter_LineTo(&self->Fitter,
                                                      (short)(int)(float)(product * vertexPage[(unsigned char)(i + (unsigned char)pathRecord->StartVertex)].x),
                                                      -(short)(int)(float)(product * vertexPage[(unsigned char)(i + (unsigned char)pathRecord->StartVertex)].y));
                            }
                        }
                        ++index;
                    } while (index < self->Shape.Paths_Size);
                    curSubpixelSize = subpixelSize;
                }
                sub_140eab040(&self->Fitter, (unsigned)curSubpixelSize >> 4, 0, (float)(int)lowerTop * product,
                              (float)upperTop * product);
                unsigned innerIndex = 0;
                float quotient = 1.0f / (float)self->Fitter.UnitsPerPixelY;
                if (self->Fitter.Contours.Size) {
                    unsigned long long contourIndex = 0;
                    do {
                        unsigned long long contourPage = contourIndex >> 4;
                        unsigned long long contourOffset = contourIndex & 0xF;
                        ContourType* contourBlock = self->Fitter.Contours.Pages[contourPage];
                        if (contourBlock[contourOffset].NumVertices > 2u) {
                            int unkA72 = (short)self->Fitter.MinY;
                            int pk = self->Fitter.Vertices.Pages[contourBlock[contourOffset].StartVertex >> 6][contourBlock[contourOffset].StartVertex & 0x3F];
                            int firstFittedY = (short)(pk >> 16) - unkA72;
                            short fittedY;
                            if (firstFittedY < 0 || firstFittedY >= (int)self->Fitter.LerpRampY.Size)
                                fittedY = pk >> 16;
                            else
                                fittedY = unkA72 + self->Fitter.LerpRampY.Data[firstFittedY];
                            short curPk = pk;
                            int unkA70 = (short)self->Fitter.MinX;
                            int firstFittedX = (short)pk - unkA70;
                            if (firstFittedX >= 0 && firstFittedX < (int)self->Fitter.LerpRampX.Size) curPk = unkA70 + self->Fitter.LerpRampX.Data[firstFittedX];
                            GRasterizer_MoveTo(&self->Raster, (float)((float)curPk * quotient) * (float)savedHorizontalScale, (float)(-(int)fittedY) * quotient);
                            for (unsigned j = 1; j < contourBlock[contourOffset].NumVertices; ++j) {
                                int minimumY = (short)self->Fitter.MinY;
                                int pk2 = self->Fitter.Vertices.Pages[(j + contourBlock[contourOffset].StartVertex) >> 6][(((unsigned char)j + (unsigned char)contourBlock[contourOffset].StartVertex) & 0x3F)];
                                int fittedIndexY = (short)(pk2 >> 16) - minimumY;
                                short nextFittedY;
                                if (fittedIndexY < 0 || fittedIndexY >= (int)self->Fitter.LerpRampY.Size)
                                    nextFittedY = pk2 >> 16;
                                else
                                    nextFittedY = minimumY + self->Fitter.LerpRampY.Data[fittedIndexY];
                                short curPk2 = pk2;
                                int minimumX = (short)self->Fitter.MinX;
                                int fittedIndexX = (short)pk2 - minimumX;
                                if (fittedIndexX >= 0 && fittedIndexX < (int)self->Fitter.LerpRampX.Size) curPk2 = minimumX + self->Fitter.LerpRampX.Data[fittedIndexX];
                                GRasterizer_LineTo(&self->Raster, (float)((float)curPk2 * quotient) * (float)savedHorizontalScale, (float)(-(int)nextFittedY) * quotient);
                            }
                            GRasterizer_ClosePolygon((char*)&self->Raster);
                        }
                        contourIndex = ++innerIndex;
                    } while ((unsigned long long)innerIndex < self->Fitter.Contours.Size);
                }
                haveRaster = true;
            } else {
                scaleY = (float)curSubpixelSize * 0.000061035156f;
                scaleX = (float)(unsigned int)(curSubpixelSize * savedHorizontalScale) * 0.000061035156f;
            }
        }
        if (!haveRaster) GRasterizer_AddShapeScaled(rasterizer, (char*)&self->Shape, scaleX, scaleY, 0.0f, 0.0f, 0xFFFFFFFF);
    }

    // LABEL_63
    int paddingX = self->SlotPadding + (int)dimW;
    int paddingY = self->SlotPadding + (int)dimH;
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
        int unk30 = glyphImage->originX;
        int unk34 = glyphImage->originY;
        unk6A8 = (int)glyphImage->width - unk30 - 1;
        glyphLeft = -(unk30 + paddingX);
        glyphTop = -(unk34 + paddingY);
        unk6AC = (int)glyphImage->height - unk34 - 1;
    } else {
        if (!GRasterizer_SortCells((char*)&self->Raster)) {
            haveBox = false;
        } else {
            glyphLeft = self->Raster.MinX - paddingX;
            unk6A8 = self->Raster.MaxX;
            glyphTop = self->Raster.MinY - paddingY;
            unk6AC = self->Raster.MaxY;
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
    unsigned* minSlotSpace = &self->SlotQueue.MinSlotSpace;
    unsigned bitmapWidth = glyphWidth + 1;
    unsigned unk0C = self->MaxSlotHeight;
    unsigned bitmapHeight = glyphBottom - glyphTop + 1;
    GImage* img = self->TexUpdBuffer;
    if (bitmapHeight <= unk0C) unk0C = bitmapHeight;
    unsigned unk14 = img->Width;
    unsigned savedUnk0C = unk0C;
    if (bitmapWidth <= unk14) unk14 = bitmapWidth;
    unsigned savedUnk14 = unk14;
    GFxGlyphNode* result = 0;
    bool fail152 = (unk0C > self->SlotQueue.MaxSlotHeight || !unk14 || !unk0C);
    if (!fail152) {
        unsigned curUnk0C = *minSlotSpace;
        if (unk0C < *minSlotSpace) {
            *minSlotSpace = unk0C;
            curUnk0C = unk0C;
        }
        if (unk14 < curUnk0C) *minSlotSpace = unk14;
        GFxGlyphNode* freeSlot = (GFxGlyphNode*)GFxGlyphSlotQueue_findSpaceInSlots((char*)&self->SlotQueue, unk14, unk0C);
        result = (GFxGlyphNode*)freeSlot;
        long long entrySource[2];
        if (freeSlot || (freeSlot = (GFxGlyphNode*)GFxGlyphSlotQueue_allocateNewSlot((char*)&self->SlotQueue, unk14, unk0C), (result = (GFxGlyphNode*)freeSlot) != 0) ||
            (entrySource[0] = GFxGlyphSlotQueue_extrudeOldSlot((char*)&self->SlotQueue, unk14, unk0C), result = (GFxGlyphNode*)entrySource[0], (freeSlot = (GFxGlyphNode*)entrySource[0]) != 0)) {
            ((unsigned long long*)result)[0] = ((unsigned long long*)glyphParam)[0];
            ((unsigned long long*)result)[1] = ((unsigned long long*)glyphParam)[1];
            freeSlot->Origin = 0;
            freeSlot->unk32 = 0;
            // The slot moves to the end of the queue: it was used last.
            GFxGlyphDynaSlot* slot = freeSlot->pSlot;
            ((GFxGlyphDynaSlot*)slot->pPrev)->pNext = slot->pNext;
            ((GFxGlyphDynaSlot*)slot->pNext)->pPrev = slot->pPrev;
            GFxGlyphDynaSlot* oldLast = self->SlotQueue.SlotQueue_pPrev;
            slot->pNext = &self->SlotQueue.SlotQueue_pPrev;
            slot->pPrev = oldLast;
            self->SlotQueue.SlotQueue_pPrev->pNext = slot;
            self->SlotQueue.SlotQueue_pPrev = slot;
            if (!GFxGlyphRasterCache_GlyphTable_Get((long long*)&self->SlotQueue.GlyphHTable, (long long*)glyphParam)) {
                unsigned long long shadowOffsetByte = glyphParam->FlagsEx;
                unsigned long long combinedOffset = glyphParam->BlurStrength ^ shadowOffsetByte;
                entrySource[0] = (long long)glyphParam;
                entrySource[1] = (long long)&freeSlot;
                GHashSetBase_GHashNode_GFxGlyphParam_GFxGlyphNode_add(&self->SlotQueue.GlyphHTable, &self->SlotQueue.GlyphHTable, entrySource,
                                                                      *(unsigned long long*)glyphParam ^ glyphParam->BlurX ^ glyphParam->Flags ^ (*(unsigned long long*)glyphParam >> 6) ^
                                                                          (2LL * glyphParam->BlurY) ^ glyphParam->GlyphIndex ^ glyphParam->FontSize ^ combinedOffset);
            }
            result = (GFxGlyphNode*)freeSlot;
            entrySource[0] = (long long)freeSlot;
        }
    }
    if (fail152 || !result) {
        char* unkB88 = (char*)self->pEventHandler;
        if (unkB88) ((void (*)(void*, void*, unsigned, unsigned))VT(unkB88, 0x18))(unkB88, glyphParam, unk14, unk0C);
        return nullptr;
    }
    if (!GFxGlyphRasterCache_initTextureIfRequired((unsigned int*)self, ren, result->pSlot->TextureId & 0x3FFF)) return nullptr;
    unsigned unk568 = self->TexUpdPacker.LastX;
    unsigned a5lo = unk568;
    unsigned roundedSize = unk14 + unk568;
    int unk56C;
    bool to95 = false, to89 = false;
    if (unk14 + unk568 > self->TexUpdPacker.Width || (unk56C = self->TexUpdPacker.LastY, (unsigned)unk0C + (unsigned)unk56C > self->TexUpdPacker.Height)) {
        unk56C = self->TexUpdPacker.LastY + (int)self->TexUpdPacker.LastMaxHeight;
        self->TexUpdPacker.LastY = unk56C;
        if (unk0C + (unsigned)unk56C <= self->TexUpdPacker.Height) {
            to95 = true;
        } else {
            GFxGlyphRasterCache_UpdateTextures((unsigned int*)self, ren);
            unk568 = self->TexUpdPacker.LastX;
            a5lo = unk568;
            roundedSize = unk14 + unk568;
            bool ok = false;
            if (unk14 + unk568 <= self->TexUpdPacker.Width) {
                unk56C = self->TexUpdPacker.LastY;
                if (unk0C + (unsigned)unk56C <= self->TexUpdPacker.Height) {
                    to89 = true;
                    ok = true;
                }
            }
            if (!ok) {
                unk56C = self->TexUpdPacker.LastY + (int)self->TexUpdPacker.LastMaxHeight;
                self->TexUpdPacker.LastY = unk56C;
                if (unk0C + (unsigned)unk56C <= self->TexUpdPacker.Height)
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
        self->TexUpdPacker.LastX = unk14;
        a5lo = 0;
        self->TexUpdPacker.LastMaxHeight = unk0C;
    } else if (to89) {
        self->TexUpdPacker.LastX = roundedSize;
        if (unk0C > self->TexUpdPacker.LastMaxHeight) self->TexUpdPacker.LastMaxHeight = unk0C;
    }
    int savedRowOffset = unk56C;
    result->Origin = (short)((short)result->Rect - savedGlyphLeft);
    result->unk32 = (short)((short)result->Rect_y - savedGlyphTop);
    long long columnOffset = unk568;
    unsigned clearedRow = 0;
    do {
        memset((void*)(columnOffset + (long long)img->pData + img->Pitch * (clearedRow + (unsigned)unk56C)), 0, unk14);
        ++clearedRow;
    } while (clearedRow < unk0C);

    if (glyphImage) {
        if (glyphImage->height) {
            long long copyColumn = savedPaddingX;
            int copyRow = unk56C + savedPaddingY;
            unsigned index = 0;
            GlyphRaster* sourceImage = glyphImage;
            do {
                memcpy((void*)(copyColumn + columnOffset + (long long)img->pData + img->Pitch * ((unsigned)copyRow + index)),
                       (const void*)(sourceImage->pixels + index * sourceImage->width), sourceImage->width);
                ++index;
            } while (index < sourceImage->height);
            unk0C = savedUnk0C;
            unk14 = savedUnk14;
            unk56C = savedRowOffset;
        }
    } else if (outline) {
        float v87 = 1.0f;
        if (glyphParam->BlurX || glyphParam->BlurY) v87 = 0.40000001f;
        if (v87 != self->Raster.Gamma) GRasterizer_SetGamma((char*)&self->Raster, v87);
        if (unk14 < 5 || (unsigned)savedHorizontalScale < 3) {
            unsigned scanline = 0;
            if (self->Raster.NumScanlines) {
                long long sweepColumn = savedPaddingX;
                do {
                    GRasterizer_SweepScanline((char*)&self->Raster, scanline,
                                              (char*)(columnOffset + sweepColumn + (long long)img->pData +
                                                      img->Pitch * ((unsigned)unk56C + (unsigned)savedPaddingY + scanline)),
                                              1u);
                    ++scanline;
                } while ((unsigned long long)scanline < self->Raster.NumScanlines);
                unk14 = savedUnk14;
                unk56C = savedRowOffset;
            }
        } else {
            unsigned scanline = 0;
            if (self->Raster.NumScanlines) {
                unsigned lowerTop = unk56C + savedPaddingY;
                do {
                    memset((void*)(columnOffset + (long long)img->pData + (unsigned)(unk56C * img->Pitch)), 0, unk14);
                    GRasterizer_SweepScanline((char*)&self->Raster, scanline,
                                              (char*)(savedPaddingX + columnOffset + (long long)img->pData + (unsigned)(unk56C * img->Pitch)), 1u);
                    unsigned unk1C = img->Pitch;
                    unsigned char* cursor = (unsigned char*)((long long)img->pData + columnOffset + unk1C * (scanline + lowerTop));
                    unsigned char* srcCursor = (unsigned char*)((long long)img->pData + columnOffset + (unsigned)(unk56C * unk1C) + 2);
                    unsigned innerIndex = 4;
                    unsigned char accumulatedCoverage = *cursor;
                    do {
                        unsigned long long coverageIndex = *srcCursor++;
                        ++innerIndex;
                        *cursor++ = accumulatedCoverage + self->Filter.Tertiary[coverageIndex];
                        *cursor += self->Filter.Secondary[coverageIndex];
                        cursor[1] += self->Filter.Primary[coverageIndex];
                        cursor[2] += self->Filter.Secondary[coverageIndex];
                        cursor[3] += self->Filter.Tertiary[coverageIndex];
                        accumulatedCoverage = *cursor;
                    } while (innerIndex < unk14);
                    ++scanline;
                } while ((unsigned long long)scanline < self->Raster.NumScanlines);
            }
            memset((void*)(columnOffset + (long long)img->pData + (unsigned)(unk56C * img->Pitch)), 0, unk14);
        }
        long long image = 0;
        if ((glyphParam->Flags & 0x20) != 0) {
            GImage* knockOutCopy = self->KnockOutCopy;
            if (!knockOutCopy || knockOutCopy->Width < unk14 || knockOutCopy->Height < unk0C) {
                int tag = 3;
                void* imageMemory = ((void* (*)(void*, void*, int, int*))VT(GMemory_pGlobalHeap, 0x70))(GMemory_pGlobalHeap, self, 0x48, &tag);
                if (imageMemory) image = (long long)GImage_ctor(imageMemory, 9, unk14 + 0x10, unk0C + 0x10);
                GImage* oldCopy = self->KnockOutCopy;
                if (oldCopy) GRefCountNTSImpl_Release(oldCopy);
                self->KnockOutCopy = (GImage*)image;
                image = 0;
            }
            do {
                memcpy((void*)(self->KnockOutCopy->pData + (unsigned)((unsigned)image * self->KnockOutCopy->Pitch)),
                       (const void*)(columnOffset + (long long)img->pData + (unsigned)(img->Pitch * ((unsigned)image + (unsigned)unk56C))),
                       unk14);
                image = (unsigned)image + 1;
            } while ((unsigned)image < unk0C);
            unk14 = savedUnk14;
        }
        unsigned char blurAmountX = glyphParam->BlurX;
        int bias;
        unsigned savedA5lo = a5lo;
        bool tail141 = true;
        if (blurAmountX || glyphParam->BlurY) {
            if ((char)glyphParam->Flags >= 0) {
                GFxGlyphRasterCache_stackBlur(self, img, a5lo, unk56C, unk14, unk0C, dimW, dimH);
                bias = 2;
            } else {
                int blurAmountY = glyphParam->BlurY;
                BlurArgs b;
                b.surf = img;
                b.y = unk56C;
                b.w = unk14;
                b.x = a5lo;
                b.h = unk0C;
                float product = (float)blurAmountY * 0.0625f;
                sub_140e9c300(&b, (float)blurAmountX * 0.0625f, &self->BlurSum, &self->BlurStack);
                b.x = a5lo;
                b.surf = img;
                b.y = unk56C;
                b.w = unk14;
                b.h = unk0C;
                sub_140e9cad0(&b, product, &self->BlurSum, &self->BlurStack);
                bias = 8;
            }
        } else {
            bias = 0;
        }
        (void)tail141;
        unsigned char knockoutStrength = glyphParam->BlurStrength;
        if (knockoutStrength != 0x10) {
            float ratio = (float)knockoutStrength * 0.0625f;
            if (ratio <= 1.0f) bias = 0;
            GFxGlyphRasterCache_strengthenImage((long long)self, img, savedA5lo, unk56C, unk14, unk0C, ratio, bias);
        }
        if ((glyphParam->Flags & 0x20) != 0) GFxGlyphCache_KnockOutRows(self, img, savedA5lo, unk56C, unk14, unk0C);
    }

    // LABEL_147
    unsigned long long unk20 = self->GlyphsToUpdate.Size;
    unsigned textureIndex = result->pSlot->TextureId & 0x3FFF;
    int slotLeft = result->Rect;
    int slotTop = result->Rect_y;
    unsigned long long chunk = unk20 >> 6;
    if (chunk >= self->GlyphsToUpdate.NumPages) {
        GArrayPagedBase_allocatePage_9fe10(&self->GlyphsToUpdate.Size, unk20 >> 6);
        unk20 = self->GlyphsToUpdate.Size;
    }
    GlyphUpdateType* glyphRecord = &self->GlyphsToUpdate.Pages[chunk][unk20 & 0x3F];
    int recordOffsetX = a5lo;
    glyphRecord->Rect.destX = slotLeft;
    glyphRecord->Rect.destY = slotTop;
    glyphRecord->Rect.srcRight = unk14 + recordOffsetX;
    glyphRecord->Rect.srcBottom = unk0C + unk56C;
    glyphRecord->Rect.srcLeft = recordOffsetX;
    glyphRecord->Rect.srcTop = unk56C;
    glyphRecord->TextureId = textureIndex;
    ++self->GlyphsToUpdate.Size;
    ++self->Textures[textureIndex].NumGlyphsToUpdate;
    char* eventHandler = (char*)self->pEventHandler;
    if (eventHandler) {
        int rectTop = result->Rect_y;
        int rectRight = result->Rect + result->Rect_w;
        int unk1C = img->Pitch;
        float rect[4];
        long long updatedPixels = columnOffset + (long long)img->pData + (unsigned)(unk56C * unk1C);
        rect[0] = (float)(int)result->Rect;
        rect[1] = rectTop;
        rect[2] = rectRight;
        rect[3] = rectTop + result->Rect_h;
        GFxGlyphDynaSlot* slot = result->pSlot;
        ((void (*)(void*, void*, void*, unsigned, long long, unsigned, unsigned, int))VT(eventHandler, 0x10))(
            eventHandler, result, rect, slot->TextureId & 0x3FFF, updatedPixels, unk14, unk0C, unk1C);
    }
    return result;
}
