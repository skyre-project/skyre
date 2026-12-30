// name: GFxGlyphSlotQueue::extrudeOldSlot  // src: GUESS (confidence: medium) (takes the oldest unlocked slots back, joined when they are neighbours, until a glyph of the size fits)
// sub_140e9ff40: coalesces or reclaims free cache nodes to satisfy an allocation request of size a2
#include "types/GFxGlyphSlotQueue.h"
#include "types/Struct_140ea2820.h"
#include "types/Struct_140ea0ae0.h"
#include "types/Struct_140e9ff40.h"
#include <stdint.h>

namespace {
// Struct_140e9ff40_page: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e9ff40_page {
    unsigned char _pad_0[0x8];
    unsigned char slotListHead[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e9ff40_page) == 0x10, "Struct_140e9ff40_page layout");
}

namespace {
// Struct_140e9ff40_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e9ff40_cur {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    char* nextInBand;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x18];
    short textureFlags;  // 40  src: GUESS (medium)
    unsigned char _pad_42[0x2];
    unsigned short blkSize;  // 44  src: GUESS (low)
    unsigned char _pad_46[0x2];
};
static_assert(sizeof(Struct_140e9ff40_cur) == 0x48, "Struct_140e9ff40_cur layout");
}

namespace {
// Struct_140e9ff40_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e9ff40_head {
    unsigned char _pad_0[0x8];
    char* firstSlot;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e9ff40_head) == 0x10, "Struct_140e9ff40_head layout");
}

namespace {
// Struct_140e9ff40_n: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e9ff40_n {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e9ff40_n) == 0x10, "Struct_140e9ff40_n layout");
}

extern "C" Struct_140ea0ae0* GFxGlyphSlotQueue_mergeSlotWithNeighbor(GFxGlyphSlotQueue* self, char* slot);
extern "C" long long GFxGlyphSlotQueue_packGlyph_a0f60(GFxGlyphSlotQueue* self, unsigned glyphWidth, unsigned glyphHeight, Struct_140ea0ae0* glyphSlot);  // 140ea0f60
extern "C" long long GFxGlyphSlotQueue_releaseSlot(GFxGlyphSlotQueue* self, char* slot);  // 140ea2440

extern "C" long long sub_140e9ff40(GFxGlyphSlotQueue* self /* src: GUESS (medium) */, unsigned int glyphWidth /* src: GUESS (medium) */, unsigned int glyphHeight /* src: GUESS (medium) */) {
    Struct_140e9ff40_head* head = (Struct_140e9ff40_head*)&self->SlotQueue;
    Struct_140e9ff40_cur* cur = (Struct_140e9ff40_cur*)self->unk50;
    unsigned int halfCount = self->SlotQueueSize >> 1;
    unsigned int count = 0;

    while ((char*)cur != (char*)head) {
        if ((int16_t)cur->textureFlags >= 0) {
            if (cur->blkSize >= glyphWidth) {
                GFxGlyphSlotQueue_releaseSlot(self, (char*)cur);
                return GFxGlyphSlotQueue_packGlyph_a0f60(self, glyphWidth, glyphHeight, (Struct_140ea0ae0*)cur);
            }
            Struct_140ea0ae0* merged = GFxGlyphSlotQueue_mergeSlotWithNeighbor(self, (char*)cur);
            if (merged) {
                if (merged->unk10->unk2C >= glyphWidth)
                    return GFxGlyphSlotQueue_packGlyph_a0f60(self, glyphWidth, glyphHeight, merged);
                break;
            }
        }
        cur = (Struct_140e9ff40_cur*)cur->next;
        if (++count > halfCount)
            break;
    }

    for (Struct_140ea0ae0* i = (Struct_140ea0ae0*)self->unk50; (char*)i != (char*)head; i = i->unk08) {
        if ((int16_t)i->unk40 >= 0) {
            Struct_140e9ff40* page = (Struct_140e9ff40*)i->unk38;
            unsigned int acc = 0;
            cur = (Struct_140e9ff40_cur*)i;
            char* pageEnd = (char*)((Struct_140e9ff40_page*)page)->slotListHead;
            if ((char*)i != pageEnd) {
                while ((int16_t)cur->textureFlags >= 0) {
                    if ((char*)cur != (char*)i) {
                        char* p = (char*)cur;
                        Struct_140e9ff40_n* n = (Struct_140e9ff40_n*)cur;
                        if ((char*)cur != (char*)head) {
                            while ((char*)n != (char*)head) {
                                p = *(char**)p;
                                n = (Struct_140e9ff40_n*)n->next;
                                if (p == (char*)head)
                                    goto found_in_list;
                            }
                            break;
                        }
                    }
                found_in_list:
                    unsigned int blkSize = cur->blkSize;
                    if (blkSize >= glyphWidth) {
                        GFxGlyphSlotQueue_releaseSlot(self, (char*)cur);
                        return GFxGlyphSlotQueue_packGlyph_a0f60(self, glyphWidth, glyphHeight, (Struct_140ea0ae0*)cur);
                    }
                    acc += blkSize;
                    uint16_t tail = page->unk06;
                    if (tail && (char*)cur == (char*)page->unk20 && acc + tail >= glyphWidth) {
                        acc += tail;
                        page->unk06 = 0;
                    }
                    if (acc >= glyphWidth) {
                        for (Struct_140ea0ae0* j = i;;) {
                            Struct_140ea0ae0* next = j->unk20;
                            GFxGlyphSlotQueue_releaseSlot(self, (char*)j);
                            if (j != i) {
                                Struct_140ea2820* slot = j->unk10;
                                *(char**)&slot->unk00 = (char*)self->unkC0;
                                self->unkC0 = slot;

                                j->unk00->unk08 = j->unk08;
                                *(char**)j->unk08 = (char*)j->unk00;
                                --self->SlotQueueSize;

                                if ((j->unk40 & 0x4000) == 0) {
                                    j->unk28->unk30 = j->unk30;
                                    j->unk30->unk28 = j->unk28;
                                }

                                j->unk18->unk20 = j->unk20;
                                j->unk20->unk18 = j->unk18;

                                *(char**)&j->unk00 = (char*)(void*)self->unk38;
                                *(void**)&self->unk38 = j;
                            }
                            if ((char*)j == (char*)cur)
                                break;
                            j = next;
                        }

                        Struct_140ea2820* info = i->unk10;
                        i->unk44 = acc;
                        info->unk2C = acc;

                        i->unk00->unk08 = i->unk08;
                        *(char**)i->unk08 = (char*)i->unk00;

                        *(char**)&i->unk08 = head->firstSlot;
                        *(char**)&i->unk00 = (char*)head;
                        *(char**)head->firstSlot = (char*)i;
                        head->firstSlot = (char*)i;

                        return GFxGlyphSlotQueue_packGlyph_a0f60(self, glyphWidth, glyphHeight, i);
                    }
                    cur = (Struct_140e9ff40_cur*)cur->nextInBand;
                    if ((char*)cur == pageEnd)
                        break;
                }
            }
        }
    }
    return 0;
}
