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
    Struct_140ea2820* unk10 = glyphSlot->unk10;
    if (!unk10->unk00) {
        unsigned unk44 = glyphSlot->unk44;
        if (unk44 > 2 * glyphWidth) {
            if (unk10->unk18) {
                if (!unk10->unk20) {
                    unsigned short* band = (unsigned short*)glyphSlot->unk38;
                    if (unk10->unk2E == band[2]) {
                        unsigned unk2C = unk10->unk2C;
                        if (unk2C > 2 * glyphWidth) {
                            unsigned unk28 = unk10->unk28;
                            unsigned unk42 = glyphSlot->unk42;
                            if (((unsigned short)unk28 == (unsigned short)unk42) != (unk28 + unk2C == unk44 + unk42)) {
                                unsigned short remainingWidth = unk2C - glyphWidth;
                                Struct_140ea0ae0* newSlot;
                                if ((unsigned short)unk28 == (unsigned short)unk42) {
                                    newSlot = (Struct_140ea0ae0*)GFxGlyphSlotQueue_initNewSlot((char*)self, band, unk28, remainingWidth);
                                    Struct_140ea0ae0* unk18 = glyphSlot->unk18;
                                    newSlot->unk20 = glyphSlot;
                                    newSlot->unk18 = unk18;
                                    unk18->unk20 = newSlot;
                                    glyphSlot->unk42 += remainingWidth;
                                    unsigned short w = glyphSlot->unk42;
                                    glyphSlot->unk18 = newSlot;
                                    unk10->unk28 = w;
                                } else {
                                    newSlot = (Struct_140ea0ae0*)GFxGlyphSlotQueue_initNewSlot((char*)self, band, glyphWidth + unk28, remainingWidth);
                                    Struct_140ea0ae0* unk20 = glyphSlot->unk20;
                                    newSlot->unk18 = glyphSlot;
                                    newSlot->unk20 = unk20;
                                    unk20->unk18 = newSlot;
                                    glyphSlot->unk20 = newSlot;
                                }
                                unk10->unk2C = glyphWidth;
                                glyphSlot->unk44 -= remainingWidth;
                                long long unk50 = (long long)self->unk50;
                                *(long long*)&newSlot->unk00 = (long long)&self->SlotQueue;
                                *(long long*)&newSlot->unk08 = unk50;
                                *(long long*)self->unk50 = (long long)newSlot;
                                self->unk50 = newSlot;
                                ++*(int*)&self->SlotQueueSize;
                                *(long long*)&newSlot->unk30 = (long long)self->unk90;
                                *(long long*)&newSlot->unk28 = (long long)&self->ActiveSlots;
                                ((Struct_140ea0f60_unk90*)self->unk90)->nextActive = (long long)newSlot;
                                self->unk90 = newSlot;
                            }
                        }
                    }
                }
            } else if (!unk10->unk20) {
                Struct_140ea0ae0* rightSlot = (Struct_140ea0ae0*)GFxGlyphSlotQueue_initNewSlot(
                    (char*)self,
                    (unsigned short*)glyphSlot->unk38,
                    glyphWidth + glyphSlot->unk42,
                    unk44 - glyphWidth);
                Struct_140ea2820* ownBand = glyphSlot->unk10;
                glyphSlot->unk44 = glyphWidth;
                ownBand->unk2C = glyphWidth;
                *(long long*)&rightSlot->unk08 = (long long)self->unk50;
                *(long long*)&rightSlot->unk00 = (long long)&self->SlotQueue;
                *(long long*)self->unk50 = (long long)rightSlot;
                self->unk50 = rightSlot;
                ++*(int*)&self->SlotQueueSize;
                Struct_140ea0ae0* unk20 = glyphSlot->unk20;
                rightSlot->unk18 = glyphSlot;
                rightSlot->unk20 = unk20;
                unk20->unk18 = rightSlot;
                glyphSlot->unk20 = rightSlot;
                *(long long*)&rightSlot->unk30 = (long long)self->unk90;
                *(long long*)&rightSlot->unk28 = (long long)&self->ActiveSlots;
                ((Struct_140ea0f60_unk90*)self->unk90)->nextActive = (long long)rightSlot;
                self->unk90 = rightSlot;
            }
        }
    }
    long long result = GFxGlyphSlotQueue_packGlyph((char*)self, glyphWidth, glyphHeight, (char*)glyphSlot->unk10);
    unsigned short cx = glyphSlot->unk46;
    if (!result) {
        // retail: inc, store, and only compare against 0x10 on this path
        ++cx;
        glyphSlot->unk46 = cx;
        if (cx > 0x10) {
            *(long long*)&glyphSlot->unk28->unk30 = (long long)glyphSlot->unk30;
            *(long long*)&glyphSlot->unk30->unk28 = (long long)glyphSlot->unk28;
            glyphSlot->unk40 |= 0x4000u;
        }
    } else if (cx) {
        glyphSlot->unk46 = cx - 1;
    }
    return result;
}
