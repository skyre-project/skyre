// name: GFxGlyphSlotQueue::mergeSlots  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.796, 1 matched callees agree; declared void GFxGlyphSlotQueue::mergeSlots(GFxGlyphDynaSlot *,GFxGlyphDynaSlot *,unsigned int))
// sub_140ea0c90: unlink node range [a2..a3] (per-node callback + free-list push), relink into a1+0x48 list, return old list head.
#include "types/GFxGlyphNode.h"
#include "types/GFxGlyphSlotQueue.h"
#include "types/GFxGlyphDynaSlot.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140ea0c90_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ea0c90_unk00 {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ea0c90_unk00) == 0x10, "Struct_140ea0c90_unk00 layout");
}

namespace {
// Struct_140ea0c90_i_unk28: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140ea0c90_i::unk28; class not known)
struct Struct_140ea0c90_i_unk28 {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_140ea0c90_i_unk28) == 0x38, "Struct_140ea0c90_i_unk28 layout");
}

namespace {
// Struct_140ea0c90_i_unk30: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140ea0c90_i::unk30; class not known)
struct Struct_140ea0c90_i_unk30 {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140ea0c90_i_unk30) == 0x30, "Struct_140ea0c90_i_unk30 layout");
}

namespace {
// Struct_140ea0c90_i_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140ea0c90_i::unk18; class not known)
struct Struct_140ea0c90_i_unk18 {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140ea0c90_i_unk18) == 0x28, "Struct_140ea0c90_i_unk18 layout");
}

namespace {
// Struct_140ea0c90_i_unk20: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140ea0c90_i::unk20; class not known)
struct Struct_140ea0c90_i_unk20 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140ea0c90_i_unk20) == 0x20, "Struct_140ea0c90_i_unk20 layout");
}

namespace {
// Struct_140ea0c90_i: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ea0c90_i {
    void* prev;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
    void* glyphNode;                        // 10  src: GUESS (medium)
    Struct_140ea0c90_i_unk18* prevInBand;    // 18  src: GUESS (medium)
    Struct_140ea0c90_i_unk20* nextInBand;    // 20  src: GUESS (medium)
    Struct_140ea0c90_i_unk28* prevActive;    // 28  src: GUESS (medium)
    Struct_140ea0c90_i_unk30* nextActive;    // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    unsigned short textureFlags;  // 40  src: GUESS (medium)
    unsigned char _pad_42[0x6];
};
static_assert(sizeof(Struct_140ea0c90_i) == 0x48, "Struct_140ea0c90_i layout");
}

extern "C" void GFxGlyphSlotQueue_releaseSlot(void* self, void* node);  // 140ea2440

extern "C" void** sub_140ea0c90(GFxGlyphSlotQueue* self, GFxGlyphDynaSlot* from, GFxGlyphDynaSlot* glyphDynaSlot, __int16 newWidth /* src: GUESS (medium) */) {
    Struct_140ea0c90_i* i = (Struct_140ea0c90_i*)from;
    for (;;) {
        char* unk20 = (char*)i->nextInBand;
        GFxGlyphSlotQueue_releaseSlot(self, i);
        if ((char*)i != (char*)from) {
            char* unk10 = (char*)i->glyphNode;
            *(void**)unk10 = self->freeGlyphs;
            self->freeGlyphs = unk10;
            ((Struct_140ea0c90_unk00*)i->prev)->next = i->next;
            *(void**)i->next = i->prev;
            --*(int*)&self->SlotQueueSize;
            if ((i->textureFlags & 0x4000) == 0) {
                i->prevActive->unk30 = i->nextActive;
                i->nextActive->unk28 = i->prevActive;
            }
            i->prevInBand->unk20 = i->nextInBand;
            i->nextInBand->unk18 = i->prevInBand;
            i->prev = self->freeSlots;
            self->freeSlots = (GFxGlyphDynaSlot*)i;
        }
        if ((char*)i == (char*)glyphDynaSlot)
            break;
        i = (Struct_140ea0c90_i*)unk20;
    }
    GFxGlyphNode* root = from->pRoot;
    from->w = newWidth;
    root->Rect_w = newWidth;
    ((Struct_140ea0c90_unk00*)from->pPrev)->next = from->pNext;
    *(void**)from->pNext = from->pPrev;
    from->pNext = self->slotQueueTail;
    from->pPrev = &self->SlotQueue;
    void** result = (void**)self->slotQueueTail;
    *result = from;
    self->slotQueueTail = from;
    return result;
}
