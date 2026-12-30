// name: I_bottomBar::UpdateLayout  // src: GUESS (confidence: medium) (positions child at self+0x60 and parent via vtbl, computing a ratio-based rect; a layout pass)
// UI layout update: positions UI_image3 child (vtbl dispatch otherwise) and UI_bottomBar parent (vtbl dispatch otherwise).
#include "types/Struct_1415e4ea0.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415e4ea0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415e4ea0_unk00 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415e4ea0_unk00) == 0x48, "Struct_1415e4ea0_unk00 layout");
}

namespace {
// Struct_1415e4ea0_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e4ea0_child {
    Struct_1415e4ea0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int x;                 // 0C  src: GUESS (medium)
    unsigned int y;                 // 10  src: GUESS (medium)
    unsigned int width;                 // 14  src: GUESS (medium)
    unsigned int height;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1415e4ea0_child) == 0x20, "Struct_1415e4ea0_child layout");
}

namespace {
// Struct_1415e4ea0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e4ea0_self {
    long long unk00;  // 00
    unsigned char _pad_8[0x4];
    unsigned int unk0C;                 // 0C
    float unk10;                        // 10
    unsigned int unk14;                 // 14
    float unk18;                        // 18
    unsigned char _pad_1C[0x44];
    void* unk60;  // 60
};
static_assert(sizeof(Struct_1415e4ea0_self) == 0x68, "Struct_1415e4ea0_self layout");
}

extern "C" char DAT_141b5c3a0[];
extern "C" char DAT_141b59880[];
extern "C" char DAT_141b59790[];
extern "C" float DAT_141b5c084;
extern "C" float DAT_141b5bf24;
extern "C" int DAT_1420db8a4;
extern "C" float DAT_1420db8b8;

extern "C" long long sub_1415e4ea0(Struct_1415e4ea0* self /* src: GUESS (high) */) {
    Struct_1415e4ea0_child* child = (Struct_1415e4ea0_child*)self->unk60;  // src: GUESS (medium)
    union {
        __m128 q;
        float f[4];
    } layout;  // src: GUESS (low)
    layout.q = *(__m128*)kVec4_0_Neg100_3840_130;
    // scale factor used for the child and parent rects
    float ratio = (float)g_MenuManager_UpdateViewportLayout_int_3 / g_MenuManager_UpdateViewportLayout_float;  // src: GUESS (low)
    if ((char*)child->vtbl == UI_image3_vftable) {
        // known child type: write its rect directly
        child->x = 0;
        child->y = 0xC2C80000u;
        child->width = 0x45700000u;
        child->height = 0x43020000u;
    } else {
        // otherwise let the child lay itself out via its vtable
        (*(void (**)(void*, void*))(child->vtbl)->unk40)(child, &layout);
    }
    Struct_1415e4ea0_unk00* parent = (Struct_1415e4ea0_unk00*)self->unk00;  // src: GUESS (medium)
    layout.f[2] = kFloat_3840;
    layout.f[0] = 0.0f;
    layout.f[3] = ratio;
    layout.f[1] = ratio - kFloat_130;
    if ((char*)parent != UI_bottomBar_vftable) {
        return (*(long long (**)(void*, void*))parent->unk40)(self, &layout);
    }
    self->unk10 = ratio - kFloat_130;
    self->unk18 = ratio;
    self->unk0C = 0;
    self->unk14 = 0x45700000u;
    return (long long)parent;  // src: GUESS (low)
}
