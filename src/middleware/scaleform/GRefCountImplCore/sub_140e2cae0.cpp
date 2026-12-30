// name: GFxFontPackParams_GlyphPacker::GenerateFontBitmaps  // src: GUESS (confidence: low) (goes over the fonts twice, once for the size of the glyphs and once to pack them into textures)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e2cae0: two-pass filtered visitor over a pointer array; builds scratch buffer, grouping pass, tail-calls vfunc+0x60.
#include "types/Struct_140e2cfb0.h"
#include "types/GlyphTextureCache.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e2cae0_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e2cae0_data {
    unsigned char _pad_0[0x18];
    void* font;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140e2cae0_nodeTable: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e2cae0_nodeTable {
    unsigned char _pad_0[0x10];
    unsigned long long nextInChain;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140e2cae0_v11_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e2cae0_v11_el {
    unsigned long long unk00;           // 00
    unsigned char _pad_8[0x28];         // 08
};
}

namespace {
// Struct_140e2cae0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e2cae0_unk10 {
    unsigned char _pad_0[0x28];
    unsigned char isPackedPerFont;  // 28  src: GUESS (medium)
    unsigned char _pad_29[0x3];
    int maxGlyphCount;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e2cae0_unk10) == 0x30, "Struct_140e2cae0_unk10 layout");
}

namespace {
// Struct_140e2cae0_v21: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e2cae0_v21 {
    unsigned char _pad_0[0x18];
    char* font;                        // 18  src: GUESS (medium)
    void* glyphData;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e2cae0_v21) == 0x28, "Struct_140e2cae0_v21 layout");
}

namespace {
// Struct_140e2cae0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e2cae0_v9 {
    unsigned char _pad_0[0x18];
    char* font;                        // 18  src: GUESS (medium)
    void* glyphData;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e2cae0_v9) == 0x28, "Struct_140e2cae0_v9 layout");
}
extern "C" void BuildGlyphTexturePages(GlyphTextureCache*, void*, unsigned int);  // 140e2d540
extern "C" unsigned int GFxFontGlyphPacker_packGlyphRects(void*, void*, unsigned int, unsigned int, unsigned int);  // 140e2dd20
extern "C" void sub_140e2cfb0(GlyphTextureCache*, void*, void*);
extern "C" void ArrayData_Resize(void*, void*, unsigned int);  // 140e2cd90
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct Arr {
    void** data;
    unsigned long long n;
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_140e2cae0(GlyphTextureCache* glyphTextureCache, Arr* object /* src: GUESS (low) */) {
    GlyphTextureCache* self = glyphTextureCache;
    unsigned int packedTotal = 0;
    unsigned int index = 0;
    unsigned int sum = 0;
    if (object->n) {
        do {
            Struct_140e2cae0_v9* fontHandle = (Struct_140e2cae0_v9*)object->data[index];
            if (!fontHandle->glyphData && (!((Struct_140e2cae0_unk10*)self->packParams)->maxGlyphCount || (*(int (**)(void*))(*(char**)(fontHandle->font) + 0x70))(fontHandle->font) <= ((Struct_140e2cae0_unk10*)self->packParams)->maxGlyphCount)) {
                void* font = ((Struct_140e2cae0_data*)(*(char**)object->data[index]))->font;
                sum += (*(unsigned int (**)(void*))(*(char**)font + 0x70))(font);
            }
            ++index;
        } while ((unsigned long long)index < object->n);
    }
    unsigned long long loc[3];
    loc[0] = 0;
    char* glyphRecords = 0;
    loc[1] = 0;
    unsigned long long glyphCount = 0;
    loc[2] = 0;
    unsigned int savedSum = sum;
    if (sum) {
        ArrayData_Resize(loc, loc, sum);
        glyphCount = loc[1];
        glyphRecords = (char*)loc[0];
    }
    Struct_140e2cfb0* unk218 = self->glyphTable;
    if (unk218) {
        unsigned long long offset = 0;
        unsigned long long remaining = unk218->unk08 + 1;
        do {
            char* nodeTable = (char*)self->glyphTable;
            if (((Struct_140e2cae0_nodeTable*)((char*)nodeTable + offset))->nextInChain != 0xFFFFFFFFFFFFFFFEull)
                *(unsigned long long*)(nodeTable + offset + 0x10) = 0xFFFFFFFFFFFFFFFEull;
            offset += 0x30;
            --remaining;
        } while (remaining);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->glyphTable);
        self->glyphTable = 0;
    }
    unsigned int fontIndex = 0;
    if (object->n) {
        do {
            Struct_140e2cae0_v21* reloadedFont = (Struct_140e2cae0_v21*)object->data[fontIndex];
            if (!reloadedFont->glyphData && (!((Struct_140e2cae0_unk10*)self->packParams)->maxGlyphCount || (*(int (**)(void*))(*(char**)(reloadedFont->font) + 0x70))(reloadedFont->font) <= ((Struct_140e2cae0_unk10*)self->packParams)->maxGlyphCount)) {
                sub_140e2cfb0(glyphTextureCache, loc, object->data[fontIndex]);
            }
            ++fontIndex;
        } while ((unsigned long long)fontIndex < object->n);
        glyphCount = loc[1];
        glyphRecords = (char*)loc[0];
    }
    if (((Struct_140e2cae0_unk10*)self->packParams)->isPackedPerFont) {
        unsigned int innerIndex = 1;
        unsigned int runStart = 0;
        if (glyphCount > 1) {
            unsigned long long scanIndex = 1;
            do {
                if (((Struct_140e2cae0_v11_el*)glyphRecords)[(unsigned long long)(innerIndex - 1)].unk00 != ((Struct_140e2cae0_v11_el*)glyphRecords)[scanIndex].unk00) {
                    packedTotal = GFxFontGlyphPacker_packGlyphRects(self, loc, runStart, innerIndex, packedTotal);
                    runStart = innerIndex;
                }
                scanIndex = ++innerIndex;
            } while (innerIndex < glyphCount);
        }
        unsigned int packResult = GFxFontGlyphPacker_packGlyphRects(self, loc, runStart, glyphCount, packedTotal);
        BuildGlyphTexturePages(self, loc, packResult);
    } else {
        unsigned int packResult = GFxFontGlyphPacker_packGlyphRects(self, loc, 0, glyphCount, packedTotal);
        BuildGlyphTexturePages(self, loc, packResult);
    }
    return ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, glyphRecords);
}
