// name: GFxGlyphSlotQueue::AllocateGlyph  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.683, 1 matched callees agree; declared GFxGlyphNode * GFxGlyphSlotQueue::AllocateGlyph(GFxGlyphParam const &,unsigned int,unsigned int))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GFxGlyphParam.h"
#include "types/GFxGlyphNode.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140e9e430_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e9e430_base {
    unsigned char _pad_0[0x48];
    unsigned char slotList[0xA0];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char glyphTable[0x8];           // E8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e9e430_base) == 0xF0, "Struct_140e9e430_base layout");
}

namespace {
// Struct_140e9e430_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e9e430_unk00 {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e9e430_unk00) == 0x10, "Struct_140e9e430_unk00 layout");
}

namespace {
// Struct_140e9e430_a2c: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9e430_a2c {
    unsigned long long unk00;           // 00
    unsigned short unk08;               // 08
    unsigned char unk0A;                // 0A
    unsigned char unk0B;                // 0B
    unsigned char unk0C;                // 0C
    unsigned char unk0D;                // 0D
    unsigned char unk0E;                // 0E
    unsigned char unk0F;                // 0F
};
static_assert(sizeof(Struct_140e9e430_a2c) == 0x10, "Struct_140e9e430_a2c layout");
}

namespace {
// Struct_140e9e430_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9e430_v12 {
    void* prev;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e9e430_v12) == 0x10, "Struct_140e9e430_v12 layout");
}

extern "C" void* GFxGlyphSlotQueue_findSpaceInSlots(unsigned int* self, unsigned int glyphWidth, unsigned int glyphHeight);  // 140ea02a0
extern "C" GFxGlyphNode* GFxGlyphSlotQueue_allocateNewSlot(unsigned int* self, unsigned int glyphWidth, unsigned int slot);  // 140e9fc80
extern "C" void* GFxGlyphSlotQueue_extrudeOldSlot(unsigned int* self, unsigned int glyphWidth, unsigned int glyphHeight);  // 140e9ff40
extern "C" void* GFxGlyphRasterCache_GlyphTable_Get(void* self, void* glyph);  // 140e9efb0
extern "C" void GHashSetBase_GHashNode_GFxGlyphParam_GFxGlyphNode_add(void* self, void* pheapAddr, void* entrySource, unsigned long long h);  // 140e9d440

// Allocates/links a record from pool a1 for key a2 with size bounds a3/glyphHeight.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GFxGlyphNode* sub_140e9e430(unsigned int* self, GFxGlyphParam* glyphParam, unsigned int width /* src: GUESS (medium) */, unsigned int glyphHeight /* src: GUESS (medium) */) {
    void* result;
    if (glyphHeight > self[5] || !width || !glyphHeight)
        return nullptr;
    unsigned int copy = *self;
    if (glyphHeight < copy) {
        *self = glyphHeight;
        copy = glyphHeight;
    }
    if (width < copy)
        *self = width;
    result = GFxGlyphSlotQueue_findSpaceInSlots(self, width, glyphHeight);
    if (!result) {
        result = GFxGlyphSlotQueue_allocateNewSlot(self, width, glyphHeight);
        if (!result)
            result = GFxGlyphSlotQueue_extrudeOldSlot(self, width, glyphHeight);
    }
    if (result) {
        GFxGlyphNode* r = (GFxGlyphNode*)result;
        GFxGlyphParam* sourceParam = glyphParam;
        Struct_140e9e430_base* base = (Struct_140e9e430_base*)self;
        Struct_140e9e430_v12* unk48 = (Struct_140e9e430_v12*)&base->slotList;
        char* unkE8 = (char*)&base->glyphTable;
        _mm_storeu_si128((__m128i*)r, _mm_loadu_si128((const __m128i*)sourceParam));
        r->Origin = 0;
        r->unk32 = 0;
        Struct_140e9e430_v12* unk10 = (Struct_140e9e430_v12*)(void*)r->pSlot;
        ((Struct_140e9e430_unk00*)unk10->prev)->next = unk10->next;
        *(void**)unk10->next = unk10->prev;
        void* unk00 = unk48->prev;
        unk10->next = unk48;
        unk10->prev = unk00;
        ((Struct_140e9e430_unk00*)unk48->prev)->next = unk10;
        unk48->prev = unk10;
        if (!GFxGlyphRasterCache_GlyphTable_Get(unkE8, glyphParam)) {
            unsigned long long h = sourceParam->BlurY;
            h += h;
            h ^= sourceParam->FlagsEx;
            h ^= sourceParam->BlurStrength;
            h ^= sourceParam->BlurX;
            h ^= sourceParam->Flags;
            h ^= sourceParam->FontSize;
            h ^= sourceParam->GlyphIndex;
            h ^= (unsigned long long)sourceParam->pFont >> 6;
            h ^= (unsigned long long)sourceParam->pFont;
            void* lookupKey[2];
            lookupKey[0] = glyphParam;
            lookupKey[1] = &result;
            GHashSetBase_GHashNode_GFxGlyphParam_GFxGlyphNode_add(unkE8, unkE8, lookupKey, h);
        }
        return (GFxGlyphNode*)result;
    }
    return nullptr;
}
