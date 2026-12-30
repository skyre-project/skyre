// name: UIWidget::UpdateLayoutRect  // src: GUESS (confidence: low) (switches on state 4/5, computes text-height bounds from child, dispatches vtable +0x40 rect update)
// sub_14160e350: updates UI widget bounds and dispatches virtual rect update (+0x40) for states 4 and 5
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14160e350_child_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14160e350_child_2 {
    unsigned char _pad_0[0x58];
    unsigned char text[0x20];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char alternateText[0x20];          // 78  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char textStyle[0x8];           // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14160e350_child_2) == 0xA0, "Struct_14160e350_child_2 layout");
}

namespace {
// Struct_14160e350_child: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14160e350_child {
    unsigned char _pad_0[0xC];
    float left;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x4];
    float right;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x58];
    unsigned long long textCapacity;  // 70  src: GUESS (medium)
    unsigned char _pad_78[0x18];
    unsigned long long alternateCapacity;  // 90  src: GUESS (medium)
    unsigned char _pad_98[0x48];
    unsigned char usesAlternate;  // E0  src: GUESS (medium)
    unsigned char _pad_E1[0x7];
};
static_assert(sizeof(Struct_14160e350_child) == 0xE8, "Struct_14160e350_child layout");
}

namespace {
struct Struct_14160e350_first;
}

namespace {
// Struct_14160e350_first: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14160e350_first {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14160e350_first) == 0x8, "Struct_14160e350_first layout");
}

namespace {
// Struct_14160e350_pair: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14160e350_pair {
    Struct_14160e350_first* component;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14160e350_pair) == 0x8, "Struct_14160e350_pair layout");
}

namespace {
// Struct_14160e350_a1_unk28: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14160e350_a1::unk28; class not known)
struct Struct_14160e350_a1_unk28 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_14160e350_a1_unk28) == 0x10, "Struct_14160e350_a1_unk28 layout");
}

namespace {
// Struct_14160e350_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14160e350_a1 {
    unsigned int state;                 // 00  src: GUESS (low)
    float x;                        // 04  src: GUESS (medium)
    float y;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x8];
    float left;                        // 14  src: GUESS (medium)
    float top;                        // 18  src: GUESS (medium)
    float right;                        // 1C  src: GUESS (medium)
    float bottom;                        // 20  src: GUESS (medium)
    int depth;                          // 24  src: GUESS (low)
    Struct_14160e350_a1_unk28* target;   // 28  src: GUESS (low)
    unsigned char _pad_30[0x20];
    unsigned int unk50;  // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_14160e350_a1) == 0x58, "Struct_14160e350_a1 layout");
}

namespace {
struct TC {
    char pad[0x40];
};
struct RectF {
    float x1;
    float y1;
    float x2;
    float y2;
};
}

extern "C" char* DAT_14369ade0;
extern "C" float* MeasureTextExtent(char* self, float* out, void* text, float scale, const TC* style);  // 141182970
extern "C" float sub_1415f5080(char* self);
extern "C" float UIText_MeasureSelectedString_f50e0(char* self);  // 1415f50e0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14160e350(Struct_14160e350_a1* layoutState /* src: GUESS (medium) */) {
    uint32_t state = layoutState->state;
    RectF rect;

    if (state == 5) {
        Struct_14160e350_child* child = (Struct_14160e350_child*)layoutState->target->unk08;
        _mm_storeu_ps(&layoutState->left, _mm_loadu_ps(&child->left));

        float x = layoutState->x;
        layoutState->top = layoutState->y;
        layoutState->left = x;
        layoutState->right = (float)(unsigned int)(0x60E - 15 * layoutState->depth) + x;

        float width = child->right - child->left;
        float textH;
        if (child->usesAlternate != 0) {
            float out1[2];
            void* str = ((Struct_14160e350_child_2*)child)->alternateText;
            if (child->alternateCapacity >= 0x10) {
                str = *(void**)str;
            }
            MeasureTextExtent(g_pGFxDrawTextManager, out1, str, width, (const TC*)((Struct_14160e350_child_2*)child)->textStyle);
            textH = out1[1];
        } else {
            float out2[2];
            void* str = ((Struct_14160e350_child_2*)child)->text;
            if (child->textCapacity >= 0x10) {
                str = *(void**)str;
            }
            MeasureTextExtent(g_pGFxDrawTextManager, out2, str, width, (const TC*)((Struct_14160e350_child_2*)child)->textStyle);
            textH = out2[1];
        }

        layoutState->bottom = (textH + layoutState->top) + 200.0f;

        float indent = (float)(unsigned int)(15 * layoutState->depth);
        float indentedLeft = (indent + layoutState->left) + 50.0f;
        float indentedRight = (indent + layoutState->right) + 50.0f;
        layoutState->left = indentedLeft;
        layoutState->right = indentedRight;

        float extra = (float)(unsigned int)((layoutState->unk50 >> 1) + 15);
        float paddedLeft = indentedLeft + extra;
        float paddedRight = extra + layoutState->right;
        layoutState->left = paddedLeft;
        layoutState->right = paddedRight;

        float rowTop = layoutState->top;
        rect.x2 = paddedRight;
        float rowBottom = layoutState->bottom;
        rect.y1 = rowTop;
        rect.y2 = rowBottom;
        rect.x1 = paddedLeft;
    } else {
        if (state != 4) {
            return;
        }
        Struct_14160e350_child* child = (Struct_14160e350_child*)layoutState->target->unk08;
        _mm_storeu_ps(&layoutState->left, _mm_loadu_ps(&child->left));

        float x = layoutState->x;
        layoutState->top = layoutState->y;
        layoutState->left = x;
        layoutState->right = (float)(unsigned int)(0x60E - 15 * layoutState->depth) + x;

        float h = sub_1415f5080((char*)child);
        Struct_14160e350_pair* pair = (Struct_14160e350_pair*)layoutState->target;
        layoutState->bottom = (h + 200.0f) + layoutState->top;

        float indent = (float)(unsigned int)(15 * layoutState->depth);
        Struct_14160e350_first* first = pair->component;
        void (**vtbl)(void*, RectF*) = (void (**)(void*, RectF*))first->unk00;

        float indentedRight = indent + layoutState->right;
        float indentedLeft = indent + layoutState->left;
        layoutState->right = indentedRight;

        float paddedRight = indentedRight + 50.0f;
        float paddedLeft = indentedLeft + 50.0f;
        layoutState->right = paddedRight;
        layoutState->left = paddedLeft;

        float rowTop = layoutState->top;
        rect.x2 = paddedRight;
        float rowBottom = layoutState->bottom;
        rect.y1 = rowTop;
        rect.y2 = rowBottom;
        rect.x1 = paddedLeft;

        vtbl[8](first, &rect);

        float w = UIText_MeasureSelectedString_f50e0(*(char**)layoutState->target);
        float selectedLeft = w + layoutState->left;
        float selectedRight = w + layoutState->right;
        layoutState->left = selectedLeft;
        layoutState->right = selectedRight;

        rect.x1 = selectedLeft;
        float selectedTop = layoutState->top;
        rect.x2 = selectedRight;
        float selectedBottom = layoutState->bottom;
        rect.y1 = selectedTop;
        rect.y2 = selectedBottom;
    }

    char* target = layoutState->target->unk08;
    (*(void (**)(void*, RectF*))(*(char**)target + 0x40))(target, &rect);
}
