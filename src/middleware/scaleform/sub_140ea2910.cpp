// name: GFxGlyphSlotQueue::splitSlot  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.738; declared void GFxGlyphSlotQueue::splitSlot(GFxGlyphDynaSlot *,unsigned int))
#include "types/GFxGlyphSlotQueue.h"
#include "types/Struct_140ea2820.h"
#include "types/Struct_140ea0ae0.h"

namespace {
// Struct_140ea2910_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ea2910_result {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140ea2910_result) == 0x30, "Struct_140ea2910_result layout");
}

extern "C" void* GFxGlyphSlotQueue_initNewSlot(void* self, void* p, short a, short b);  // 140ea0510

extern "C" long long sub_140ea2910(GFxGlyphSlotQueue* glyphSlotQueue, Struct_140ea0ae0* slot, short splitAt /* src: GUESS (medium) */) {
    GFxGlyphSlotQueue* self = glyphSlotQueue;
    Struct_140ea0ae0* n = slot;
    Struct_140ea0ae0* r = (Struct_140ea0ae0*)GFxGlyphSlotQueue_initNewSlot(glyphSlotQueue, n->unk38, splitAt + (short)n->unk42, (short)n->unk44 - splitAt);
    Struct_140ea2820* unk10 = n->unk10;
    n->unk44 = splitAt;
    unk10->unk2C = splitAt;
    *(void**)&r->unk08 = self->unk50;
    *(void**)&r->unk00 = &self->SlotQueue;
    Struct_140ea0ae0* p = (Struct_140ea0ae0*)self->unk50;
    p->unk00 = r;
    self->unk50 = r;
    ++self->SlotQueueSize;
    Struct_140ea0ae0* unk20 = n->unk20;
    r->unk18 = n;
    r->unk20 = unk20;
    unk20->unk18 = r;
    n->unk20 = r;
    *(void**)&r->unk30 = self->unk90;
    *(void**)&r->unk28 = &self->ActiveSlots;
    Struct_140ea2910_result* result = (Struct_140ea2910_result*)self->unk90;
    result->unk28 = r;
    self->unk90 = r;
    return (long long)result;
}
