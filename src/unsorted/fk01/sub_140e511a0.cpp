// name: GetScrolledViewRect  // src: GUESS (confidence: low) (wraps sub_140e50e80, then offsets the output rect by scroll and view offsets read from the owner obj)
// sub_140e511a0: delegates to sub_140e50e80 and adjusts the output 2D rect by scroll/view offsets
#include "types/BSTask.h"
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
struct BSTask;

namespace {
// Struct_140e511a0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e511a0_p {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x3C];  // +48
    unsigned int unk84;  // 84
};
static_assert(sizeof(Struct_140e511a0_p) == 0x88, "Struct_140e511a0_p layout");
}

namespace {
// Struct_140e511a0_p1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e511a0_p1 {
    unsigned char _pad_0[0x74];
    float unk74;                        // 74
    float unk78;                        // 78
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
extern "C" long long GFxTextDocView_GetViewRect(void* a1);  // 140e4df10
extern "C" bool sub_140e50e80(BSTask* a1, unsigned long long a2, void* a3, void* a4, void* a5, bool a6, void* a7);

extern "C" bool sub_140e511a0(BSTask* a1, uint64_t a2, float* a3, uint32_t* a4, uint32_t* a5, bool a6, uint32_t* a7) {
    bool res = sub_140e50e80(a1, a2, a3, a4, a5, a6, a7);
    if (res) {
        Struct_140e511a0_p* p = (Struct_140e511a0_p*)*(uintptr_t*)&a1->unk10;
        uint32_t offX = p->unk84;
        uint32_t offY = GFxTextLineBuffer_GetVScrollOffsetInTwips((const Container*)&p->unk48[0]);

        RectF* r = (RectF*)a3;
        r->OffsetBy(-(float)offX, -(float)offY);

        const Point2* v = (const Point2*)GFxTextDocView_GetViewRect((void*)*(long long*)&a1->unk10);

        Struct_140e511a0_p1* p1 = (Struct_140e511a0_p1*)*(uintptr_t*)&a1->unk10;
        r->tl.OffsetBy(p1->unk74 - v->x, p1->unk78 - v->y);

        Struct_140e511a0_p1* p2 = (Struct_140e511a0_p1*)*(uintptr_t*)&a1->unk10;
        r->br.OffsetBy(p2->unk74 - v->x, p2->unk78 - v->y);

        r->tl.OffsetBy(v->x, v->y);
        r->br.OffsetBy(v->x, v->y);
    }
    return res;
}
