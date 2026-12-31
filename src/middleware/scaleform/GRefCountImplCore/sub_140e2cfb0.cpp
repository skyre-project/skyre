// name: GFxFontPackParams_GlyphPacker::GenerateGlyphInfo  // src: GUESS (confidence: low) (goes over a font's glyphs, puts each into the table once and adds its rectangle)
// sub_140e2cfb0: Scaleform glyph batch builder and cache table updater
#include "gfx_hash.h"
#include "types/GFxFontGlyphPacker.h"
#include "types/GFxFontResource.h"
#include "types/Struct_140e0ee10.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_GlyphTextureCache_unk218_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_GlyphTextureCache_unk218_el {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x20];  // 10
};
}

namespace {
// Struct_140e2cfb0_foundSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e2cfb0_foundSlot {
    unsigned char _pad_0[0x18];
    unsigned int mappedIndex;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e2cfb0_foundSlot) == 0x1C, "Struct_140e2cfb0_foundSlot layout");
}

namespace {
// Struct_140e2cfb0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e2cfb0_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x30];
};
static_assert(sizeof(Struct_140e2cfb0_unk00_el) == 0x38, "Struct_140e2cfb0_unk00_el layout");
}

namespace {
// Struct_140e2cfb0_unk218_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e2cfb0_unk218_el {
    unsigned char _pad_0[0x10];
    unsigned char hashNode[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char nodeEntry[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_28[0x8];
};
static_assert(sizeof(Struct_140e2cfb0_unk218_el) == 0x30, "Struct_140e2cfb0_unk218_el layout");
}

namespace {
// Struct_140e2cfb0_elem: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140e2cfb0_elem {
    unsigned char _pad_0[0x8];
    unsigned int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int textureId;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned long long image;           // 18  src: GUESS (low)
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned char _pad_30[0x8];
};
static_assert(sizeof(Struct_140e2cfb0_elem) == 0x38, "Struct_140e2cfb0_elem layout");
}

namespace {
// Struct_140e2cfb0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e2cfb0_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x10];          // 28  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e2cfb0_unk00) == 0x40, "Struct_140e2cfb0_unk00 layout");
}

namespace {
// Struct_140e2cfb0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e2cfb0_node {
    unsigned long long nextInChain;           // 00  src: GUESS (medium)
    unsigned long long homeIndex;           // 08  src: GUESS (medium)
    unsigned long long fontSource;           // 10  src: GUESS (medium)
    void* nodeGlyph;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140e2cfb0_node) == 0x20, "Struct_140e2cfb0_node layout");
}

namespace {
// Struct_140e2cfb0_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e2cfb0_v6 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int RefCount;                 // 08  src: GUESS (low) (field of GFxTextureGlyphData)
    unsigned char _pad_C[0x4];
    unsigned int nominalGlyphSize;                 // 10  src: GUESS (medium)
    unsigned int glyphPadding;                 // 14  src: GUESS (medium)
    unsigned int textureWidth;                 // 18  src: GUESS (medium)
    unsigned int textureHeight;                 // 1C  src: GUESS (medium)
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned char TextureGlyphs[0x18];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GFxTextureGlyphData)
    unsigned long long unk40;           // 40
    unsigned char unk48;                // 48
    unsigned char _pad_49[0x7];
};
static_assert(sizeof(Struct_140e2cfb0_v6) == 0x50, "Struct_140e2cfb0_v6 layout");
}

extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a3cca8[];
extern "C" char vtbl_141a3ccb8[];
extern "C" float DAT_141a3ebd4;

extern "C" void GArrayDataBase_Reserve_0ee10(Struct_140e0ee10* self, long long pheapAddr, unsigned long long newCapacity);
extern "C" void*** GFxTextureGlyphData_GetTextureGlyph(char* self, unsigned int glyphIndex);  // 140e1b1d0
extern "C" void GFxResource_Release_2b2b0(void* shape);  // 140e2b2b0
extern "C" void sub_140e2bfc0(void* holder, void* heapOwner, void* pair, uint64_t hashValue);
extern "C" void ArrayData_Resize(void* a1, void* a2, uint64_t a3);  // 140e2cd90

