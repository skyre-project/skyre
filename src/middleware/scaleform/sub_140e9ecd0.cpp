// name: GFxGlyphSlotQueue::Clear  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.645; declared void GFxGlyphSlotQueue::Clear(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e9ecd0: reset/teardown of container object (free tables, relink self-lists, zero fields)
#include "types/Struct_140e9e220.h"
#include "types/GFxGlyphSlotQueue.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e9ecd0_reloadedGlyphHTable: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e9ecd0_reloadedGlyphHTable {
    unsigned char _pad_0[0x10];
    unsigned long long nextIndex;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140e9ecd0_result_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e9ecd0_result_el {
    unsigned char bands[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140e9ecd0_result_el) == 0x10, "Struct_140e9ecd0_result_el layout");
}

namespace {
// Struct_140e9ecd0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e9ecd0_v10 {
    unsigned char _pad_0[0x18];
    char* prev;                        // 18  src: GUESS (medium)
    char* next;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e9ecd0_v10) == 0x28, "Struct_140e9ecd0_v10 layout");
}

namespace {
// Struct_140e9ecd0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e9ecd0_v11 {
    unsigned char _pad_0[0x23B8];
    char* next;  // 23B8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e9ecd0_v11) == 0x23C0, "Struct_140e9ecd0_v11 layout");
}

namespace {
// Struct_140e9ecd0_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e9ecd0_v13 {
    unsigned char _pad_0[0x1BC8];
    char* next;  // 1BC8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e9ecd0_v13) == 0x1BD0, "Struct_140e9ecd0_v13 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long sub_140e9ecd0(GFxGlyphSlotQueue* self) {
    Struct_140e9e220* glyphHTable = (Struct_140e9e220*)self->GlyphHTable;
    Struct_140e9ecd0_result_el* result;
    if (glyphHTable) {
        long long offset = 0;
        unsigned long long remaining = glyphHTable->unk08 + 1;
        do {
            char* reloadedGlyphHTable = (char*)self->GlyphHTable;
            if (((Struct_140e9ecd0_reloadedGlyphHTable*)((char*)reloadedGlyphHTable + offset))->nextIndex != 0xFFFFFFFFFFFFFFFEull)
                *(unsigned long long*)(reloadedGlyphHTable + offset + 0x10) = 0xFFFFFFFFFFFFFFFEull;
            offset += 0x28;
            --remaining;
        } while (remaining);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->GlyphHTable);
        self->GlyphHTable = 0;
    }
    unsigned int innerIndex = 0;
    self->SlotQueue = &self->SlotQueue;
    self->slotQueueTail = &self->SlotQueue;
    result = (Struct_140e9ecd0_result_el*)&self->ActiveSlots;
    self->unk88 = &self->ActiveSlots;
    self->activeSlotsTail = &self->ActiveSlots;
    while (innerIndex < self->NumUsedBands) {
        unsigned int slotIndex = innerIndex++;
        unsigned long long slotOffset = 5 * (unsigned long long)slotIndex;
        result = (Struct_140e9ecd0_result_el*)((long long)self->Bands + 8);
        Struct_140e9ecd0_v10* unk00 = (Struct_140e9ecd0_v10*)result[slotOffset].bands;
        unk00->prev = (char*)unk00;
        unk00->next = (char*)unk00;
    }
    Struct_140e9ecd0_v11* slots = (Struct_140e9ecd0_v11*)self->Slots;
    if (slots) {
        char* unk23B8;
        do {
            unk23B8 = slots->next;
            result = (Struct_140e9ecd0_result_el*)((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, slots);
            slots = (Struct_140e9ecd0_v11*)unk23B8;
        } while (unk23B8);
    }
    self->Slots = 0;
    self->unk28 = 0;
    self->unk30 = 0x7F;
    self->freeSlots = 0;
    Struct_140e9ecd0_v13* glyphs = (Struct_140e9ecd0_v13*)self->Glyphs;
    if (glyphs) {
        char* unk1BC8;
        do {
            unk1BC8 = glyphs->next;
            result = (Struct_140e9ecd0_result_el*)((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, glyphs);
            glyphs = (Struct_140e9ecd0_v13*)unk1BC8;
        } while (unk1BC8);
    }
    self->Glyphs = 0;
    self->unkB0 = 0;
    self->unkB8 = 0x7F;
    self->freeGlyphs = 0;
    self->SlotQueueSize = 0;
    self->NumUsedBands = 0;
    return (long long)result;
}
