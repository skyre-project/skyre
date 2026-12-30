// name: GFxGlyphSlotQueue::releaseSlot  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.960, 2 matched callees agree; declared void GFxGlyphSlotQueue::releaseSlot(GFxGlyphDynaSlot *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ea2440: unlink/relink node a2 from a1's lists, clear flag 0x4000 insertion; returns flags.
#include "types/GFxGlyphSlotQueue.h"
#include "types/Struct_140e9ff40.h"
#include "types/Struct_140ea0ae0.h"
#include "types/Struct_140ea2820.h"

namespace {
// Struct_140ea2440_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ea2440_result {
    unsigned char _pad_0[0x28];
    void* prevActive;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ea2440_result) == 0x30, "Struct_140ea2440_result layout");
}
extern "C" void GFxGlyphSlotQueue_releaseGlyphTree(void* self, void* glyph);  // 140ea2360
extern "C" void GFxGlyphRasterCache_GlyphTable_Remove(void* self, void* glyph);  // 140e9d2b0

extern "C" long long sub_140ea2440(GFxGlyphSlotQueue* self, Struct_140ea0ae0* slot) {
    GFxGlyphSlotQueue_releaseGlyphTree(self, slot->glyphRoot->unk18);
    GFxGlyphSlotQueue_releaseGlyphTree(self, (void*)slot->glyphRoot->rightChild);
    Struct_140ea2820* unk10 = slot->glyphRoot;
    if (unk10->unk00)
        GFxGlyphRasterCache_GlyphTable_Remove(&self->GlyphHTable, unk10);
    Struct_140e9ff40* unk38 = (Struct_140e9ff40*)slot->band;
    short unk06 = unk38->remainingWidth;
    if (unk06 && (char*)slot == (char*)unk38->unk20) {
        *(short*)&slot->width += unk06;
        unk38->remainingWidth = 0;
    }
    *(unsigned long long*)(slot->glyphRoot) = 0;
    Struct_140e9ff40* textureEntry = (Struct_140e9ff40*)slot->band;
    unsigned short tmp[4];
    tmp[0] = slot->startX;
    tmp[1] = textureEntry->unk02;
    tmp[2] = (unsigned short)(short)slot->width;
    tmp[3] = textureEntry->height;
    *(unsigned long long*)&slot->glyphRoot->x = *(unsigned long long*)tmp;
    slot->glyphRoot->unk18 = nullptr;
    slot->glyphRoot->rightChild = 0;
    unsigned short flags = slot->textureIndexAndState;
    slot->failedPackCount = 0;
    Struct_140ea2440_result* result = (Struct_140ea2440_result*)((char*)(flags));
    if (flags & 0x4000) {
        slot->textureIndexAndState = flags & 0xBFFF;
        *(long long*)&slot->nextActive = (long long)self->activeSlotsTail;
        *(void**)&slot->prevActive = &self->ActiveSlots;
        result = (Struct_140ea2440_result*)self->activeSlotsTail;
        result->prevActive = slot;
        self->activeSlotsTail = slot;
    }
    return (long long)result;
}
