// name: GFxTextDocView::GetCursorPosAtPoint  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.715; declared unsigned __int64 GFxTextDocView::GetCursorPosAtPoint(float,float))
// sub_140e4cd90: clears dirty flags, computes a lookup key, and dispatches to sub_140e4cf30 or returns a sentinel.
#include "types/GFxTextDocView.h"

namespace {
// Struct_140e4cd90_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e4cd90_p {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e4cd90_p) == 0x10, "Struct_140e4cd90_p layout");
}

namespace {
// Struct_140e4cd90_entryPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e4cd90_entryPtr {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e4cd90_entryPtr) == 0x10, "Struct_140e4cd90_entryPtr layout");
}

namespace {
// Struct_140e4cd90_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e4cd90_self {
    unsigned char _pad_0[0x50];
    int unk50;  // 50
    unsigned char _pad_54[0x20];
    float unk74;                        // 74
    float unk78;                        // 78
    unsigned char _pad_7C[0x54];
    unsigned char unkD0;  // D0
    unsigned char _pad_D1[0x87];
    float unk158;                       // 158
    float unk15C;                       // 15C
    unsigned char _pad_160[0x68];
    unsigned char unk1C8;  // 1C8
    unsigned char _pad_1C9[0x7];
};
static_assert(sizeof(Struct_140e4cd90_self) == 0x1D0, "Struct_140e4cd90_self layout");
}
extern "C" void Scaleform_Render_Text_DocView_Format(long long self);  // 140e4b740
extern "C" int GFxTextLineBuffer_GetVScrollOffsetInTwips(void* p);  // 140e332c0
extern "C" void* Scaleform_Render_Text_LineBuffer_FindLineAtYOffset(void* self, void* p2, float keyTime);  // 140e32ce0
extern "C" unsigned long long Scaleform_Render_Text_DocView_GetCursorPosInLineByOffset(GFxTextDocView* self, unsigned index, float position);  // 140e4cf30

extern "C" long long sub_140e4cd90(GFxTextDocView* self /* src: GUESS (medium) */, float cursorX /* src: GUESS (low) */, float cursorY /* src: GUESS (low) */) {
    struct Ent {
        long long p;
        long long q;
        int idx;
        int pad;
        unsigned char flag;
    };
    // clear the dirty bits (low 2) once the pending work is handled
    if ((self->RTFlags & 3) != 0) {
        Scaleform_Render_Text_DocView_Format((long long)self);
        self->RTFlags &= 0xFC;
    }
    float offX /* src: GUESS (medium) */ = self->LineBuffer_Geom_VisibleRect_Left - self->ViewRect;
    float offY /* src: GUESS (medium) */ = self->LineBuffer_Geom_VisibleRect_Top - self->ViewRect_Top;
    float localX /* src: GUESS (low) */ = cursorX - offX;
    float localY /* src: GUESS (low) */ = cursorY - offY;
    long long listBase /* src: GUESS (low) */ = (long long)&self->LineBuffer_Lines;
    int count /* src: GUESS (medium) */ = GFxTextLineBuffer_GetVScrollOffsetInTwips((void*)listBase);
    Ent entry;  // src: GUESS (low)
    Scaleform_Render_Text_LineBuffer_FindLineAtYOffset((void*)listBase, &entry, (float)(long long)(unsigned int)count + localY);  // src: GUESS (low)
    Struct_140e4cd90_entryPtr* entryPtr /* src: GUESS (low) */ = (Struct_140e4cd90_entryPtr*)entry.p;
    int entryIdx /* src: GUESS (low) */ = entry.idx;
    // no valid entry found: fall back to a fresh one at the clamped index
    if (!entry.p || (unsigned long long)(unsigned int)entry.idx >= ((Struct_140e4cd90_p*)entry.p)->count || entry.idx < 0) {
        entry.p = listBase;
        entry.q = 0;
        entryPtr = (Struct_140e4cd90_entryPtr*)&self->LineBuffer_Lines;
        long long clampedIdx /* src: GUESS (low) */;
        if (localY > 0.0f)
            clampedIdx = (unsigned int)(*(int32_t*)&self->LineBuffer_Lines_Size - 1);
        else
            clampedIdx = 0;
        entry.idx = clampedIdx;
        entry.pad = 0;
        entry.flag = (self->LineBuffer_Geom_Flags & 4) != 0;
        entryIdx = clampedIdx;
    }
    if (entryPtr && (unsigned long long)(unsigned int)entryIdx < entryPtr->count && entryIdx >= 0)
        return Scaleform_Render_Text_DocView_GetCursorPosInLineByOffset(self, entryIdx, localX);
    return -(long long)(*(int32_t*)&self->LineBuffer_Lines_Size != 0);
}
