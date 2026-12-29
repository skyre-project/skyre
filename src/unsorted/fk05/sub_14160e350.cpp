// name: UIWidget::UpdateLayoutRect  // src: GUESS (confidence: low) (switches on state 4/5, computes text-height bounds from child, dispatches vtable +0x40 rect update)
// sub_14160e350: updates UI widget bounds and dispatches virtual rect update (+0x40) for states 4 and 5
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14160e350_child_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14160e350_child_2 {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x20];          // 58  src: SHAPE (embedded object: address only)
    unsigned char unk78[0x20];          // 78  src: SHAPE (embedded object: address only)
    unsigned char unk98[0x8];           // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14160e350_child_2) == 0xA0, "Struct_14160e350_child_2 layout");
}

namespace {
// Struct_14160e350_child: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14160e350_child {
    unsigned char _pad_0[0xC];
    float unk0C;  // 0C
    unsigned char _pad_10[0x4];
    float unk14;  // 14
    unsigned char _pad_18[0x58];
    unsigned long long unk70;  // 70
    unsigned char _pad_78[0x18];
    unsigned long long unk90;  // 90
    unsigned char _pad_98[0x48];
    unsigned char unkE0;  // E0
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
    Struct_14160e350_first* unk00;  // 00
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
    unsigned int unk00;                 // 00
    float unk04;                        // 04
    float unk08;                        // 08
    unsigned char _pad_C[0x8];
    float unk14;                        // 14
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    int unk24;                          // 24
    Struct_14160e350_a1_unk28* unk28;   // 28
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
extern "C" float* MeasureTextExtent(char* self, float* out, void* p3, float p4, const TC* p5);  // 141182970
extern "C" float sub_1415f5080(char* a1);
extern "C" float UIText_MeasureSelectedString_f50e0(char* a1);  // 1415f50e0

extern "C" void sub_14160e350(Struct_14160e350_a1* a1) {
    uint32_t state = a1->unk00;
    RectF rect;

    if (state == 5) {
        Struct_14160e350_child* child = (Struct_14160e350_child*)a1->unk28->unk08;
        _mm_storeu_ps(&a1->unk14, _mm_loadu_ps(&child->unk0C));

        float x = a1->unk04;
        a1->unk18 = a1->unk08;
        a1->unk14 = x;
        a1->unk1C = (float)(unsigned int)(0x60E - 15 * a1->unk24) + x;

        float width = child->unk14 - child->unk0C;
        float textH;
        if (child->unkE0 != 0) {
            float out1[2];
            void* str = ((Struct_14160e350_child_2*)child)->unk78;
            if (child->unk90 >= 0x10) {
                str = *(void**)str;
            }
            MeasureTextExtent(g_pGFxDrawTextManager, out1, str, width, (const TC*)((Struct_14160e350_child_2*)child)->unk98);
            textH = out1[1];
        } else {
            float out2[2];
            void* str = ((Struct_14160e350_child_2*)child)->unk58;
            if (child->unk70 >= 0x10) {
                str = *(void**)str;
            }
            MeasureTextExtent(g_pGFxDrawTextManager, out2, str, width, (const TC*)((Struct_14160e350_child_2*)child)->unk98);
            textH = out2[1];
        }

        a1->unk20 = (textH + a1->unk18) + 200.0f;

        float indent = (float)(unsigned int)(15 * a1->unk24);
        float x1 = (indent + a1->unk14) + 50.0f;
        float x2 = (indent + a1->unk1C) + 50.0f;
        a1->unk14 = x1;
        a1->unk1C = x2;

        float extra = (float)(unsigned int)((a1->unk50 >> 1) + 15);
        float nx1 = x1 + extra;
        float nx2 = extra + a1->unk1C;
        a1->unk14 = nx1;
        a1->unk1C = nx2;

        float y1 = a1->unk18;
        rect.x2 = nx2;
        float y2 = a1->unk20;
        rect.y1 = y1;
        rect.y2 = y2;
        rect.x1 = nx1;
    } else {
        if (state != 4) {
            return;
        }
        Struct_14160e350_child* child = (Struct_14160e350_child*)a1->unk28->unk08;
        _mm_storeu_ps(&a1->unk14, _mm_loadu_ps(&child->unk0C));

        float x = a1->unk04;
        a1->unk18 = a1->unk08;
        a1->unk14 = x;
        a1->unk1C = (float)(unsigned int)(0x60E - 15 * a1->unk24) + x;

        float h = sub_1415f5080((char*)child);
        Struct_14160e350_pair* pair = (Struct_14160e350_pair*)a1->unk28;
        a1->unk20 = (h + 200.0f) + a1->unk18;

        float indent = (float)(unsigned int)(15 * a1->unk24);
        Struct_14160e350_first* first = pair->unk00;
        void (**vtbl)(void*, RectF*) = (void (**)(void*, RectF*))first->unk00;

        float x2 = indent + a1->unk1C;
        float x1 = indent + a1->unk14;
        a1->unk1C = x2;

        float nx2 = x2 + 50.0f;
        float nx1 = x1 + 50.0f;
        a1->unk1C = nx2;
        a1->unk14 = nx1;

        float y1 = a1->unk18;
        rect.x2 = nx2;
        float y2 = a1->unk20;
        rect.y1 = y1;
        rect.y2 = y2;
        rect.x1 = nx1;

        vtbl[8](first, &rect);

        float w = UIText_MeasureSelectedString_f50e0(*(char**)a1->unk28);
        float fx1 = w + a1->unk14;
        float fx2 = w + a1->unk1C;
        a1->unk14 = fx1;
        a1->unk1C = fx2;

        rect.x1 = fx1;
        float fy1 = a1->unk18;
        rect.x2 = fx2;
        float fy2 = a1->unk20;
        rect.y1 = fy1;
        rect.y2 = fy2;
    }

    char* target = a1->unk28->unk08;
    (*(void (**)(void*, RectF*))(*(char**)target + 0x40))(target, &rect);
}
