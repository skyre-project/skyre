// name: BuildGlyphTexturePages  // src: GUESS (confidence: medium) (loops glyph nodes by page index, sizes a power-of-two image, rasterizes glyph shapes into it, then c)
// sub_140e2d540: builds packed glyph texture pages and registers texture glyphs
#include "types/GlyphTextureCache.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <math.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e2d540_pImg: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e2d540_pImg {
    unsigned char _pad_0[0x14];
    int width;                          // 14  src: GUESS (medium)
    int height;                          // 18  src: GUESS (medium)
    unsigned int pitch;                 // 1C  src: GUESS (medium)
    void* pixels;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e2d540_pImg) == 0x28, "Struct_140e2d540_pImg layout");
}

namespace {
// Struct_140e2d540_pFont_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e2d540_pFont_2 {
    unsigned char _pad_0[0x18];
    void* fontProvider;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e2d540_pFont_2) == 0x20, "Struct_140e2d540_pFont_2 layout");
}

namespace {
// Struct_140e2d540_pTexInfo: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e2d540_pTexInfo {
    unsigned char _pad_0[0x8];
    unsigned int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e2d540_pTexInfo) == 0xC, "Struct_140e2d540_pTexInfo layout");
}

namespace {
// Struct_140e2d540_pTexGlyph_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e2d540_pTexGlyph_2 {
    unsigned char _pad_0[0x20];
    float uvLeft;                        // 20  src: GUESS (medium)
    float uvTop;                        // 24  src: GUESS (medium)
    float uvRight;                        // 28  src: GUESS (medium)
    float uvBottom;                        // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e2d540_pTexGlyph_2) == 0x30, "Struct_140e2d540_pTexGlyph_2 layout");
}

namespace {
// Struct_140e2d540_pFont: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e2d540_pFont {
    unsigned char _pad_0[0x20];
    char* pPackData;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140e2d540_pFont) == 0x28, "Struct_140e2d540_pFont layout");
}

namespace {
// Struct_140e2d540_pTexGlyph: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e2d540_pTexGlyph {
    unsigned char _pad_0[0x8];
    unsigned int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* pImgRes;                        // 18  src: GUESS (low)
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    float originU;                        // 30  src: GUESS (medium)
    float originV;                        // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e2d540_pTexGlyph) == 0x38, "Struct_140e2d540_pTexGlyph layout");
}

// Opaque_140e2d540_pPackData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e2d540_pPackData;

namespace {
// Struct_140e2d540_pImgRes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxResource at the same offsets
struct Struct_140e2d540_pImgRes {
    void* __vftable;                        // 00
    unsigned int RefCount;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long pLib;           // 10
    void* texture;                        // 18  src: GUESS (medium)
    unsigned char key[0x10];          // 20  src: GUESS (medium)
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140e2d540_pImgRes) == 0x38, "Struct_140e2d540_pImgRes layout");
}

namespace {
struct RefCountObj;
struct GImage;

struct GlyphNode {
    char* pFont;                        // +0x00
    uint32_t glyphIndex;                // +0x08
    int32_t aliasIndex;                 // +0x0C
    uint32_t pageIndex;                 // +0x10
    float x0;                           // +0x14
    float y0;                           // +0x18
    float x1;                           // +0x1C
    float y1;                           // +0x20
    float ox;                           // +0x24
    float oy;                           // +0x28
    uint32_t pad2C;                     // +0x2C
};

struct GlyphNodeArray {
    GlyphNode* data;                    // +0x00
    uint64_t size;                      // +0x08
};

struct StackGlyphEntry {
    uint32_t texId;                     // +0x00 (rsp+0x30)
    uint32_t pad04;                     // +0x04
    char* pFont;                        // +0x08 (rsp+0x38)
    uint32_t glyphIndex;                // +0x10 (rsp+0x40)
    int32_t aliasIndex;                 // +0x14 (rsp+0x44)
    uint32_t pageIndex;                 // +0x18 (rsp+0x48)
    float x0;                           // +0x1C (rsp+0x4C)
    float y0;                           // +0x20 (rsp+0x50)
    float x1;                           // +0x24 (rsp+0x54)
    float y1;                           // +0x28 (rsp+0x58)
    float ox;                           // +0x2C (rsp+0x5C)
    float oy;                           // +0x30 (rsp+0x60)
    uint32_t pad34;                     // +0x34
};

struct ImageCreateInfo {
    uint32_t type;                      // +0x00 (rsp+0x70)
    uint32_t usage;                     // +0x04 (rsp+0x74)
    void* pData;                        // +0x08 (rsp+0x78)
    GImage* pImage;                     // +0x10 (rbp-0x78 / rsp+0x80)
    void* pPalette;                     // +0x18 (rbp-0x70 / rsp+0x88)
    uint32_t unk20;                     // +0x20 (rbp-0x68 / rsp+0x90) - actually 8 bytes
    uint32_t unk24;
    void* pRenderConfig;                // +0x28 (rbp-0x60)
    void* p1;                           // +0x30 (rbp-0x58)
    void* p2;                           // +0x38 (rbp-0x50)
    void* pHeap;                        // +0x40 (rbp-0x48)
    uint8_t flag;                       // +0x48 (rbp-0x40)
};

struct ImageCreateInfoRaw {
    uint32_t f0;                        // +0x00 (rsp+0x70)
    uint32_t f4;                        // +0x04 (rsp+0x74)
    uint64_t f8;                        // +0x08 (rsp+0x78)
    uint32_t f10;                       // +0x10 (rbp-0x80)
    uint32_t pad14;                     // +0x14
    GImage* pImage;                     // +0x18 (rbp-0x78)
    uint64_t f20;                       // +0x20 (rbp-0x70)
    uint64_t f28;                       // +0x28 (rbp-0x68)
    uint64_t f30;                       // +0x30 (rbp-0x60)
    uint64_t f38;                       // +0x38 (rbp-0x58)
    uint64_t f40;                       // +0x40 (rbp-0x50)
    uint64_t f48;                       // +0x48 (rbp-0x48)
    uint8_t f50;                        // +0x50 (rbp-0x40)
};
}  // namespace

