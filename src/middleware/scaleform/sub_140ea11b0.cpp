// name: GFxGlyphRasterCache::rasterizeAndPack  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.286, 3 matched callees agree; declared GFxGlyphNode * GFxGlyphRasterCache::rasterizeAndPack(GRenderer *,GFxGlyphParam const &,bool,GFxShapeBase const *,unsigned int,GFxLog *))
// sub_140ea11b0 -- GFx glyph cache: rasterise one glyph (key a3) into the cache texture packer and
// return its cache slot, or 0 when it does not fit / allocation fails.
#include "gfx_glyph_cache.h"
#include "gfx_glyph_slot_queue.h"
#include "gfx_object.h"
#include "types/GFxFont.h"
#include "types/GFxFontResource.h"
#include "types/GFxGlyphCacheEventHandler.h"
#include "types/GFxShapeBase.h"
#include "types/GImage.h"
#include <new>
#include <string.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

struct GFxLog;

extern "C" void sub_140e857b0(GRasterizer* self);
extern "C" void GFxFontResource_calcLowerUpperTop(GFxFontResource* self, GFxLog* log);  // 140e1f620
extern "C" void sub_140eaae80(GFxGlyphFitter* self);
extern "C" void GFxGlyphFitter_MoveTo(GFxGlyphFitter* self, int x, int y);  // 140eab2f0
extern "C" void GFxGlyphFitter_LineTo(GFxGlyphFitter* self, int x, int y);  // 140eab240
extern "C" void sub_140eab040(GFxGlyphFitter* self, int heightInPixels, int widthInPixels, int lowerCaseTop, int upperCaseTop);
extern "C" void GRasterizer_LineTo(GRasterizer* self, float x, float y);  // 140e859d0
extern "C" void GRasterizer_MoveTo(GRasterizer* self, float x, float y);  // 140e85a30
extern "C" void GRasterizer_ClosePolygon(GRasterizer* self);  // 140e85950
extern "C" void GRasterizer_AddShapeScaled(GRasterizer* self, const GCompoundShape* shape, float scaleX, float scaleY, float transX, float transY, int activeStyle);  // 140e85480
extern "C" bool GRasterizer_SortCells(GRasterizer* self);  // 140e85c20
extern "C" void GRasterizer_SetGamma(GRasterizer* self, float gamma);  // 140e85ad0
extern "C" void GRasterizer_SweepScanline(const GRasterizer* self, unsigned line, unsigned char* raster, unsigned numChannels);  // 140e85ed0
extern "C" bool GFxGlyphRasterCache_initTextureIfRequired(GFxGlyphRasterCache* self, GRenderer* renderer, unsigned index);  // 140ea06c0
extern "C" void GFxGlyphRasterCache_UpdateTextures(GFxGlyphRasterCache* self, GRenderer* renderer);  // 140e9f7c0
extern "C" GImage* GImage_ctor(void* memory, int format, unsigned width, unsigned height);  // 140e696f0
extern "C" void GFxGlyphRasterCache_stackBlur(GFxGlyphRasterCache* self, GImage* image, unsigned x, int y, unsigned w, unsigned h, unsigned radiusX, unsigned radiusY);  // 140ea29b0
extern "C" void GFxGlyphRasterCache_strengthenImage(GFxGlyphRasterCache* self, GImage* image, unsigned x, int y, unsigned w, unsigned h, float ratio, int bias);  // 140ea2f30
extern "C" void GFxGlyphCache_KnockOutRows(GFxGlyphRasterCache* self, GImage* image, unsigned x, int y, unsigned w, unsigned h);  // 140ea0760
extern "C" void sub_140e9c300(const GFxImageRegion* region, float radius, gfx::Array<float>* sum, gfx::Array<uint8_t>* stack);
extern "C" void sub_140e9cad0(const GFxImageRegion* region, float radius, gfx::Array<float>* sum, gfx::Array<uint8_t>* stack);
extern "C" void GArrayPagedBase_allocatePage_9fe10(void* self, size_t page);  // 140e9fe10

