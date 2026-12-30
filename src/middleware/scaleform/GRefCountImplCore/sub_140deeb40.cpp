// name: GFxScale9GridInfo::ComputeImgAdjustRects  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.736, 4 matched callees agree; declared void GFxScale9GridInfo::ComputeImgAdjustRects(GCompoundShape const &,GFxFillStyle const *,unsigned __int64))
#include "types/GCompoundShape.h"
#include "types/GFxFillStyle.h"
#include "types/Struct_140dee560.h"

namespace {
// Struct_140deeb40_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140deeb40_v12 {
    unsigned char _pad_0[0x4];
    float boundsTop;                        // 04  src: GUESS (medium)
    float boundsRight;                        // 08  src: GUESS (medium)
    float boundsBottom;                        // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140deeb40_v12) == 0x10, "Struct_140deeb40_v12 layout");
}

namespace {
// Struct_140deeb40_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140deeb40_v14 {
    unsigned char _pad_0[0x4];
    float boundsTop;                        // 04  src: GUESS (medium)
    float boundsRight;                        // 08  src: GUESS (medium)
    float boundsBottom;                        // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140deeb40_v14) == 0x10, "Struct_140deeb40_v14 layout");
}

namespace {
// Struct_140deeb40_unk168_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140deeb40_unk168_el {
    unsigned char bounds[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_140deeb40_unk168_el) == 0x28, "Struct_140deeb40_unk168_el layout");
}

namespace {
// Struct_140deeb40_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140deeb40_v10 {
    unsigned char _pad_0[0x10];
    int leftStyle;                          // 10  src: GUESS (medium)
    int rightStyle;                          // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140deeb40_v10) == 0x18, "Struct_140deeb40_v10 layout");
}
extern "C" void GArrayData_Resize_eef40(long long* self, unsigned long long size);  // 140deef40
extern "C" void GCompoundShape_ExpandPathBounds(char* a1, float* a2, float* a3, float* a4, float* a5);  // 140e62d40

// sub_140deeb40: iterate entries of a2 and dispatch per-index fixups via sub_140e62d40.
extern "C" void sub_140deeb40(Struct_140dee560* self, GCompoundShape* shape /* src: GUESS (medium) */, GFxFillStyle* pfillStyles, unsigned long long fillStylesNum) {
    unsigned int i;
    for (i = 0; i < shape->Paths; ++i) {
        char** tbl = (char**)shape->Paths_Pages;
        Struct_140deeb40_v10* path = (Struct_140deeb40_v10*)(tbl[(unsigned long long)i >> 6] + ((unsigned long long)(i & 0x3f) << 5));
        long long unk10 = path->leftStyle;
        if ((int)unk10 >= 0 && (((char*)pfillStyles)[unk10 * 0x38] & 0x50) != 0) {
            if ((long long)self->unk170 == 0) {
                GArrayData_Resize_eef40((long long*)&self->imgAdjustments, fillStylesNum);
                unk10 = path->leftStyle;
            }
            Struct_140deeb40_v12* unk00 = (Struct_140deeb40_v12*)((Struct_140deeb40_unk168_el*)self->imgAdjustments)[(int)unk10].bounds;
            GCompoundShape_ExpandPathBounds((char*)path, (float*)unk00, &unk00->boundsTop, &unk00->boundsRight, &unk00->boundsBottom);
        }
        long long unk14 = path->rightStyle;
        if ((int)unk14 >= 0 && (((char*)pfillStyles)[unk14 * 0x38] & 0x50) != 0) {
            if ((long long)self->unk170 == 0) {
                GArrayData_Resize_eef40((long long*)&self->imgAdjustments, fillStylesNum);
                unk14 = path->rightStyle;
            }
            Struct_140deeb40_v14* unk00 = (Struct_140deeb40_v14*)((Struct_140deeb40_unk168_el*)self->imgAdjustments)[(int)unk14].bounds;
            GCompoundShape_ExpandPathBounds((char*)path, (float*)unk00, &unk00->boundsTop, &unk00->boundsRight, &unk00->boundsBottom);
        }
    }
}