extern "C" void GRefCountNTSImpl_Release(RefCountObj* self);  // 140cf3270
extern "C" char* GFxResourceKey_ctor_06980(char* a);  // 140d06980
extern "C" long GFxResource_AddRef_077d0(char* obj);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" __int64 GFxTextureGlyphData_AddTexture_194a0(char* self, __int64 id, void* texture);  // 140e194a0
extern "C" void ArrayData_SetElement(void* a1, unsigned int index, void* source);  // 140e19500
extern "C" void GFxResource_Release_2b2b0(void* shape);  // 140e2b2b0
extern "C" GImage* GImage_ctor(GImage* self, int fmt, unsigned w, unsigned h);  // 140e696f0
extern "C" __int64 GRasterizer_AddShape(void* self, void* shape, float ratio, unsigned activeStyle);  // 140e85450
extern "C" unsigned int sub_140e857b0(char* a);
extern "C" char GRasterizer_SortCells(char* self);  // 140e85c20
extern "C" void GRasterizer_SweepScanline(char* self, unsigned int line, char* raster, unsigned int numChannels);  // 140e85ed0

extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a2b938[];
extern "C" char vtbl_141a3be78[];
extern "C" char vtbl_141a3cca8[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e2d540(GlyphTextureCache* cache /* src: GUESS (medium) */, GlyphNodeArray* glyphs /* src: GUESS (medium) */, unsigned int pageCount /* src: GUESS (medium) */) {
    if (!pageCount)
        return;

    unsigned int maxX = 0;
    GlyphTextureCache* self = cache;
    unsigned int pageIdx = 0;
    GlyphNodeArray* arr = glyphs;
    unsigned int curPage = 0;

    do {
        uint64_t count = arr->size;
        unsigned int maxY = 0;
        unsigned int idx = 0;
        if (count) {
            size_t i = 0;
            GlyphNode* nodes = glyphs->data;
            do {
                if (nodes[i].pageIndex == pageIdx) {
                    int cx = ceilf(nodes[i].x1);
                    if (cx > (int)maxX)
                        maxX = cx;
                    int cy = ceilf(nodes[i].y1);
                    pageIdx = curPage;
                    if (cy > (int)maxY)
                        maxY = cy;
                }
                i = ++idx;
            } while (i < count);
        }

        unsigned int w = self->maxTextureWidth;
        unsigned int h = self->maxTextureHeight;
        if (maxX <= (w >> 1)) {
            w = 1;
            if (maxX > 1) {
                do {
                    w += w;
                } while (w < maxX);
            }
        }
        if (maxY <= (h >> 1)) {
            h = 1;
            if (maxY > 1) {
                do {
                    h += h;
                } while (h < maxY);
            }
        }

        GlyphTextureCache* pSelf = cache;
        void* heap = cache->heap;
        GImage* rawImg = (*(GImage * (**)(void*, uint64_t, uint64_t))(*(char**)heap + 0x50))(heap, 0x48, 0);
        GImage* pImg;
        if (rawImg) {
            pImg = GImage_ctor(rawImg, 9, w, h);
            maxX = 0;
        } else {
            maxX = 0;
            pImg = nullptr;
        }

        memset(((Struct_140e2d540_pImg*)pImg)->pixels, 0, (unsigned int)(w * h));

        arr = glyphs;
        unsigned int k = 0;
        if (glyphs->size) {
            size_t idx2 = 0;
            do {
                GlyphNode* node = &arr->data[idx2];
                if (node->pageIndex == curPage) {
                    void* fontProvider = ((Struct_140e2d540_pFont_2*)node->pFont)->fontProvider;
                    void* shape = (*(void* (**)(void*, unsigned int, uint64_t))(*(char**)fontProvider + 0x30))(
                        fontProvider, node->glyphIndex, 0);
                    if (shape) {
                        float scale1 = (1024.0f / (float)pSelf->nominalGlyphSize) * 0.0625f;
                        (*(void (**)(void*, char*, float))(*(char**)shape + 0x30))(shape, (char*)&pSelf->glyphShape, scale1);
                        char* rast = (char*)&pSelf->rasterizer;
                        sub_140e857b0(rast);
                        float scale2 = (float)pSelf->nominalGlyphSize / 1024.0f;
                        GRasterizer_AddShape(rast, &pSelf->glyphShape, scale2, 0xFFFFFFFF);
                        if (GRasterizer_SortCells(rast)) {
                            int dy = pSelf->rasterizerMaxY - cache->unk18C;
                            int pad = cache->glyphPadding;
                            int startX = pad + (int)floorf(node->x0);
                            int startY = pad + (int)floorf(node->y0);
                            unsigned int row = 0;
                            unsigned int numRows = dy + 1;
                            if (numRows) {
                                intptr_t sx = startX;
                                do {
                                    char* dst = (char*)((Struct_140e2d540_pImg*)pImg)->pixels + (unsigned int)((row + startY) * ((Struct_140e2d540_pImg*)pImg)->pitch) + sx;
                                    GRasterizer_SweepScanline(rast, row, dst, 1);
                                    ++row;
                                } while (row < numRows);
                            }
                            pSelf = cache;
                        }
                        GFxResource_Release_2b2b0(shape);
                        arr = glyphs;
                    }
                }
                idx2 = ++k;
            } while (idx2 < arr->size);
            maxX = 0;
        }

        uint32_t* pIdGen = (uint32_t*)pSelf->textureIdCounter;
        uint32_t texId = *pIdGen;
        float invW = 1.0f / (float)((Struct_140e2d540_pImg*)pImg)->width;
        float imgH = ((Struct_140e2d540_pImg*)pImg)->height;
        *pIdGen = texId + 1;

        ImageCreateInfoRaw info;
        void* pCreator = pSelf->imageCreator;
        info.f28 = pSelf->unk38;
        info.f30 = pSelf->unk40;
        info.f50 = pSelf->unk220;
        info.f48 = (uint64_t)pSelf->heap;
        info.f0 = 1;
        info.pImage = pImg;
        info.f8 = 0;
        info.f4 = 3;
        info.f10 = 1;
        info.f20 = 0;
        info.f38 = 0;
        info.f40 = 0;
        float invH = 1.0f / imgH;

        RefCountObj* pTexInfo = (*(RefCountObj * (**)(void*, ImageCreateInfoRaw*))(*(char**)pCreator + 0x8))(pCreator, &info);

        void* heap2 = pSelf->heap;
        Struct_140e2d540_pImgRes* pImgRes = (Struct_140e2d540_pImgRes*)(*(char* (**)(void*, uint64_t, uint64_t))(*(char**)heap2 + 0x50))(heap2, 0x38, 0);
        if (pImgRes) {
            pImgRes->pLib = 0;
            pImgRes->__vftable = vtbl_141a2b938;
            pImgRes->RefCount = 1;
            pImgRes->__vftable = vtbl_141a3be78;
            pImgRes->texture = 0;
            GFxResourceKey_ctor_06980((char*)&pImgRes->key);
            if (pTexInfo)
                ++((Struct_140e2d540_pTexInfo*)pTexInfo)->refCount;
            RefCountObj* oldTex = (RefCountObj*)pImgRes->texture;
            if (oldTex)
                GRefCountNTSImpl_Release(oldTex);
            pImgRes->texture = pTexInfo;
            pImgRes->unk30 = 3;
        } else {
            pImgRes = nullptr;
        }

        unsigned int m = 0;
        if (arr->size) {
            size_t idx3 = 0;
            do {
                GlyphNode* base = arr->data;
                GlyphNode* n = &base[idx3];
                Struct_140e2d540_pFont* pFont = (Struct_140e2d540_pFont*)n->pFont;
                float left = n->x0;
                float top = n->y0;
                float right = n->x1;
                float bottom = n->y1;
                float ox = n->ox;
                float oy = n->oy;
                uint32_t pIdx = n->pageIndex;
                uint32_t gIdx = n->glyphIndex;
                int32_t aIdx = n->aliasIndex;

                StackGlyphEntry entry;
                entry.glyphIndex = gIdx;
                entry.x0 = left;
                entry.y0 = top;
                entry.x1 = right;
                entry.y1 = bottom;
                entry.ox = ox;
                entry.oy = oy;
                entry.pFont = (char*)pFont;
                entry.aliasIndex = aIdx;
                entry.pageIndex = pIdx;

                if (aIdx != -1) {
                    GlyphNode* aliasNode = &base[(uint32_t)aIdx];
                    left = aliasNode->x0;
                    top = aliasNode->y0;
                    right = aliasNode->x1;
                    bottom = aliasNode->y1;
                    ox = aliasNode->ox;
                    oy = aliasNode->oy;
                    pIdx = aliasNode->pageIndex;
                    entry.x0 = left;
                    entry.y0 = top;
                    entry.x1 = right;
                    entry.y1 = bottom;
                    entry.ox = ox;
                    entry.oy = oy;
                    entry.pageIndex = pIdx;
                }

                if (pIdx == curPage) {
                    void* heap3 = cache->heap;
                    Struct_140e2d540_pTexGlyph* pTexGlyph = (Struct_140e2d540_pTexGlyph*)(*(char* (**)(void*, uint64_t, uint64_t))(*(char**)heap3 + 0x50))(heap3, 0x38, 0);
                    if (pTexGlyph) {
                        *(void**)pTexGlyph = vtbl_1418ef390;
                        *(void**)pTexGlyph = vtbl_141a3cca8;
                        pTexGlyph->refCount = 1;
                        pTexGlyph->unk10 = 0;
                        pTexGlyph->pImgRes = 0;
                        pTexGlyph->unk20 = 0;
                        pTexGlyph->unk28 = 0;
                    } else {
                        pTexGlyph = nullptr;
                    }

                    if (pImgRes)
                        GFxResource_AddRef_077d0((char*)pImgRes);
                    if (pTexGlyph->unk10 == 0) {
                        void** oldRes = (void**)pTexGlyph->pImgRes;
                        if (oldRes)
                            GFxResource_Release_07fb0(oldRes);
                    }
                    pTexGlyph->unk10 = 0;
                    pTexGlyph->pImgRes = pImgRes;

                    ((Struct_140e2d540_pTexGlyph_2*)pTexGlyph)->uvLeft = left * invW;
                    ((Struct_140e2d540_pTexGlyph_2*)pTexGlyph)->uvTop = top * invH;
                    ((Struct_140e2d540_pTexGlyph_2*)pTexGlyph)->uvRight = right * invW;
                    ((Struct_140e2d540_pTexGlyph_2*)pTexGlyph)->uvBottom = bottom * invH;
                    pTexGlyph->originU = ox * invW;
                    pTexGlyph->originV = oy * invH;

                    Opaque_140e2d540_pPackData* pPackData = (Opaque_140e2d540_pPackData*)pFont->pPackData;
                    if (pImgRes)
                        GFxResource_AddRef_077d0((char*)pImgRes);
                    if (pTexGlyph->unk10 == 0) {
                        void** oldRes2 = (void**)pTexGlyph->pImgRes;
                        if (oldRes2)
                            GFxResource_Release_07fb0(oldRes2);
                    }
                    pTexGlyph->unk10 = 0;
                    pTexGlyph->pImgRes = pImgRes;

                    ArrayData_SetElement(pPackData, gIdx, pTexGlyph);
                    entry.texId = texId;
                    GFxTextureGlyphData_AddTexture_194a0((char*)pPackData, (__int64)&entry, pImgRes);
                    GRefCountNTSImpl_Release((RefCountObj*)pTexGlyph);
                }

                arr = glyphs;
                idx3 = ++m;
            } while (idx3 < glyphs->size);
            maxX = 0;
        }

        if (pImgRes)
            GFxResource_Release_07fb0((void**)pImgRes);
        if (pTexInfo)
            GRefCountNTSImpl_Release(pTexInfo);
        GRefCountNTSImpl_Release((RefCountObj*)pImg);

        self = cache;
        pageIdx = curPage + 1;
        curPage = pageIdx;
    } while (pageIdx < pageCount);
}
