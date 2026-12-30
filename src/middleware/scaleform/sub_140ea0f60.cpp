// name: GFxGlyphSlotQueue::packGlyph  // src: GUESS (confidence: high) (splits the slot or its glyph when far too wide, then calls the recursive packGlyph, counts failures)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ea0f60: GFx glyph/texture-packer slot allocate; optionally splits the parent node, then
// recurses into the rectangle tree (sub_140ea0dc0). Offsets are byte offsets into the packer / nodes.
#include "types/GFxGlyphSlotQueue.h"
#include "types/Struct_140ea2820.h"
#include "types/Struct_140ea0ae0.h"
#include "types/Struct_140ea0f60.h"

namespace {
// Struct_140ea0f60_unk90: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ea0f60_unk90 {
    unsigned char _pad_0[0x28];
    long long nextActive;  // 28  src: GUESS (medium)
};
}

extern "C" void* GFxGlyphSlotQueue_initNewSlot(char* self, unsigned short* band, short startX, short startY);  // 140ea0510
extern "C" long long GFxGlyphSlotQueue_packGlyph(char* self, unsigned glyphWidth, unsigned glyphHeight, char* a4);  // 140ea0dc0

extern "C" long long sub_140ea0f60(GFxGlyphSlotQueue* self, unsigned glyphWidth /* src: GUESS (medium) */, unsigned glyphHeight /* src: GUESS (medium) */, Struct_140ea0ae0* glyphSlot /* src: GUESS (medium) */) {
    Struct_140ea2820* unk10 = glyphSlot->glyphRoot;
    if (!unk10->unk00) {
        unsigned unk44 = glyphSlot->width;
        if (unk44 > 2 * glyphWidth) {
            if (unk10->unk18) {
                if (!unk10->rightChild) {
                    unsigned short* band = (unsigned short*)glyphSlot->band;
                    if (unk10->unk2E == band[2]) {
                        unsigned unk2C = unk10->width;
                        if (unk2C > 2 * glyphWidth) {
                            unsigned unk28 = unk10->x;
                            unsigned unk42 = glyphSlot->startX;
                            if (((unsigned short)unk28 == (unsigned short)unk42) != (unk28 + unk2C == unk44 + unk42)) {
                                unsigned short remainingWidth = unk2C - glyphWidth;
                                Struct_140ea0ae0* newSlot;
                                if ((unsigned short)unk28 == (unsigned short)unk42) {
                                    newSlot = (Struct_140ea0ae0*)GFxGlyphSlotQueue_initNewSlot((char*)self, band, unk28, remainingWidth);
                                    Struct_140ea0ae0* unk18 = glyphSlot->prevInBand;
                                    newSlot->nextInBand = glyphSlot;
                                    newSlot->prevInBand = unk18;
                                    unk18->nextInBand = newSlot;
                                    glyphSlot->startX += remainingWidth;
                                    unsigned short w = glyphSlot->startX;
                                    glyphSlot->prevInBand = newSlot;
                                    unk10->x = w;
                                } else {
                                    newSlot = (Struct_140ea0ae0*)GFxGlyphSlotQueue_initNewSlot((char*)self, band, glyphWidth + unk28, remainingWidth);
                                    Struct_140ea0ae0* unk20 = glyphSlot->nextInBand;
                                    newSlot->prevInBand = glyphSlot;
                                    newSlot->nextInBand = unk20;
                                    unk20->prevInBand = newSlot;
                                    glyphSlot->nextInBand = newSlot;
                                }
                                unk10->width = glyphWidth;
                                glyphSlot->width -= remainingWidth;
                                long long unk50 = (long long)self->slotQueueTail;
                                *(long long*)&newSlot->prev = (long long)&self->SlotQueue;
                                *(long long*)&newSlot->next = unk50;
                                *(long long*)self->slotQueueTail = (long long)newSlot;
                                self->slotQueueTail = newSlot;
                                ++*(int*)&self->SlotQueueSize;
                                *(long long*)&newSlot->nextActive = (long long)self->activeSlotsTail;
                                *(long long*)&newSlot->prevActive = (long long)&self->ActiveSlots;
                                ((Struct_140ea0f60_unk90*)self->activeSlotsTail)->nextActive = (long long)newSlot;
                                self->activeSlotsTail = newSlot;
                            }
                        }
                    }
                }
            } else if (!unk10->rightChild) {
                Struct_140ea0ae0* rightSlot = (Struct_140ea0ae0*)GFxGlyphSlotQueue_initNewSlot(
                    (char*)self,
                    (unsigned short*)glyphSlot->band,
                    glyphWidth + glyphSlot->startX,
                    unk44 - glyphWidth);
                Struct_140ea2820* ownBand = glyphSlot->glyphRoot;
                glyphSlot->width = glyphWidth;
                ownBand->width = glyphWidth;
                *(long long*)&rightSlot->next = (long long)self->slotQueueTail;
                *(long long*)&rightSlot->prev = (long long)&self->SlotQueue;
                *(long long*)self->slotQueueTail = (long long)rightSlot;
                self->slotQueueTail = rightSlot;
                ++*(int*)&self->SlotQueueSize;
                Struct_140ea0ae0* unk20 = glyphSlot->nextInBand;
                rightSlot->prevInBand = glyphSlot;
                rightSlot->nextInBand = unk20;
                unk20->prevInBand = rightSlot;
                glyphSlot->nextInBand = rightSlot;
                *(long long*)&rightSlot->nextActive = (long long)self->activeSlotsTail;
                *(long long*)&rightSlot->prevActive = (long long)&self->ActiveSlots;
                ((Struct_140ea0f60_unk90*)self->activeSlotsTail)->nextActive = (long long)rightSlot;
                self->activeSlotsTail = rightSlot;
            }
        }
    }
    long long result = GFxGlyphSlotQueue_packGlyph((char*)self, glyphWidth, glyphHeight, (char*)glyphSlot->glyphRoot);
    unsigned short cx = glyphSlot->failedPackCount;
    if (!result) {
        // retail: inc, store, and only compare against 0x10 on this path
        ++cx;
        glyphSlot->failedPackCount = cx;
        if (cx > 0x10) {
            *(long long*)&glyphSlot->prevActive->nextActive = (long long)glyphSlot->nextActive;
            *(long long*)&glyphSlot->nextActive->prevActive = (long long)glyphSlot->prevActive;
            glyphSlot->textureIndexAndState |= 0x4000u;
        }
    } else if (cx) {
        glyphSlot->failedPackCount = cx - 1;
    }
    return result;
}
