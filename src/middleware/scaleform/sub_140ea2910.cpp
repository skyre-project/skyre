// name: GFxGlyphSlotQueue::splitSlot  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.738; declared void GFxGlyphSlotQueue::splitSlot(GFxGlyphDynaSlot *,unsigned int))
#include "types/GFxGlyphSlotQueue.h"
#include "types/Struct_140ea2820.h"
#include "types/Struct_140ea0ae0.h"

namespace {
// Struct_140ea2910_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ea2910_result {
    unsigned char _pad_0[0x28];
    void* prevActive;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ea2910_result) == 0x30, "Struct_140ea2910_result layout");
}

extern "C" void* GFxGlyphSlotQueue_initNewSlot(void* self, void* p, short a, short b);  // 140ea0510

extern "C" long long sub_140ea2910(GFxGlyphSlotQueue* glyphSlotQueue, Struct_140ea0ae0* slot, short splitAt /* src: GUESS (medium) */) {
    GFxGlyphSlotQueue* self = glyphSlotQueue;
    Struct_140ea0ae0* n = slot;
    Struct_140ea0ae0* r = (Struct_140ea0ae0*)GFxGlyphSlotQueue_initNewSlot(glyphSlotQueue, n->band, splitAt + (short)n->startX, (short)n->width - splitAt);
    Struct_140ea2820* unk10 = n->glyphRoot;
    n->width = splitAt;
    unk10->width = splitAt;
    *(void**)&r->next = self->slotQueueTail;
    *(void**)&r->prev = &self->SlotQueue;
    Struct_140ea0ae0* p = (Struct_140ea0ae0*)self->slotQueueTail;
    p->prev = r;
    self->slotQueueTail = r;
    ++self->SlotQueueSize;
    Struct_140ea0ae0* unk20 = n->nextInBand;
    r->prevInBand = n;
    r->nextInBand = unk20;
    unk20->prevInBand = r;
    n->nextInBand = r;
    *(void**)&r->nextActive = self->activeSlotsTail;
    *(void**)&r->prevActive = &self->ActiveSlots;
    Struct_140ea2910_result* result = (Struct_140ea2910_result*)self->activeSlotsTail;
    result->prevActive = r;
    self->activeSlotsTail = r;
    return (long long)result;
}
