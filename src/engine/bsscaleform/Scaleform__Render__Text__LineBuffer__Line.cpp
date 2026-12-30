// Scaleform__Render__Text__LineBuffer__Line: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Scaleform__Render__Text__LineBuffer__Line.h
#include "types/Scaleform__Render__Text__LineBuffer__Line.h"
// sub_140e33640: if bit30 of *this set, call sub_140e336e0 on computed slot and clear sign-selected field; returns sign bit or (v2>>30).
// Opaque_140e33640_slot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e33640_slot;
namespace {
}
extern "C" void GFxTextLineBuffer_ReleasePartOfLine(void* p, unsigned int v, void* q);  // 140e336e0

// sub_140e33640  name: Scaleform::Render::Text::LineBuffer::Line::Release  // src: FO4_PDB (?Release@Line@LineBuffer@Text@Render@Scaleform@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 6.5)
// sub_140e33640: if bit30 of *this set, call sub_140e336e0 on computed slot and clear sign-selected field; returns sign bit or (v2>>30).
unsigned int Scaleform__Render__Text__LineBuffer__Line::Release() {
    SKD_FN(140e33640);
    Scaleform__Render__Text__LineBuffer__Line* self /* src: GUESS (low) */ = this;
    unsigned int flags = self->memSize;  // src: GUESS (medium)
    unsigned int result = flags >> 0x1E;
    if (flags & 0x40000000) {
        bool neg = (flags >> 0x1F) != 0;  // src: GUESS (medium) sign bit selects the variant
        Opaque_140e33640_slot* slot = (Opaque_140e33640_slot*)((char*)self + (neg ? 0x1E : 0x2A));  // src: GUESS (low)
        unsigned int slotKey;  // src: GUESS (low)
        unsigned int slotIndex;  // src: GUESS (low)
        if (neg) {
            slotKey = self->data8GlyphsCount;
        } else {
            slotKey = self->textPosition;
        }
        if (neg) {
            slotIndex = self->data8GlyphsCount;
        } else {
            slotIndex = self->textPosition;
        }
        unsigned long long base = (unsigned long long)((char*)self + (neg ? 0x25 : 0x31));  // src: GUESS (medium)
        void* table = (void*)((base + 8ULL * (unsigned long long)slotIndex) & ~7ULL);  // src: GUESS (low)
        // releases the descriptor slot (ReleaseDescriptorSlots)
        GFxTextLineBuffer_ReleasePartOfLine(slot, slotKey, table);
        result = self->memSize >> 0x1F;
        if ((int)self->memSize >= 0) {
            self->textPosition = 0;
        } else {
            self->data8GlyphsCount = 0;
        }
    }
    return result;
}
