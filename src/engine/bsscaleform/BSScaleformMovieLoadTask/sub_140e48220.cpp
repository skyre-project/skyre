// name: AdvanceRecord  // src: GUESS (confidence: low) (advances an 8-byte cursor, latches a nibble count at +0x94, then calls a post-step helper)
// sub_140e48220 -- advance a cursor by one 8-byte record; latch/validate a nibble count, then tail-call the post-step helper.
#include "types/Struct_140e2f7d0.h"

namespace {
// Struct_140e48220_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e48220_self_2 {
    unsigned char _pad_0[0x94];
    unsigned int pendingAdvance;  // 94  src: GUESS (low)
};
static_assert(sizeof(Struct_140e48220_self_2) == 0x98, "Struct_140e48220_self_2 layout");
}

namespace {
// Struct_140e48220_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e48220_cursor {
    unsigned char _pad_0[0x4];
    unsigned short packedLength;  // 04  src: GUESS (low)
    unsigned char _pad_6[0x2];
    unsigned char nextGlyph[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned short nextPackedLength;               // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140e48220_cursor) == 0xE, "Struct_140e48220_cursor layout");
}

namespace {
// Struct_140e48220_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e48220_self {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned char _pad_10[0x84];
    unsigned int unk94;  // 94
};
static_assert(sizeof(Struct_140e48220_self) == 0x98, "Struct_140e48220_self layout");
}
extern "C" bool GHighlighterPosIterator_IsFinished(void*);  // 140e77690
extern "C" char* GHighlighterPosIterator_add(void*, void*);  // 140e76010
extern "C" void GFxTextLineBuffer_GlyphIterator_UpdateDesc(void*);  // 140e33f40
extern "C" void sub_140e48220(Struct_140e2f7d0* self) {
    // self is not typed: the header has no member at +0x94 to access.
    Struct_140e48220_cursor* cursor = (Struct_140e48220_cursor*)self->currentGlyph;  // src: GUESS (medium)
    if (cursor && (unsigned long long)cursor < (unsigned long long)self->glyphsEnd) {
        unsigned nibbleCount = (((Struct_140e48220_self_2*)self)->pendingAdvance);  // src: GUESS (medium)
        if (nibbleCount == 0) {
            // Latch the count from the record's high nibble field when not yet set.
            nibbleCount = cursor->packedLength >> 12;
            (((Struct_140e48220_self_2*)self)->pendingAdvance) = nibbleCount;
        }
        self->currentGlyph = &cursor->nextGlyph;
        if ((cursor->nextPackedLength & 0xf000) && nibbleCount && GHighlighterPosIterator_IsFinished(&self->highlightIterator) == 0) {
            GHighlighterPosIterator_add(&self->highlightIterator, (void*)(((Struct_140e48220_self_2*)self)->pendingAdvance));
            // Clear the latched count so the next record re-latches it.
            (((Struct_140e48220_self_2*)self)->pendingAdvance) = 0;
        }
        GFxTextLineBuffer_GlyphIterator_UpdateDesc(self);
    }
}
