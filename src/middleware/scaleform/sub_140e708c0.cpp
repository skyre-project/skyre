// name: GFxFontCacheManagerImpl::VerifyBatchPackage  // src: GUESS (confidence: low) (checks the glyphs of a batch against the cache for a size and moves the used texture slots to the front)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e708c0: scan a2's record list, unlink matching entries into a1+0xB60 list, return 1 on full scan.
#include "types/GFxDisplayContext.h"
#include "types/Struct_140e708c0.h"
#include "types/Struct_140e6f050.h"
#include "global_names.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e708c0_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e708c0_self {
    unsigned char _pad_0[0xC20];
    unsigned char fontSizeRamp;  // C20  src: GUESS (medium)
};
}

namespace {
// Struct_140e708c0_unk10_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e708c0_unk10_2 {
    unsigned char _pad_0[0x40];
    unsigned short textureFlags;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e708c0_unk10_2) == 0x42, "Struct_140e708c0_unk10_2 layout");
}

namespace {
// Struct_140e708c0_unk20_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e708c0_unk20_el {
    unsigned char glyphEntry[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_140e708c0_unk20_el) == 0x30, "Struct_140e708c0_unk20_el layout");
}

namespace {
// Struct_140e708c0_unk68: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e708c0_unk68 {
    unsigned char _pad_0[0x18];
    char* renderer;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e708c0_unk68) == 0x20, "Struct_140e708c0_unk68 layout");
}

namespace {
// Struct_140e708c0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e708c0_unk00 {
    unsigned char _pad_0[0x8];
    void* prev;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e708c0_unk00) == 0x10, "Struct_140e708c0_unk00 layout");
}

namespace {
// Struct_140e708c0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e708c0_unk10 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140e708c0_unk10) == 0x18, "Struct_140e708c0_unk10 layout");
}

namespace {
// Struct_140e708c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e708c0_a1 {
    unsigned char _pad_0[0xB60];
    void* freeNode;  // B60  src: GUESS (low)
};
static_assert(sizeof(Struct_140e708c0_a1) == 0xB68, "Struct_140e708c0_a1 layout");
}

namespace {
// Struct_140e708c0_v13: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e708c0_v13 {
    unsigned long long font;           // 00  src: GUESS (medium)
    unsigned short glyphIndex;               // 08  src: GUESS (medium)
    char fontSize;                         // 0A  src: GUESS (medium)
    char styleFlags;                         // 0B  src: GUESS (medium)
    char blurX;                         // 0C  src: GUESS (medium)
    char blurY;                         // 0D  src: GUESS (medium)
    char blurStrength;                         // 0E  src: GUESS (low)
    char outlineFlags;                         // 0F  src: GUESS (low)
    void* freeNode;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140e708c0_v13) == 0x18, "Struct_140e708c0_v13 layout");
}

namespace {
// Struct_140e708c0_v14: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e708c0_v14 {
    void* freeNode;                        // 00  src: GUESS (medium)
    void* prev;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e708c0_v14) == 0x10, "Struct_140e708c0_v14 layout");
}

namespace {
// Struct_140e708c0_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e708c0_v9 {
    unsigned long long font;           // 00  src: GUESS (medium)
    unsigned short glyphIndex;               // 08  src: GUESS (medium)
    char fontSize;                         // 0A  src: GUESS (medium)
    char styleFlags;                         // 0B  src: GUESS (medium)
    char blurX;                         // 0C  src: GUESS (medium)
    char blurY;                         // 0D  src: GUESS (medium)
    char blurStrength;                         // 0E  src: GUESS (low)
    char outlineFlags;                         // 0F  src: GUESS (low)
    Struct_140e708c0_unk10* glyphNode;      // 10  src: GUESS (low)
    unsigned short pixelSize;               // 18  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140e708c0_v9) == 0x20, "Struct_140e708c0_v9 layout");
}
extern "C" long long GFxFontCacheManagerImpl_setRenderer(char* self, char* renderer);  // 140e73970

extern "C" unsigned int DAT_1420ce7f4[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140e708c0(Struct_140e708c0_a1* self, Struct_140e708c0* object /* src: GUESS (low) */, GFxDisplayContext* context /* src: GUESS (medium) */, float heightRatio /* src: GUESS (medium) */) {
    GFxFontCacheManagerImpl_setRenderer((char*)self, ((Struct_140e708c0_unk68*)(void*)context->pRenderConfig)->renderer);
    if (!object || (char*)object->unk18 != (char*)self)
        return 0;
    Struct_140e6f050* unk10 = object->unk10;
    if (!unk10 || unk10->unk71)
        return 0;
    bool nz = heightRatio != 0.0f;
    unsigned int index = 0;
    if (!unk10->unk28)
        return 1;
    do {
        Struct_140e708c0_v9* unk00 = (Struct_140e708c0_v9*)((Struct_140e708c0_unk20_el*)unk10->unk20)[(size_t)index].glyphEntry;
        if (nz && unk00->glyphNode && unk00->fontSize) {
            float scaledSize = (float)unk00->pixelSize * heightRatio + 0.5f;
            unsigned int paddedSize = ((unsigned int)((int)scaledSize + 3) >> 2) + (unsigned int)scaledSize;
            int slotHeight = paddedSize > 0xFF ? 0xFF : (int)GFxFontCacheManagerImpl_FontSizeRamp[((Struct_140e708c0_self*)((char*)self + paddedSize))->fontSizeRamp];
            if (slotHeight != (unsigned char)unk00->fontSize)
                return 0;
        }
        Struct_140e708c0_v13* glyphNode = (Struct_140e708c0_v13*)unk00->glyphNode;
        if (glyphNode) {
            if (unk00->font != glyphNode->font || unk00->glyphIndex != glyphNode->glyphIndex || unk00->fontSize != glyphNode->fontSize || unk00->styleFlags != glyphNode->styleFlags || unk00->blurX != glyphNode->blurX || unk00->blurY != glyphNode->blurY || unk00->blurStrength != glyphNode->blurStrength || unk00->outlineFlags != glyphNode->outlineFlags)
                return 0;
            Struct_140e708c0_v14* freeNode = (Struct_140e708c0_v14*)glyphNode->freeNode;
            ((Struct_140e708c0_unk00*)freeNode->freeNode)->prev = freeNode->prev;
            *(void**)freeNode->prev = freeNode->freeNode;
            freeNode->freeNode = self->freeNode;
            freeNode->prev = &self->freeNode;
            ((Struct_140e708c0_unk00*)self->freeNode)->prev = freeNode;
            self->freeNode = freeNode;
            if (((char*)self)[0x48])
                ((Struct_140e708c0_unk10_2*)unk00->glyphNode->unk10)->textureFlags |= 0x8000u;
        }
        index++;
    } while ((unsigned long long)index < unk10->unk28);
    return 1;
}
