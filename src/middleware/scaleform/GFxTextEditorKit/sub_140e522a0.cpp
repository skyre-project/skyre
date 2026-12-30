// name: GFxTextEditorKit::OnChar  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.628, 1 matched callees agree; declared bool GFxTextEditorKit::OnChar(unsigned long))
// sub_140e522a0: conditional range update on a1 (flags +0x88, range +0x30) via sub_140e49170/sub_140e536d0, then vcall +0x40 on r14->[+0x20].
#include "types/Struct_140e522a0.h"
#include "types/ScaleformTextEditState.h"
#include <windows.h>
#include <stdint.h>

extern "C" unsigned long long Scaleform_Render_Text_DocView_EditCommand(void* self, int mode, void* arg);  // 140e49170
extern "C" void GFxTextEditorKit_SetCursorPos(ScaleformTextEditState* self, unsigned long long v, int zero);  // 140e536d0

namespace {
struct Arg3 {
    unsigned long long a;
    unsigned long long b;
    unsigned short c;
};
struct Arg2 {
    unsigned long long a;
    unsigned short b;
};
inline bool bit(unsigned v, unsigned n) { return ((unsigned char)(v >> n) & 1) != 0; }
}

extern "C" char sub_140e522a0(ScaleformTextEditState* task /* src: GUESS (medium) */, int limit /* src: GUESS (low) */) {
    if (!limit)
        return 0;
    unsigned short flags = task->stateFlags;  // src: GUESS (medium)
    if (bit(flags, 5))  // bit 5 set: range is locked, nothing to do
        return 0;
    unsigned long long range = task->cursorPos;  // src: GUESS (medium)
    Struct_140e522a0* owner = (Struct_140e522a0*)task->lineBuffer;  // src: GUESS (low)
    char changed = 0;  // src: GUESS (high)
    unsigned long long lo = owner->unk38;  // src: GUESS (low)
    unsigned long long hi = owner->unk40;  // src: GUESS (low)
    if (!bit(flags, 0) && (unsigned short)limit >= 0x20) {  // 0x20: minimum limit before adjusting
        unsigned long long delta;
        if (lo != hi)
            goto L10;
        unsigned long long hiAdj = hi + 1;  // src: GUESS (low)
        if (!bit(flags, 7))
            hiAdj = hi;
        hi = hiAdj;
        if (lo == hiAdj) {
            Arg2 a;
            a.a = task->cursorPos;
            a.b = limit;
            delta = Scaleform_Render_Text_DocView_EditCommand(owner, 0, &a);
        } else {
        L10:
            Arg3 a;
            a.c = limit;
            a.a = lo;
            a.b = hi;
            range = Scaleform_Render_Text_DocView_EditCommand(owner, 5, &a);
            delta = hi;
            if (lo < hi)
                delta = lo;
        }
        unsigned long long newRange = delta + range;  // src: GUESS (medium)
        if (task->cursorPos != newRange || lo != newRange || hi != newRange) {
            GFxTextEditorKit_SetCursorPos(task, newRange, 0);
            changed = 1;
        }
        void* target = owner->unk20;  // src: GUESS (low)
        if (target)
            (*(void (**)(void*, void*))(*(char**)target + 0x40))(target, task);
    }
    return changed;  // src: GUESS (low)
}
