// name: GFxTextEditorKit::CalcCursorRectOnScreen  // src: GUESS (confidence: high) (takes the line buffer cursor rectangle and applies horizontal and vertical scroll and the view rectangle)
// sub_140e511a0: delegates to sub_140e50e80 and adjusts the output 2D rect by scroll/view offsets
#include "types/BSTask.h"
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
struct BSTask;

namespace {
// Struct_140e511a0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e511a0_p {
    unsigned char _pad_0[0x48];
    unsigned char lineBuffer[0x3C];  // +48  src: GUESS (medium)
    unsigned int offX;  // 84  src: GUESS (low)
};
static_assert(sizeof(Struct_140e511a0_p) == 0x88, "Struct_140e511a0_p layout");
}

namespace {
// Struct_140e511a0_p1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e511a0_p1 {
    unsigned char _pad_0[0x74];
    float viewLeft;                        // 74  src: GUESS (low)
    float viewTop;                        // 78  src: GUESS (low)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_140e511a0_p1) == 0x80, "Struct_140e511a0_p1 layout");
}

namespace {
struct Container;

struct Point2 {
    float x;
    float y;

    __forceinline void OffsetBy(float dx, float dy) {
        x += dx;
        y += dy;
    }
};

struct RectF {
    Point2 tl;
    Point2 br;

    __forceinline void OffsetBy(float dx, float dy) {
        tl.x += dx;
        br.x += dx;
        tl.y += dy;
        br.y += dy;
    }
};
}  // namespace

extern "C" unsigned int GFxTextLineBuffer_GetVScrollOffsetInTwips(const void* self);  // 140e332c0
extern "C" long long GFxTextDocView_GetViewRect(void* self);  // 140e4df10
extern "C" bool sub_140e50e80(BSTask* textCtx, unsigned long long targetPos, void* outRect, void* outLineIdx, void* outGlyphIdx, bool a6, void* outFlags);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140e511a0(BSTask* taskHost /* src: GUESS (medium) */, uint64_t keyId /* src: GUESS (medium) */, float* rectOut /* src: GUESS (medium) */, uint32_t* offsetXOut /* src: GUESS (medium) */, uint32_t* offsetYOut /* src: GUESS (medium) */, bool isFinal /* src: GUESS (medium) */, uint32_t* flagsOut /* src: GUESS (medium) */) {
    bool res = sub_140e50e80(taskHost, keyId, rectOut, offsetXOut, offsetYOut, isFinal, flagsOut);
    if (res) {
        Struct_140e511a0_p* p = (Struct_140e511a0_p*)*(uintptr_t*)&taskHost->priority;
        uint32_t offX = p->offX;
        uint32_t offY = GFxTextLineBuffer_GetVScrollOffsetInTwips((const Container*)&p->lineBuffer[0]);

        RectF* r = (RectF*)rectOut;
        r->OffsetBy(-(float)offX, -(float)offY);

        const Point2* v = (const Point2*)GFxTextDocView_GetViewRect((void*)*(long long*)&taskHost->priority);

        Struct_140e511a0_p1* hostViewA = (Struct_140e511a0_p1*)*(uintptr_t*)&taskHost->priority;
        r->tl.OffsetBy(hostViewA->viewLeft - v->x, hostViewA->viewTop - v->y);

        Struct_140e511a0_p1* hostViewB = (Struct_140e511a0_p1*)*(uintptr_t*)&taskHost->priority;
        r->br.OffsetBy(hostViewB->viewLeft - v->x, hostViewB->viewTop - v->y);

        r->tl.OffsetBy(v->x, v->y);
        r->br.OffsetBy(v->x, v->y);
    }
    return res;
}
