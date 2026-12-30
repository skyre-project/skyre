// name: GFxTextEditorKit::SetCursorPos  // src: SCALEFORM_SDK (called from a matched function 0.764, 3 matched callees agree; declared void GFxTextEditorKit::SetCursorPos(unsigned __int64,bool))
// sub_140e536d0: clamp/adjust cursor at obj+0x30 via lookup, update flags/counters, notify.
#include "types/Struct_140e522a0.h"
#include "types/GFxTextDocView.h"
#include "types/Struct_140e51dd0.h"
#include "types/ScaleformTextEditState.h"

namespace {
// Struct_140e536d0_lineBuffer: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e536d0_lineBuffer {
    unsigned char _pad_0[0x10];
    void* styledText;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e536d0_lineBuffer) == 0x18, "Struct_140e536d0_lineBuffer layout");
}
extern "C" unsigned long long StyledText_GetTextLength(void*);  // 140e40800
extern "C" void* sub_140e51dd0(ScaleformTextEditState*, unsigned long long, unsigned long long*);
extern "C" void GFxTextEditorKit_ScrollToPosition(ScaleformTextEditState*, unsigned long long, bool, bool);  // 140e53520
extern "C" void GFxTextDocView_SetDefaultTextAndParaFormat(void*, unsigned long long);  // 140e4fc20
extern "C" char GFxTextDocView_SetSelection(GFxTextDocView*, unsigned long long, unsigned long long);  // 140e4fe30

extern "C" char sub_140e536d0(ScaleformTextEditState* self /* src: GUESS (medium) */, unsigned long long cursor /* src: GUESS (medium) */, bool notify /* src: GUESS (medium) */) {
    unsigned long long pos = cursor;  // src: GUESS (medium) -- working copy of the cursor
    if (cursor != 0xFFFFFFFFFFFFFFFFULL) {
        unsigned long long limit = StyledText_GetTextLength(((Struct_140e536d0_lineBuffer*)self->lineBuffer)->styledText);  // src: GUESS (medium) -- upper bound from owner
        unsigned short flags = self->stateFlags;  // src: GUESS (medium)
        if (pos > limit)
            pos = limit;
        unsigned short flagsSet = flags | 8;  // src: GUESS (medium)
        unsigned short flagsOut = flags & 0xFFF7;  // src: GUESS (medium)
        if (!(*(char*)&self->stateFlags & 1))
            flagsOut = flagsSet;
        self->stateFlags = flagsOut;
        Struct_140e522a0* owner = (Struct_140e522a0*)self->lineBuffer;  // src: GUESS (medium)
        self->unk58 = 0;
        if (owner->unk30) {
            unsigned long long foundPos;  // src: GUESS (medium) -- out-param of sub_140e51dd0
            Struct_140e51dd0* entry = (Struct_140e51dd0*)sub_140e51dd0(self, pos, &foundPos);  // src: GUESS (medium)
            if (entry) {
                unsigned short entryFlags = entry->unk04;  // src: GUESS (low)
                if ((entryFlags & 0xF000) != 0x1000 && foundPos != pos) {
                    if (pos < self->cursorPos)
                        pos = foundPos;
                    else
                        pos = foundPos + ((unsigned long long)entryFlags >> 12);
                }
            }
        }
    }
    self->cursorPos = pos;
    self->unk50 += 0xFFFF;
    self->unk68 = 0xBF800000;
    if (pos != 0xFFFFFFFFFFFFFFFFULL) {
        GFxTextEditorKit_ScrollToPosition(self, pos, true, (((char*)self)[0x89] & 1) != 0);
        GFxTextDocView_SetDefaultTextAndParaFormat(self->lineBuffer, self->cursorPos);
    }
    unsigned short flagsNow = self->stateFlags;  // src: GUESS (medium)
    char ret = (unsigned char)flagsNow >> 1;  // src: GUESS (medium) -- return value
    if ((flagsNow & 2) != 0) {
        GFxTextDocView* state = (GFxTextDocView*)self->lineBuffer;  // src: GUESS (medium)
        if (!notify) {
            unsigned long long cur = self->cursorPos;  // src: GUESS (medium)
            return GFxTextDocView_SetSelection(state, cur, cur);
        }
        if ((flagsNow & 0x60) != 0) {
            unsigned long long target = self->cursorPos;  // src: GUESS (medium)
            if (state->EndSelection == target)
                return ret;  // src: GUESS (low)
            return GFxTextDocView_SetSelection(state, (uint64_t)state->BeginSelection, target);
        }
        unsigned long long cur2 = self->cursorPos;  // src: GUESS (medium)
        if ((uint64_t)state->BeginSelection != cur2 || state->EndSelection != cur2)
            return GFxTextDocView_SetSelection(state, cur2, cur2);
    }
    return ret;  // src: GUESS (low)
}