namespace {

struct GlyphRaster {  // the ready image of a glyph, which some fonts have; src: SHAPE
    unsigned char _pad_00[0x10];
    const unsigned char* pixels;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    unsigned width;               // 28  src: GUESS (medium)
    unsigned height;              // 2C  src: GUESS (medium)
    int originX;                  // 30  src: GUESS (low)
    int originY;                  // 34  src: GUESS (low)
};

constexpr unsigned char kFitGlyph = 0x03;       // src: GUESS (medium)  both of these flags: the outline is moved to whole pixels
constexpr unsigned char kWideGlyph = 0x04;      // src: GUESS (medium)  three times as wide, for LCD screens
constexpr unsigned char kKnockOut = 0x20;       // src: GUESS (medium)
constexpr unsigned char kFineBlur = 0x80;       // src: GUESS (medium)  the slower and better blur
constexpr unsigned char kOutlineMask = 0x1E;    // src: GUESS (medium)  FlagsEx: the width of the outline
constexpr unsigned kCanFitFont = 0x2010;        // src: GUESS (medium)  GFxFont::Flags
constexpr int kFormatA8 = 9;

template <class Function> __forceinline Function VirtualFunction(const void* object, size_t slot) {
    return (Function)(*(void* const* const*)object)[slot];
}

const GlyphRaster* GetGlyphRaster(void* font, unsigned glyphIndex, unsigned fontSize) {
    return VirtualFunction<const GlyphRaster* (*)(void*, unsigned, unsigned)>(font, 7)(font, glyphIndex, fontSize);
}
void MakeCompoundShape(const GFxShapeBase* shape, GCompoundShape* result, float tolerance) {
    VirtualFunction<void (*)(const GFxShapeBase*, GCompoundShape*, float)>(shape, 6)(shape, result, tolerance);
}

// Blur amounts are 16ths of a pixel.
__forceinline unsigned BlurPixels(unsigned char amount) {
    unsigned pixels = (unsigned)((float)amount * 0.0625f + 0.5f);
    if (pixels == 0 && amount != 0)
        pixels = 1;
    return pixels;
}

// The heights of the letters x and H, which are kept in the font; 0: the font has none.
__forceinline uint16_t GetLowerCaseTop(GFxFontResource* font, GFxLog* log) {
    if (font->LowerCaseTop == 0)
        GFxFontResource_calcLowerUpperTop(font, log);
    return font->LowerCaseTop > 0 ? font->LowerCaseTop : 0;
}
__forceinline uint16_t GetUpperCaseTop(GFxFontResource* font, GFxLog* log) {
    if (font->UpperCaseTop == 0)
        GFxFontResource_calcLowerUpperTop(font, log);
    return font->UpperCaseTop > 0 ? font->UpperCaseTop : 0;
}

__forceinline void AddShapeToFitter(GFxGlyphFitter* fitter, const GCompoundShape& shape, float scale) {
    for (unsigned i = 0; i < (unsigned)shape.Paths.size; ++i) {
        const GCompoundShape__SPath& path = shape.Paths[i];
        if (path.NumVertices > 2) {
            GFxGlyphFitter_MoveTo(fitter, (int16_t)(path.GetVertex(0).x * scale), -(int16_t)(path.GetVertex(0).y * scale));
            for (unsigned j = 1; j < path.NumVertices; ++j)
                GFxGlyphFitter_LineTo(fitter, (int16_t)(path.GetVertex(j).x * scale), -(int16_t)(path.GetVertex(j).y * scale));
        }
    }
}

__forceinline GFxGlyphFitter::VertexType FittedVertex(const GFxGlyphFitter& fitter, const GFxGlyphFitter::ContourType& contour, unsigned index) {
    GFxGlyphFitter::VertexType vertex = fitter.Vertices[contour.StartVertex + index];
    const int y = vertex.y - fitter.MinY;
    if (y >= 0 && y < (int)fitter.LerpRampY.size)
        vertex.y = fitter.MinY + fitter.LerpRampY.items[y];
    const int x = vertex.x - fitter.MinX;
    if (x >= 0 && x < (int)fitter.LerpRampX.size)
        vertex.x = fitter.MinX + fitter.LerpRampX.items[x];
    return vertex;
}

__forceinline void AddFittedShape(GRasterizer* rasterizer, const GFxGlyphFitter& fitter, unsigned scaleX) {
    const float scale = 1.0f / (float)fitter.UnitsPerPixelY;
    for (unsigned i = 0; i < fitter.Contours.size; ++i) {
        const GFxGlyphFitter::ContourType& contour = fitter.Contours[i];
        if (contour.NumVertices > 2) {
            GFxGlyphFitter::VertexType vertex = FittedVertex(fitter, contour, 0);
            GRasterizer_MoveTo(rasterizer, (float)vertex.x * scale * (float)scaleX, (float)-vertex.y * scale);
            for (unsigned j = 1; j < contour.NumVertices; ++j) {
                vertex = FittedVertex(fitter, contour, j);
                GRasterizer_LineTo(rasterizer, (float)vertex.x * scale * (float)scaleX, (float)-vertex.y * scale);
            }
            GRasterizer_ClosePolygon(rasterizer);
        }
    }
}

// Finds a place in the image that goes to the textures; false: it is full.
__forceinline bool AllocateUpdate(GFxTextureUpdatePacker* self, unsigned w, unsigned h, unsigned* x, unsigned* y) {
    if (self->LastX + w <= self->Width && self->LastY + h <= self->Height) {
        *x = self->LastX;
        *y = self->LastY;
        self->LastX += w;
        if (h > self->LastMaxHeight)
            self->LastMaxHeight = h;
        return true;
    }
    self->LastY += self->LastMaxHeight;
    if (self->LastY + h <= self->Height) {
        *x = 0;
        *y = self->LastY;
        self->LastX = w;
        self->LastMaxHeight = h;
        return true;
    }
    return false;
}

__forceinline unsigned char* PixelAt(const GImage* image, unsigned x, unsigned y) { return image->pData + image->Pitch * y + x; }

// Draws the glyph three times as wide, each pixel spread over the pixels beside it. The first row, still empty, is used to draw in.
__forceinline void SweepFiltered(GFxGlyphRasterCache* self, GImage* image, unsigned x, unsigned y, unsigned w, unsigned paddingX, unsigned paddingY) {
    const GFxGlyphScanlineFilter& filter = self->ScanlineFilter;
    for (unsigned line = 0; line < self->Rasterizer.SortedYs.size; ++line) {
        memset(PixelAt(image, x, y), 0, w);
        GRasterizer_SweepScanline(&self->Rasterizer, line, PixelAt(image, x, y) + paddingX, 1);
        const unsigned char* source = PixelAt(image, x, y) + 2;
        unsigned char* pixel = PixelAt(image, x, y + paddingY + line);
        for (unsigned i = 4; i < w; ++i) {
            const unsigned value = *source++;
            pixel[0] += filter.Tertiary[value];
            pixel[1] += filter.Secondary[value];
            pixel[2] += filter.Primary[value];
            pixel[3] += filter.Secondary[value];
            pixel[4] += filter.Tertiary[value];
            ++pixel;
        }
    }
    memset(PixelAt(image, x, y), 0, w);
}

__forceinline void CopyForKnockOut(GFxGlyphRasterCache* self, const GImage* image, unsigned x, unsigned y, unsigned w, unsigned h) {
    if (!self->KnockOutCopy || self->KnockOutCopy->Width < w || self->KnockOutCopy->Height < h) {
        const unsigned statId = 3;
        void* memory = DAT_143275ae0->vtbl->AllocAutoHeap_E(DAT_143275ae0, self, 0x48, &statId);
        GImage* copy = memory ? GImage_ctor(memory, kFormatA8, w + 16, h + 16) : nullptr;
        gfx::ReleaseLocal(self->KnockOutCopy);
        self->KnockOutCopy = copy;
    }
    for (unsigned i = 0; i < h; ++i)
        memcpy(PixelAt(self->KnockOutCopy, 0, i), PixelAt(image, x, y + i), w);
}

}  // namespace

