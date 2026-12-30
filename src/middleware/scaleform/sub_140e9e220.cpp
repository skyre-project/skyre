// name: GFxGlyphSlotQueue::~GFxGlyphSlotQueue  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.822; declared GFxGlyphSlotQueue::~GFxGlyphSlotQueue(void))
// Tears down the object's owned allocations: marks the +0xe8 entry table as -2, frees blocks and chains via heap vtbl+0x60.
#include "types/Struct_140e9e220.h"
#include "types/GFxGlyphSlotQueue.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e9e220_a: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e9e220_a {
    unsigned char _pad_0[0x10];
    long long nextInChain;  // 10  src: GUESS (low)
};
}

namespace {
// Struct_140e9e220_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e9e220_v7 {
    unsigned char _pad_0[0x1BC8];
    char* nextGlyph;  // 1BC8  src: GUESS (low)
};
static_assert(sizeof(Struct_140e9e220_v7) == 0x1BD0, "Struct_140e9e220_v7 layout");
}

namespace {
// Struct_140e9e220_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e9e220_v9 {
    unsigned char _pad_0[0x23B8];
    char* nextSlot;  // 23B8  src: GUESS (low)
};
static_assert(sizeof(Struct_140e9e220_v9) == 0x23C0, "Struct_140e9e220_v9 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" __int64 sub_140e9e220(GFxGlyphSlotQueue* self);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140e9e220(GFxGlyphSlotQueue* self) {
    Struct_140e9e220* p = (Struct_140e9e220*)self->GlyphHTable;
    if (p) {
        unsigned long long n = p->unk08 + 1;
        unsigned long long off = 0;
        do {
            char* a = (char*)self->GlyphHTable;
            if (((Struct_140e9e220_a*)((char*)a + off))->nextInChain != -2)
                *(long long*)(a + off + 0x10) = -2;
            off += 0x28;
            --n;
        } while (n);
        ((__int64 (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, self->GlyphHTable);
        self->GlyphHTable = 0;
    }
    __int64 result = ((__int64 (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, self->Bands);
    Struct_140e9e220_v7* glyphNode = (Struct_140e9e220_v7*)self->Glyphs;
    char* nextGlyph;
    if (glyphNode) {
        do {
            nextGlyph = glyphNode->nextGlyph;
            result = ((__int64 (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, glyphNode);
            glyphNode = (Struct_140e9e220_v7*)nextGlyph;
        } while (nextGlyph);
    }
    Struct_140e9e220_v9* slotNode = (Struct_140e9e220_v9*)self->Slots;
    char* nextSlot;
    if (slotNode) {
        do {
            nextSlot = slotNode->nextSlot;
            result = ((__int64 (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, slotNode);
            slotNode = (Struct_140e9e220_v9*)nextSlot;
        } while (nextSlot);
    }
    return result;
}
