// Scaleform__Render__Text__HighlighterPosIterator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Scaleform__Render__Text__HighlighterPosIterator.h
#include "types/Scaleform__Render__Text__HighlighterPosIterator.h"
#include "types/GFxTextHighlighter.h"
#include "types/Struct_140e75ee0.h"

namespace {
// Struct_140e770e0_entry_b: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140e770e0_entry_b {
    unsigned long long startIndex;           // 00  src: GUESS (medium)
    unsigned long long length;           // 08  src: GUESS (medium)
    unsigned char _pad_10[0x4];
    int unk14;  // 14
};
}
namespace {
// Struct_140e770e0_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e770e0_unk00 {
    unsigned char _pad_0[0x30];
    unsigned char rangeEntries[0x8];  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140e770e0_unk00) == 0x38, "Struct_140e770e0_unk00 layout");
}
namespace {
// Struct_140e770e0_entry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140e770e0_entry {
    unsigned char _pad_0[0x4];
    int valB;                          // 04  src: GUESS (low)
    unsigned char entryFlags;                // 08  src: GUESS (low)
    unsigned char _pad_9[0x37];
};
static_assert(sizeof(Struct_140e770e0_entry) == 0x40, "Struct_140e770e0_entry layout");
}
namespace {
// Struct_140e770e0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e770e0_self {
    unsigned char _pad_0[0x44];
    int unk44;  // 44
    unsigned char _pad_48[0x4];
    int unk4C;  // 4C
};
static_assert(sizeof(Struct_140e770e0_self) == 0x50, "Struct_140e770e0_self layout");
}

// sub_140e770e0  name: Scaleform::Render::Text::HighlighterPosIterator::InitCurDesc  // src: FO4_PDB (?InitCurDesc@HighlighterPosIterator@Text@Render@Scaleform@@AEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 14.4, gap 13.1)
// sub_140e770e0: scan 0x40-byte range entries covering state->cur; fill result fields (flags, values), or zero them when cur >= limit.
void Scaleform__Render__Text__HighlighterPosIterator::InitCurDesc() {
    SKD_FN(140e770e0);
    Struct_140e75ee0* self /* src: GUESS (low) */ = (Struct_140e75ee0*)this;
    unsigned long long cur = self->currentPos;  // src: GUESS (medium)
    if (cur < self->endPos) {
        GFxTextHighlighter* ranges = (GFxTextHighlighter*)self->unk00;  // src: GUESS (low)
        unsigned char flags = 0;  // src: GUESS (medium)
        int valA = 0;  // src: GUESS (low)
        int valB = 0;  // src: GUESS (low)
        unsigned long long count = ranges->Highlighters_Size;  // src: GUESS (medium)
        int valC = 0;  // src: GUESS (low)
        if (count) {
            Struct_140e770e0_entry* entry = (Struct_140e770e0_entry*)((Struct_140e770e0_unk00*)ranges->Highlighters)->rangeEntries;  // src: GUESS (low)
            do {
                unsigned long long size = ((Struct_140e770e0_entry_b*)entry)[-1].length;  // src: GUESS (medium)
                unsigned long long start /* src: GUESS (medium) */;
                bool /* src: GUESS (medium) */ hit;
                bool inRange = 1;  // src: GUESS (medium)
                // range test: cur must lie in [start, start + size)
                if (!size || (start = ((Struct_140e770e0_entry_b*)entry)[-1].startIndex, cur < start) || (hit = cur < start + size, inRange = 1, !hit))
                    inRange = 0;
                if (inRange) {
                    unsigned char entryFlags = entry->entryFlags;  // src: GUESS (medium)
                    if ((entryFlags & 7) != 0)
                        flags = (entryFlags & 7) | (flags & 0xF8);
                    if ((entryFlags & 8) != 0) {
                        valC = ((Struct_140e770e0_entry_b*)entry)[-1].unk14;
                        flags |= 8;
                    }
                    if ((entryFlags & 0x10) != 0) {
                        valA = *(int*)entry;
                        flags |= 0x10;
                    }
                    if ((entryFlags & 0x20) != 0) {
                        valB = entry->valB;
                        flags |= 0x20;
                    }
                }
                ++entry;
                --count;
            } while (count);
        }
        self->unk18 = 0xFFFFFFFFFFFFFFFFull;
        self->unk20 = 0;
        self->unk28 = 0xFFFFFFFFFFFFFFFFull;
        self->descStartPos = 0;
        self->descLength = 0;
        *(unsigned int*)&self->unk40 = 0;
        ((Struct_140e770e0_self*)self)->unk44 = valC;
        *(int*)&self->textColor = valA;
        ((Struct_140e770e0_self*)self)->unk4C = valB;
        self->highlightFlags = flags;
        self->descLength = 1;
        self->descStartPos = cur;
        *(unsigned int*)&self->unk40 = 0;
    } else {
        self->textColor = 0;
        *(unsigned*)&((Struct_140e770e0_self*)self)->unk44 = 0;
        self->highlightFlags = 0;
        self->descLength = 0;
        self->descStartPos = cur;
        *(unsigned int*)&self->unk40 = 0;
    }
}
