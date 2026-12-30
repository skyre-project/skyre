// name: GFxTextEditorKit::ScrollToPosition  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.686, 3 matched callees agree; declared bool GFxTextEditorKit::ScrollToPosition(unsigned __int64,bool,bool))
// Computes a clamped float/int result from the state at (*(uint32_t*)(self + 0x10)) and returns whether any follow-up update applies.
#include "types/ScaleformTextEditState.h"
#include "types/Struct_140e4b740.h"
#include "types/BSTask.h"
#include <intrin.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e53520_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e53520_state {
    unsigned char _pad_0[0x70];
    unsigned int unk70;                 // 70
    float unk74;                        // 74
    float unk78;                        // 78
    float unk7C;                        // 7C
    float unk80;                        // 80
    int unk84;                          // 84
    unsigned char _pad_88[0x13C];
    unsigned char unk1C4;  // 1C4
    unsigned char _pad_1C5[0x1];
    unsigned char unk1C6;  // 1C6
    unsigned char _pad_1C7[0x1];
};
static_assert(sizeof(Struct_140e53520_state) == 0x1C8, "Struct_140e53520_state layout");
}

extern "C" char GFxTextEditorKit_CalcCursorRectOnScreen(BSTask* a, unsigned long long b, float* c, unsigned* d, void* e, char f, int* g);  // 140e511a0
extern "C" unsigned GFxTextDocView_GetBottomVScroll(char* p);  // 140e4c7b0
extern "C" bool Scaleform_Render_Text_DocView_GetExactCharBoundaries(Struct_140e4b740* p, float* out, unsigned long long n);  // 140e4d140
extern "C" bool GFxTextDocView_SetHScrollOffset(Struct_140e4b740* t, unsigned n);  // 140e4fd80
extern "C" char GFxTextDocView_SetVScrollOffset(Struct_140e4b740* p, unsigned n);  // 140e50060
extern "C" char Scaleform_Render_Text_DocView_SetBottomVScroll(char* p, unsigned n);  // 140e4faf0

extern "C" char sub_140e53520(ScaleformTextEditState* self /* src: GUESS (high) */, size_t count /* src: GUESS (low); src: SCALEFORM_SDK (declared UPInt position) */, char useFlag /* src: GUESS (low) */, char snapToEdge /* src: GUESS (low) */) {
    char result;  // src: GUESS (medium)
    Struct_140e4b740* state;  // src: GUESS (medium)
    float baseX;  // src: GUESS (low)
    float targetX;  // src: GUESS (low)
    float limitX;  // src: GUESS (low)
    float minX;  // src: GUESS (low)
    int penalty;  // src: GUESS (low)
    int delta;  // src: GUESS (low)
    int savedDelta;  // src: GUESS (low)
    bool negative;  // src: GUESS (low)
    bool updated;  // src: GUESS (low)
    unsigned outCountCopy;  // src: GUESS (low)
    int hasFlag;  // src: GUESS (low)
    unsigned outCount;  // src: GUESS (low)
    float bounds[6];  // src: GUESS (low)
    result = 0;
    _mm_storeu_ps(bounds, _mm_setzero_ps());
    if (!GFxTextEditorKit_CalcCursorRectOnScreen((BSTask*)self, count, bounds, &outCount, nullptr, useFlag, &hasFlag))
        return result;
    state = (Struct_140e4b740*)self->lineBuffer;
    baseX = bounds[0];
    targetX = snapToEdge ? bounds[2] : bounds[0] + 20.0f;
    limitX = state->textRight;
    // Nothing to scroll if the target is already inside the clamp window.
    if (limitX >= targetX && state->textBottom >= bounds[3] && bounds[0] >= state->textLeft && bounds[1] >= state->textTop) {
        return result;
    }
    // Bits 0x30 of the flags byte mark the view as busy; skip the update then.
    if ((state->unk1C4 & 0x30) != 0)
        return result;
    penalty = 0x4B0;
    delta = state->hScrollOffset;
    if (hasFlag)
        penalty = 0;
    savedDelta = state->hScrollOffset;
    if (targetX <= limitX) {
        minX = state->textLeft;
        if (minX <= bounds[0])
            goto LABEL_22;
        delta -= penalty + (int)(minX - bounds[0]);
        negative = delta < 0;
    } else {
        _mm_storeu_ps(bounds, _mm_setzero_ps());
        delta += (int)((baseX - limitX) + (float)penalty);
        if (count && Scaleform_Render_Text_DocView_GetExactCharBoundaries(state, bounds, count - 1) && (int)(bounds[0] - 40.0f) < delta)
            delta = bounds[0] - 40.0f;
        state = (Struct_140e4b740*)self->lineBuffer;
        negative = delta < 0;
    }
    if (negative)
        delta = 0;
LABEL_22:
    if ((state->layoutFlags & 8) == 0 || delta < savedDelta) {
        updated = GFxTextDocView_SetHScrollOffset(state, delta);
        state = (Struct_140e4b740*)self->lineBuffer;
        result = updated;
    }
    outCountCopy = outCount;
    if (outCount < state->firstVisibleLine)
        return result | GFxTextDocView_SetVScrollOffset(state, outCount);
    if (outCountCopy > GFxTextDocView_GetBottomVScroll((char*)state))
        return result | Scaleform_Render_Text_DocView_SetBottomVScroll((char*)self->lineBuffer, outCountCopy);
    return result;
}
