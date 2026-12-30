// name: GFxParagraphFormatter::CheckWordWrap  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.675, 3 matched callees agree; declared bool GFxParagraphFormatter::CheckWordWrap(void))
// sub_140e488e0 -- if the stream cursor's state (1: byte budget exhausted, 2: position reached) says so, try the fast path; else reset cursor state, rebuild chunk table and fold new size into the header word.
#include "types/GFxParagraphFormatter.h"

namespace {
// Struct_140e488e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e488e0_unk00 {
    unsigned char _pad_0[0x1C6];
    unsigned char paragraphFlags;  // 1C6  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e488e0_unk00) == 0x1C7, "Struct_140e488e0_unk00 layout");
}

namespace {
// Struct_140e488e0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e488e0_self {
    unsigned char _pad_0[0xF8];
    unsigned char glyphInserter[0x288];         // F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char savedState[0x8];          // 380  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e488e0_self) == 0x388, "Struct_140e488e0_self layout");
}

namespace {
// Struct_140e488e0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e488e0_unk08 {
    unsigned char _pad_0[0x38];
    unsigned long long startIndex;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e488e0_unk08) == 0x40, "Struct_140e488e0_unk08 layout");
}

namespace {
// Struct_140e488e0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e488e0_unk20 {
    unsigned char _pad_0[0x6];
    unsigned short glyphFlags;  // 06  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e488e0_unk20) == 0x8, "Struct_140e488e0_unk20 layout");
}

namespace {
// Struct_140e488e0_chunkEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e488e0_chunkEntry {
    unsigned char _pad_0[0x8];
    unsigned long long charIndex;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e488e0_chunkEntry) == 0x10, "Struct_140e488e0_chunkEntry layout");
}

namespace {
// Struct_140e488e0_chunkTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e488e0_chunkTable {
    unsigned char _pad_0[0x8];
    unsigned long long entryCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e488e0_chunkTable) == 0x10, "Struct_140e488e0_chunkTable layout");
}
extern "C" char Scaleform_Render_Text_ParagraphFormatter_HandleCustomWordWrap(void*);  // 140e4df70
extern "C" void GFxTextLineBuffer_GlyphInserter_ResetTo(void*, void*);  // 140e33a70
extern "C" void ScaleformTextBlock_assign(void*, void*);  // 140e47e10
extern "C" void* Scaleform_Render_Text_GFxLineCursor_ctor(void*);  // 140e472c0
extern "C" void GFxTextFormattingState_assign(void*, void*);  // 140e47c00
extern "C" void GFxLineCursor_dtor(void*);  // 140e47730
extern "C" char* GFxLineCursor_times(void*);  // 140e48020
extern "C" void Scaleform_Render_Text_ParagraphFormatter_FinalizeLine(void*);  // 140e49670
namespace {
struct Loc {
    unsigned long long a;
    long long b;
    unsigned c, d, e;
};
}
extern "C" bool sub_140e488e0(GFxParagraphFormatter* self) {
    int cursorState = self->unk4A0;  // src: GUESS (medium)
    if (cursorState == 1) {
        if (!(((Struct_140e488e0_unk00*)self->documentView)->paragraphFlags & 8)) return false;
        if (self->unk6F0 != 0) return false;
        int chunkSum = self->unk6E8 + self->unk6E4 + self->unkEC + self->unkE8;  // src: GUESS (low)
        if (!((float)chunkSum > self->unk490 - (float)self->unkF0)) return false;
    } else {
        if (cursorState != 2) return false;
        if (self->unk128 != (unsigned long long)self->unk4A8) return false;
    }
    if (Scaleform_Render_Text_ParagraphFormatter_HandleCustomWordWrap(self)) return true;
    bool rebuilt = false;  // src: GUESS (medium)
    self->unk6E8 = 0;
    Struct_140e488e0_chunkTable* chunkTable = (Struct_140e488e0_chunkTable*)self->unk420;  // src: GUESS (medium)
    if (chunkTable && self->unk428 < chunkTable->entryCount) {
        Loc savedPos;  // src: GUESS (low)
        savedPos.a = self->unk458;
        savedPos.b = self->unk460;
        savedPos.c = self->unk468;
        savedPos.d = self->unk46C;
        savedPos.e = self->unk470;
        GFxTextLineBuffer_GlyphInserter_ResetTo(((Struct_140e488e0_self*)self)->glyphInserter, &savedPos);
        ScaleformTextBlock_assign(&self->lineCursor, &self->savedCursor);
        self->unk6F0 = 0;
        rebuilt = true;
        self->unk49C = 0;
    }
    char scratch[272];  // src: GUESS (low)
    void* scratchRef = Scaleform_Render_Text_GFxLineCursor_ctor(scratch);  // src: GUESS (low)
    GFxTextFormattingState_assign(&self->savedCursor, scratchRef);
    GFxLineCursor_dtor(scratch);
    unsigned long long sizeField = ((Struct_140e488e0_unk08*)self->paragraph)->startIndex;  // src: GUESS (low)
    Struct_140e488e0_chunkEntry* chunkEntry = (Struct_140e488e0_chunkEntry*)GFxLineCursor_times(&self->lineCursor);  // src: GUESS (low)
    unsigned newHeader = (unsigned)sizeField + (unsigned)chunkEntry->charIndex;  // src: GUESS (low)
    if (self->lineCursor) ((Struct_140e488e0_unk20*)self->lineCursor)->glyphFlags |= 8;
    Scaleform_Render_Text_ParagraphFormatter_FinalizeLine(self);
    self->lineCursor = 0;
    self->unk88 = 0;
    self->unk80 = 0;
    self->unk38 = 0;
    self->unk124 = 0;
    self->unk7C = 0;
    self->unk118 = 0;
    self->unk128 = 0;
    self->unk30 = 0;
    int* headerWord = (int*)self->unk18;  // src: GUESS (low)
    self->unk498 = 0;
    if (*headerWord < 0) newHeader = (newHeader ^ headerWord[2]) & 0xffffff ^ headerWord[2];
    headerWord[2] = newHeader;
    if (!rebuilt) return false;
    self->unk78 = 0;
    return true;
}