extern "C" GFxGlyphNode* sub_140ea11b0(GFxGlyphRasterCache* self, GRenderer* renderer, const GFxGlyphParam* glyphParam, bool canUseRaster, const GFxShapeBase* shape,
                                       unsigned subpixelSize, GFxLog* log) {
    const GlyphRaster* raster = nullptr;
    if (canUseRaster)
        raster = GetGlyphRaster(glyphParam->pFont->pFont, glyphParam->GlyphIndex, glyphParam->FontSize);
    if (!shape && !raster)
        return nullptr;

    const unsigned scaleX = ((glyphParam->Flags & kWideGlyph) | 2u) >> 1;
    const unsigned blurX = BlurPixels(glyphParam->BlurX);
    const unsigned blurY = BlurPixels(glyphParam->BlurY);

    sub_140e857b0(&self->Rasterizer);
    if (!raster) {
        if (shape->HintedGlyphSize == 0) {
            unsigned lowerCaseTop = 0;
            unsigned upperCaseTop = 0;
            bool fit = false;
            if ((glyphParam->FlagsEx & kOutlineMask) == 0 && (glyphParam->Flags & kFitGlyph) == kFitGlyph && subpixelSize > 96 &&
                (((GFxFont*)glyphParam->pFont->pFont)->Flags & kCanFitFont) != 0) {
                lowerCaseTop = GetLowerCaseTop(glyphParam->pFont, log);
                upperCaseTop = GetUpperCaseTop(glyphParam->pFont, log);
                fit = lowerCaseTop != 0 && upperCaseTop != 0;
            }
            MakeCompoundShape(shape, &self->Shape, 1536.0f / (float)self->MaxSlotHeight * 0.5f);
            if (fit) {
                sub_140eaae80(&self->Fitter);
                int nominalHeight = 4 * subpixelSize;
                if (nominalHeight > 2048)
                    nominalHeight = 2048;
                self->Fitter.NominalFontHeight = nominalHeight;
                const float scale = (float)nominalHeight * (1.0f / 1024.0f);
                AddShapeToFitter(&self->Fitter, self->Shape, scale);
                sub_140eab040(&self->Fitter, subpixelSize >> 4, 0, (int)((float)(int)lowerCaseTop * scale), (int)((float)(int)upperCaseTop * scale));
                AddFittedShape(&self->Rasterizer, self->Fitter, scaleX);
            } else {
                GRasterizer_AddShapeScaled(&self->Rasterizer, &self->Shape, (float)(subpixelSize * scaleX) * (1.0f / 16384.0f),
                                           (float)(int)subpixelSize * (1.0f / 16384.0f), 0.0f, 0.0f, -1);
            }
        } else {
            MakeCompoundShape(shape, &self->Shape, 10.0f);
            const float scale = (float)subpixelSize / (float)(320u * shape->HintedGlyphSize);
            GRasterizer_AddShapeScaled(&self->Rasterizer, &self->Shape, (float)scaleX * scale, scale, 0.0f, 0.0f, -1);
        }
    }

    // The rectangle of the glyph, relative to its origin.
    const int paddingX = self->SlotPadding + blurX;
    const int paddingY = self->SlotPadding + blurY;
    int left = -paddingX;
    int top = -paddingY;
    int right = paddingX;
    int bottom = paddingY;
    bool drawOutline = false;
    if (raster) {
        left = -(raster->originX + paddingX);
        top = -(raster->originY + paddingY);
        right = paddingX + (raster->width - raster->originX - 1);
        bottom = paddingY + (raster->height - raster->originY - 1);
    } else if (GRasterizer_SortCells(&self->Rasterizer)) {
        left = self->Rasterizer.MinX - paddingX;
        top = self->Rasterizer.MinY - paddingY;
        right = paddingX + self->Rasterizer.MaxX;
        bottom = paddingY + self->Rasterizer.MaxY;
        drawOutline = true;
    }

    GImage* image = self->TexUpdBuffer;
    unsigned w = right - left + 1;
    unsigned h = bottom - top + 1;
    if (h > self->MaxSlotHeight)
        h = self->MaxSlotHeight;
    if (w > image->Width)
        w = image->Width;

    GFxGlyphNode* glyph = gfx::AllocateGlyph(&self->SlotQueue, glyphParam, w, h);
    if (!glyph) {
        if (GFxGlyphCacheEventHandler* handler = self->pEventHandler)
            VirtualFunction<void (*)(GFxGlyphCacheEventHandler*, const GFxGlyphParam*, unsigned, unsigned)>(handler, 3)(handler, glyphParam, w, h);
        return nullptr;
    }
    if (!GFxGlyphRasterCache_initTextureIfRequired(self, renderer, glyph->pSlot->TextureId & GFxGlyphDynaSlot::kTextureMask))
        return nullptr;

    unsigned x, y;
    if (!AllocateUpdate(&self->TexUpdPacker, w, h, &x, &y)) {
        GFxGlyphRasterCache_UpdateTextures(self, renderer);
        if (!AllocateUpdate(&self->TexUpdPacker, w, h, &x, &y))
            return nullptr;
    }

    glyph->Origin.x = glyph->Rect.x - left;
    glyph->Origin.y = glyph->Rect.y - top;
    for (unsigned i = 0; i < h; ++i)
        memset(PixelAt(image, x, y + i), 0, w);

    if (raster) {
        for (unsigned i = 0; i < raster->height; ++i)
            memcpy(PixelAt(image, x + paddingX, y + paddingY + i), raster->pixels + i * raster->width, raster->width);
    } else if (drawOutline) {
        float gamma = 1.0f;
        if (glyphParam->BlurX != 0 || glyphParam->BlurY != 0)
            gamma = 0.4f;
        if (gamma != self->Rasterizer.Gamma)
            GRasterizer_SetGamma(&self->Rasterizer, gamma);

        if (w >= 5 && scaleX >= 3) {
            SweepFiltered(self, image, x, y, w, paddingX, paddingY);
        } else {
            for (unsigned line = 0; line < self->Rasterizer.SortedYs.size; ++line)
                GRasterizer_SweepScanline(&self->Rasterizer, line, PixelAt(image, x + paddingX, y + paddingY + line), 1);
        }

        if (glyphParam->Flags & kKnockOut)
            CopyForKnockOut(self, image, x, y, w, h);

        int bias = 0;
        if (glyphParam->BlurX != 0 || glyphParam->BlurY != 0) {
            if (glyphParam->Flags & kFineBlur) {
                const float radiusX = (float)glyphParam->BlurX * 0.0625f;
                const float radiusY = (float)glyphParam->BlurY * 0.0625f;
                const GFxImageRegion rows = {image, x, (int)y, (int)w, (int)h};
                sub_140e9c300(&rows, radiusX, &self->BlurSum, &self->BlurStack);
                const GFxImageRegion columns = {image, x, (int)y, (int)w, (int)h};
                sub_140e9cad0(&columns, radiusY, &self->BlurSum, &self->BlurStack);
                bias = 8;
            } else {
                GFxGlyphRasterCache_stackBlur(self, image, x, y, w, h, blurX, blurY);
                bias = 2;
            }
        }
        if (glyphParam->BlurStrength != 16) {
            const float ratio = (float)glyphParam->BlurStrength * 0.0625f;
            if (ratio <= 1.0f)
                bias = 0;
            GFxGlyphRasterCache_strengthenImage(self, image, x, y, w, h, ratio, bias);
        }
        if (glyphParam->Flags & kKnockOut)
            GFxGlyphCache_KnockOutRows(self, image, x, y, w, h);
    }

    GFxGlyphRasterCache::GlyphUpdateType update;
    update.TextureId = glyph->pSlot->TextureId & GFxGlyphDynaSlot::kTextureMask;
    update.Rect.SetDest(glyph->Rect.x, glyph->Rect.y);
    update.Rect.SetSrc(x, y, x + w, y + h);
    self->GlyphsToUpdate.Append(update, GArrayPagedBase_allocatePage_9fe10);
    ++self->Textures[update.TextureId].NumGlyphsToUpdate;

    if (GFxGlyphCacheEventHandler* handler = self->pEventHandler) {
        const GRect_float rect((float)glyph->Rect.x, (float)glyph->Rect.y, (float)(glyph->Rect.x + glyph->Rect.w), (float)(glyph->Rect.y + glyph->Rect.h));
        VirtualFunction<void (*)(GFxGlyphCacheEventHandler*, GFxGlyphNode*, const GRect_float*, unsigned, const unsigned char*, unsigned, unsigned, unsigned)>(handler, 2)(
            handler, glyph, &rect, glyph->pSlot->TextureId & GFxGlyphDynaSlot::kTextureMask, PixelAt(image, x, y), w, h, image->Pitch);
    }
    return glyph;
}
