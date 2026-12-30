// name: GTessellator::AddShape  // src: GUESS (confidence: medium) (clears the tessellator, adds each path of a shape and keeps the largest style number)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e8d9e0: zero-init table fields in *this, then fold per-range max into +0x1AC via sub_140e8e460, tail-call sub_140e8db10.
#include "types/Struct_140e8cd20.h"
#include "types/Struct_140e64390.h"

namespace {
// Struct_140e8d9e0_index_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e8d9e0_index_el {
    unsigned char path[0x20];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140e8d9e0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e8d9e0_a1_2 {
    unsigned char _pad_0[0x1AC];
    unsigned int maxStyle;  // 1AC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e8d9e0_a1_2) == 0x1B0, "Struct_140e8d9e0_a1_2 layout");
}

namespace {
// Struct_140e8d9e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8d9e0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08;  // 08
    unsigned char _pad_9[0x4F];
    unsigned long long vertexCount;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x18];
    unsigned long long pathCount;  // 78  src: GUESS (medium)
    unsigned char _pad_80[0x18];
    unsigned long long unk98;  // 98
    unsigned char _pad_A0[0x18];
    unsigned long long unkB8;  // B8
    unsigned char _pad_C0[0x20];
    unsigned long long unkE0;  // E0
    unsigned char _pad_E8[0x8];
    unsigned long long vertexIndexCount;  // F0  src: GUESS (medium)
    unsigned char _pad_F8[0xB0];
    unsigned long long unk1A8;          // 1A8
    unsigned int minX;                // 1B0  src: GUESS (medium)
    unsigned int minY;                // 1B4  src: GUESS (medium)
    unsigned int maxX;                // 1B8  src: GUESS (medium)
    unsigned int maxY;                // 1BC  src: GUESS (medium)
    unsigned char _pad_1C0[0x20];
    unsigned long long unk1E0;  // 1E0
    unsigned char _pad_1E8[0x90];
    unsigned long long unk278;  // 278
    unsigned char _pad_280[0x18];
    unsigned long long unk298;  // 298
    unsigned char _pad_2A0[0x18];
    unsigned long long unk2B8;  // 2B8
    unsigned char _pad_2C0[0x18];
    unsigned long long unk2D8;  // 2D8
};
static_assert(sizeof(Struct_140e8d9e0_a1) == 0x2E0, "Struct_140e8d9e0_a1 layout");
}
extern "C" void sub_140e8e460(char* self, Struct_140e8cd20* range, unsigned int base);
extern "C" __int64 GTessellator_Monotonize(char* self);  // 140e8db10

extern "C" __int64 sub_140e8d9e0(Struct_140e8d9e0_a1* self, Struct_140e64390* shape /* src: GUESS (medium) */, unsigned int addStyle /* src: GUESS (medium) */) {
    unsigned int index = 0;
    self->minX = 0x7149F2CA;
    self->vertexCount = 0;
    self->pathCount = 0;
    self->unk98 = 0;
    self->unkB8 = 0;
    self->unkE0 = 0;
    self->vertexIndexCount = 0;
    self->unk1E0 = 0;
    self->unk278 = 0;
    self->unk298 = 0;
    self->unk2B8 = 0;
    self->unk2D8 = 0;
    self->unk1A8 = 0;
    self->unk08 = 0;
    self->minY = 0x7149F2CA;
    self->maxX = 0xF149F2CA;
    self->maxY = 0xF149F2CA;
    for (; index < shape->pathCount; ++index) {
        Struct_140e8cd20* path = (Struct_140e8cd20*)&((Struct_140e8d9e0_index_el*)(((char**)shape->pathPages)[((unsigned long long)index >> 6)]))[(index & 0x3F)];
        unsigned int leftStyle = addStyle + path->unk10;
        unsigned int rightStyle = addStyle + path->unk14;
        if (leftStyle != rightStyle) {
            sub_140e8e460((char*)self, path, addStyle);
            unsigned int unk1AC = ((Struct_140e8d9e0_a1_2*)self)->maxStyle;
            if (leftStyle > unk1AC) {
                ((Struct_140e8d9e0_a1_2*)self)->maxStyle = leftStyle;
                unk1AC = leftStyle;
            }
            if (rightStyle > unk1AC)
                ((Struct_140e8d9e0_a1_2*)self)->maxStyle = rightStyle;
        }
    }
    return GTessellator_Monotonize((char*)self);
}