namespace {
struct HashKey {
    uint64_t a3;
    void* glyph;
    uint32_t hashVal;
    uint32_t pad;
};

struct PairArg {
    HashKey* key;
    uint32_t* val;
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140e2cfb0(GFxFontGlyphPacker* glyphCache /* src: GUESS (low) */, gfx::Array<GFxFontGlyphPacker::GlyphInfo>* buffer /* src: GUESS (medium) */, GFxFontResource* fontSource /* src: GUESS (low) */) {
    void* obj18 = fontSource->pFont;
    uint32_t initCount = (*(uint32_t(__fastcall**)(void*))(*(char**)obj18 + 0x70))(obj18);
    if (!initCount)
        return;

    void* heap = glyphCache->fontHeap;
    Struct_140e2cfb0_v6* glyphData = (Struct_140e2cfb0_v6*)(*(char*(__fastcall**)(void*, uint64_t, uint64_t))(*(char**)heap + 0x50))(heap, 0x50, 0);
    if (glyphData) {
        void* obj18_2 = fontSource->pFont;
        uint32_t count = (*(uint32_t(__fastcall**)(void*))(*(char**)obj18_2 + 0x70))(obj18_2);
        uint64_t newSize = count;
        Struct_140e0ee10* arr = (Struct_140e0ee10*)&glyphData->TextureGlyphs;

        glyphData->vtbl = vtbl_1418ef390;
        glyphData->RefCount = 1;
        glyphData->vtbl = vtbl_141a3ccb8;
        glyphData->nominalGlyphSize = 0x30;
        glyphData->glyphPadding = 3;
        glyphData->textureWidth = 0x400;
        glyphData->textureHeight = 0x400;
        arr->entries = 0;
        arr->entryCount = 0;
        arr->entryCapacity = 0;
        glyphData->unk40 = 0;
        glyphData->unk48 = 0;

        uint64_t oldSize = arr->entryCount;
        if (newSize < oldSize) {
            Struct_140e2cfb0_elem* elem = (Struct_140e2cfb0_elem*)((char*)arr->entries + oldSize * 0x38 - 0x38);
            uint64_t rem = oldSize - newSize;
            if (rem) {
                do {
                    (*(void(__fastcall**)(void*, uint32_t))(*(char**)elem))(elem, 0);
                    --elem;
                    --rem;
                } while (rem);
            }
            if (newSize < ((uint64_t)arr->entryCapacity >> 1)) {
                GArrayDataBase_Reserve_0ee10(arr, (long long)arr, newSize);
            }
        } else {
            if (newSize >= (uint64_t)arr->entryCapacity) {
                GArrayDataBase_Reserve_0ee10(arr, (long long)arr, (newSize >> 2) + newSize);
            }
        }

        arr->entryCount = newSize;
        if (newSize > oldSize) {
            Struct_140e2cfb0_elem* elem = (Struct_140e2cfb0_elem*)((Struct_140e2cfb0_unk00_el*)arr->entries)[oldSize].unk00;
            uint64_t rem = newSize - oldSize;
            if (rem) {
                do {
                    *(void**)elem = vtbl_1418ef390;
                    elem->refCount = 1;
                    *(void**)elem = vtbl_141a3cca8;
                    elem->textureId = 0;
                    elem->image = 0;
                    elem->unk20 = 0;
                    elem->unk28 = 0;
                    ++elem;
                    --rem;
                } while (rem);
            }
        }

        glyphData->unk20 = 0;
        glyphData->unk24 = 1;
    } else {
        glyphData = nullptr;
    }

    uint32_t rc = glyphData->RefCount + 1;
    _mm_storeu_ps((float*)&glyphData->nominalGlyphSize, _mm_loadu_ps((const float*)&glyphCache->config.NominalSize));
    glyphData->RefCount = rc;

    void* oldObj = fontSource->pTGData;
    if (oldObj)
        GRefCountNTSImpl_Release((gfx::ImageDesc*)oldObj);
    fontSource->pTGData = glyphData;

    float scale = (float)((int32_t)glyphCache->config.NominalSize) / DAT_141a3ebd4;
    void* obj18_3 = fontSource->pFont;
    uint32_t total = (*(uint32_t(__fastcall**)(void*))(*(char**)obj18_3 + 0x70))(obj18_3);

    for (uint32_t i = 0; i < total; ++i) {
        void*** entry = GFxTextureGlyphData_GetTextureGlyph((char*)glyphData, i);
        if (*((uint32_t*)entry + 4) != 0 || entry[3] != nullptr)
            continue;

        void* obj18_loop = fontSource->pFont;
        Struct_140e0ee10* glyph = (Struct_140e0ee10*)(*(void*(__fastcall**)(void*, uint32_t, uint32_t))(*(char**)obj18_loop + 0x30))(obj18_loop, i, 0);
        if (!glyph)
            continue;

        __declspec(align(16)) float bounds[4] = {0.0f, 0.0f, 0.0f, 0.0f};
        (*(void(__fastcall**)(void*, float*))((Struct_140e2cfb0_unk00*)glyph->entries)->unk28)(glyph, bounds);

        float x1 = bounds[0];
        float y1 = bounds[1];
        float x2 = bounds[2];
        float y2 = bounds[3];

        if ((x2 - x1) > 0.0f && (y2 - y1) > 0.0f) {
            float pad = glyphCache->config.PadPixels;
            x2 = (x2 * scale) + pad;
            x1 = (x1 * scale) - pad;
            y1 = (y1 * scale) - pad;
            y2 = (y2 * scale) + pad;

            if ((x2 - x1) > 0.0f && (y2 - y1) > 0.0f) {
                uint32_t h = (*(uint32_t(__fastcall**)(void*))((Struct_140e2cfb0_unk00*)glyph->entries)->unk38)(glyph);
                gfx::HashTable* table = (gfx::HashTable*)glyphCache->glyphGeometry;

                HashKey key;
                key.a3 = (uint64_t)fontSource;
                key.glyph = glyph;
                key.hashVal = h;

                Struct_140e2cfb0_foundSlot* foundSlot = nullptr;
                if (table) {
                    uint64_t idx = (((uint64_t)fontSource >> 6) ^ (uint64_t)h ^ (uint64_t)fontSource) & table->sizeMask;
                    int64_t cur = idx;
                    Struct_140e2cfb0_node* node = (Struct_140e2cfb0_node*)&((Struct_GlyphTextureCache_unk218_el*)table)[idx].unk10[0];
                    if ((int64_t)node->nextInChain != -2 && node->homeIndex == idx) {
                        while (true) {
                            if (node->homeIndex == idx && node->fontSource == key.a3) {
                                void* nodeGlyph = node->nodeGlyph;
                                if ((*(bool(__fastcall**)(void*, void*))(*(char**)nodeGlyph + 0x40))(nodeGlyph, key.glyph)) {
                                    if (cur >= 0) {
                                        foundSlot = (Struct_140e2cfb0_foundSlot*)((Struct_140e2cfb0_unk218_el*)glyphCache->glyphGeometry)[cur].nodeEntry;
                                    }
                                    break;
                                }
                            }
                            cur = node->nextInChain;
                            if (cur == -1)
                                break;
                            node = (Struct_140e2cfb0_node*)((Struct_140e2cfb0_unk218_el*)glyphCache->glyphGeometry)[cur].hashNode;
                        }
                    }
                }

                uint32_t* valPtr = foundSlot ? (uint32_t*)&foundSlot->mappedIndex : nullptr;
                uint32_t mappedIdx;
                if (valPtr) {
                    mappedIdx = *valPtr;
                } else {
                    uint32_t curOutLen = *(uint32_t*)&buffer->size;
                    PairArg pair;
                    pair.key = &key;
                    pair.val = &curOutLen;
                    uint64_t insHash = ((key.a3 >> 6) ^ (uint64_t)key.hashVal) ^ key.a3;
                    sub_140e2bfc0(&glyphCache->glyphGeometry, &glyphCache->glyphGeometry, &pair, insHash);
                    mappedIdx = GFxFontGlyphPacker::kNone;
                }

                uint64_t outSize = buffer->size;
                uint64_t outCap = buffer->capacity;
                uint64_t nextSize = outSize + 1;
                if (nextSize < outSize) {
                    if (nextSize < (outCap >> 1)) {
                        ArrayData_Resize(buffer, buffer, nextSize);
                    }
                } else {
                    if (nextSize >= outCap) {
                        ArrayData_Resize(buffer, buffer, (nextSize >> 2) + nextSize);
                    }
                }

                buffer->size = nextSize;
                GFxFontGlyphPacker::GlyphInfo* outElem = &buffer->items[nextSize - 1];
                outElem->font = fontSource;
                outElem->glyphIndex = i;
                outElem->sameAs = mappedIdx;
                outElem->textureIndex = GFxFontGlyphPacker::kNone;
                outElem->bounds.Left = x1;
                outElem->bounds.Top = y1;
                outElem->bounds.Right = x2;
                outElem->bounds.Bottom = y2;
                *(uint64_t*)&outElem->origin = 0;
            }
        }

        GFxResource_Release_2b2b0(glyph);
    }

    GRefCountNTSImpl_Release((gfx::ImageDesc*)glyphData);
}
