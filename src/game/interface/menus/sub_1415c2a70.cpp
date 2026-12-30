// name: Menu_PlaceImageCentered  // src: GUESS (confidence: low) (walks parent offsets to position a UI image rect centered at a point, then clears a flag)
// sub_1415c2a70: walks parent chain of a1->0x58 offsets, places UI_image3 rect (vtable-gated, else virtual dispatch), clears a1+0x78.
#include "global_names.h"  // global names

namespace {
// Struct_1415c2a70_image_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415c2a70_image_2 {
    unsigned char _pad_0[0xC];
    unsigned char origin[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1415c2a70_image_2) == 0x10, "Struct_1415c2a70_image_2 layout");
}

namespace {
// Struct_1415c2a70_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415c2a70_unk00 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415c2a70_unk00) == 0x48, "Struct_1415c2a70_unk00 layout");
}

namespace {
// Struct_1415c2a70_ret: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415c2a70_ret {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415c2a70_ret) == 0x40, "Struct_1415c2a70_ret layout");
}

namespace {
// Struct_1415c2a70_parent: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c2a70_parent {
    unsigned char _pad_0[0xC];
    float offsetX;                        // 0C  src: GUESS (medium)
    float offsetY;                        // 10  src: GUESS (medium)
    unsigned char _pad_14[0x1C];
    void* parent;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c2a70_parent) == 0x38, "Struct_1415c2a70_parent layout");
}

namespace {
// Struct_1415c2a70_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c2a70_self {
    unsigned char _pad_0[0x58];
    void* image;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x18];
    unsigned char unk78;  // 78
    unsigned char _pad_79[0x7];
};
static_assert(sizeof(Struct_1415c2a70_self) == 0x80, "Struct_1415c2a70_self layout");
}

namespace {
// Struct_1415c2a70_image: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c2a70_image {
    Struct_1415c2a70_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xC];
    float width;                        // 14  src: GUESS (low)
    unsigned int height;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x14];
    Struct_1415c2a70_parent* parent;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c2a70_image) == 0x38, "Struct_1415c2a70_image layout");
}

namespace {
// Struct_1415c2a70_img: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c2a70_img {
    Struct_1415c2a70_ret* unk00;  // 00
    unsigned char _pad_8[0x4];
    float left;                        // 0C  src: GUESS (medium)
    float top;                        // 10  src: GUESS (medium)
    float right;                        // 14  src: GUESS (medium)
    float bottom;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1415c2a70_img) == 0x20, "Struct_1415c2a70_img layout");
}
extern "C" char DAT_141b59880[];

namespace {
struct Loc {
    void* p;
    float f;
    float g;
};
}

extern "C" void** sub_1415c2a70(Struct_1415c2a70_self* self /* src: GUESS (high) */, float* pos /* src: GUESS (medium) */, float width /* src: GUESS (medium) */, float height /* src: GUESS (medium) */) {
    Struct_1415c2a70_image* image = (Struct_1415c2a70_image*)self->image;  // src: GUESS (medium)
    float y = pos[1];  // src: GUESS (medium)
    float x = pos[0];  // src: GUESS (medium)
    Struct_1415c2a70_parent* parent = image->parent;  // src: GUESS (medium)
    if (parent) {
        do {
            // accumulate each ancestor's offset so the point is in the image's local space
            x = x - parent->offsetX;
            y = y - parent->offsetY;
            parent = (Struct_1415c2a70_parent*)parent->parent;
        } while (parent);
    }
    float half = 0.5f;  // src: GUESS (high)
    Loc loc;  // src: GUESS (medium)
    loc.p = 0;
    loc.f = width;
    loc.g = 20.0f;
    if (image->vtbl == (void*)UI_image3_vftable) {
        image->width = width;
        *(void**)((Struct_1415c2a70_image_2*)image)->origin = 0;
        image->height = 0x41a00000u;
    } else {
        // non-default image type: dispatch through its own vtable
        (*(void (**)(void*, void*))(image->vtbl)->unk40)(image, &loc);
    }
    Struct_1415c2a70_img* img = (Struct_1415c2a70_img*)self->image;  // src: GUESS (medium)
    float cx = width * half + x;  // src: GUESS (medium)
    float cy = height * half + y;  // src: GUESS (medium)
    Struct_1415c2a70_ret* ret = img->unk00;  // src: GUESS (medium)
    if ((void**)ret == (void**)UI_image3_vftable) {
        float rx = img->left;  // src: GUESS (medium)
        float ry = img->top;  // src: GUESS (medium)
        float rw = img->right;  // src: GUESS (medium)
        float rh = img->bottom;  // src: GUESS (medium)
        // shift the rect so its center lands on (cx, cy)
        float dx = cx - ((rx + rw) * half);  // src: GUESS (medium)
        float dy = cy - ((ry + rh) * half);  // src: GUESS (medium)
        img->left = rx + dx;
        img->right = rw + dx;
        img->top = ry + dy;
        img->bottom = rh + dy;
    } else {
        ret = (Struct_1415c2a70_ret*)(*(void** (**)(void*, float, float))ret->unk38)(img, cx, cy);
    }
    self->unk78 = 0;
    return (void**)ret;  // src: GUESS (low)
}
