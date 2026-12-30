// name: BoxSizer::UpdateLayoutRect  // src: GUESS (confidence: medium) (computes four layout floats from rect deltas and item count, stores them into owner, dispatches vfun)
// Sizing mpBoxSizer rect update: compute 4 floats from rect delta, store/dispatch, then tail-call vfunc[3].
#include "global_names.h"  // global names

namespace {
// Struct_141619a60_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141619a60_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141619a60_unk00) == 0x20, "Struct_141619a60_unk00 layout");
}

namespace {
// Struct_141619a60_outRect: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141619a60_outRect {
    unsigned char _pad_0[0x8];
    float itemWidth;                        // 08  src: GUESS (medium)
    float itemHeight;                        // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141619a60_outRect) == 0x10, "Struct_141619a60_outRect layout");
}

namespace {
// Struct_141619a60_vtbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141619a60_vtbl {
    unsigned char _pad_0[0x40];
    void* unk40;  // 40
    unsigned char _pad_48[0x68];
    void* unkB0;  // B0
};
static_assert(sizeof(Struct_141619a60_vtbl) == 0xB8, "Struct_141619a60_vtbl layout");
}

namespace {
// Struct_141619a60_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141619a60_owner {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    float left;                        // 0C  src: GUESS (medium)
    float top;                        // 10  src: GUESS (medium)
    float right;                        // 14  src: GUESS (medium)
    float bottom;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x3C];
    long long itemsBegin;                    // 58  src: GUESS (medium)
    long long itemsEnd;                    // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_141619a60_owner) == 0x68, "Struct_141619a60_owner layout");
}
extern "C" char DAT_141b5a398[];

extern "C" long long sub_141619a60(Struct_141619a60_outRect* outRect /* src: GUESS (medium) */, float* inRect /* src: GUESS (medium) */) {
    float height = inRect[3] - inRect[1];  // src: GUESS (medium)
    float right = (inRect[2] - inRect[0]) - outRect->itemWidth;  // src: GUESS (medium)
    Struct_141619a60_owner* owner = (Struct_141619a60_owner*)*(char**)outRect;  // src: GUESS (medium)
    float itemCount = (float)(unsigned)((owner->itemsEnd - owner->itemsBegin) >> 3);  // src: GUESS (medium)
    float left = right - itemCount * outRect->itemWidth;  // src: GUESS (medium)
    float topBase = height - outRect->itemHeight;  // src: GUESS (medium)
    float bottom = height + 93.0f;  // src: GUESS (medium)
    float top = topBase + 83.0f;  // src: GUESS (medium)
    float rectOut[4];  // src: GUESS (medium)
    rectOut[0] = left;
    rectOut[1] = top;
    rectOut[2] = right;
    rectOut[3] = bottom;
    Struct_141619a60_vtbl* vtbl = (Struct_141619a60_vtbl*)owner->vtbl;  // src: GUESS (medium)
    if ((char*)vtbl == Sizing_mpBoxSizer_vftable) {
        // owner has the expected vtable: store the rect in its fields, then notify via slot 0x b0
        owner->left = left;
        owner->top = top;
        owner->right = right;
        owner->bottom = bottom;
        (((void (*)(void*, void*))vtbl->unkB0))(owner, Sizing_mpBoxSizer_vftable);
    } else {
        (((void (*)(void*, void*))vtbl->unk40))(owner, rectOut);
    }
    owner = (Struct_141619a60_owner*)*(char**)outRect;
    return (*(long long (**)(void*, float))((Struct_141619a60_unk00*)owner->vtbl)->unk18)(owner, 0.01f);
}
