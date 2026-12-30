// name: GFxMesh::Display  // src: GUESS (confidence: medium) (sets the fill, vertex and index data of a mesh and draws its triangles)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e66a90 -- Scaleform batch submit: for a batch record a1 ({count, part indices[], +0x10 fmt id,
// +0x18/+0x20 index data {ptr,count}}) build the per-part render descriptors (sub_140e05000 into up to 3 0x28-byte
// out records, or sub_140e03fe0 for the single part case), then hand them to the renderer interface
// (vtable +0x128 for multi-part, +0xe0 index upload, +0xf0 draw). a2 = render ctx, a3 = parts base (0x38 stride),
// a8 = optional parallel array (0x18 stride), a9 = multi-part flag.
#include "types/GFxDisplayContext.h"
#include "types/GFxFillStyle.h"
#include "array_element.h"

namespace {
// Struct_140e66a90_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e66a90_self_h {
    unsigned char _pad_0[0x4];
    unsigned char styleIndexes[0x8];  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140e66a90_imgAdjustMatrices_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e66a90_imgAdjustMatrices_el {
    unsigned char matrices[0x18];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140e66a90_unk68: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e66a90_unk68 {
    unsigned char _pad_0[0x18];
    char* renderer;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e66a90_unk68) == 0x20, "Struct_140e66a90_unk68 layout");
}

namespace {
// Struct_140e66a90_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be GFxMesh (confidence: medium), field names from there)
struct Struct_140e66a90_a1 {
    unsigned int StyleCount;                 // 00
    unsigned int index;                 // 04  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int FillType;  // 10
    unsigned char _pad_14[0x4];
    unsigned long long indices;           // 18  src: GUESS (medium)
    unsigned long long indexCount;           // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned char TriangleIndicesCache[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e66a90_a1) == 0x38, "Struct_140e66a90_a1 layout");
}
extern "C" void GFxMatrix2D_SetIdentity(void* out);  // 140d03aa0
extern "C" unsigned char sub_140e05000(char* a, void* out, void* ctx, float f, void* z);
extern "C" long long GFxFillStyle_Apply(unsigned char* self, GFxDisplayContext* a2, float scaleMultiplier, void* s9gImgAdjust);

namespace {
struct Out28 {  // sub_140e05000's 0x28-byte out record (+8 holds a 24-byte cxform built by sub_140d03aa0)
    char b[0x28];
};
struct IdxRec {
    void* p;
    unsigned char flag;
};
}  // namespace

extern "C" long long sub_140e66a90(Struct_140e66a90_a1* self, GFxDisplayContext* object /* src: GUESS (low) */, char* pfills /* src: GUESS (medium) */, unsigned int fillsSize /* src: GUESS (medium) */, unsigned int vertexStartIndex /* src: GUESS (medium) */, unsigned int vertexCount /* src: GUESS (medium) */,
                                   float scaleMultiplier /* src: GUESS (medium) */, char* imgAdjustMatrices /* src: GUESS (medium) */, char useEdgeAA /* src: GUESS (medium) */) {
    long long result = (long long)(void*)object->pRenderConfig;
    char* r15 = ((Struct_140e66a90_unk68*)(void*)object->pRenderConfig)->renderer;
    if (self->indexCount == 0)
        return result;
    if (useEdgeAA) {
        Out28 outs[3];
        for (int k = 0; k < 3; ++k)
            GFxMatrix2D_SetIdentity(outs[k].b + 8);
        void* ptrs[3] = {0, 0, 0};
        if (fillsSize) {
            unsigned int i = 0;
            if (self->StyleCount) {
                do {
                    unsigned int idx = *ARRAY_ELEMENT(unsigned int, ((Struct_140e66a90_self_h*)self)->styleIndexes, i);
                    char* z = imgAdjustMatrices ? (char*)&((Struct_140e66a90_imgAdjustMatrices_el*)imgAdjustMatrices)[idx] : 0;
                    if (idx != 0xffffffffu) {
                        if (sub_140e05000((char*)&((GFxFillStyle*)pfills)[idx], outs[i].b, object, scaleMultiplier, z))
                            ptrs[i] = outs[i].b;
                    }
                    ++i;
                } while (i < self->StyleCount);
            }
        }
        ((void (*)(void*, unsigned int, void*, void*, void*))(*(void***)r15)[0x128 / 8])(
            r15, self->FillType, ptrs[0], ptrs[1], ptrs[2]);
    } else if (fillsSize) {
        unsigned int idx = self->index;
        char* z = imgAdjustMatrices ? (char*)&((Struct_140e66a90_imgAdjustMatrices_el*)imgAdjustMatrices)[idx] : 0;
        GFxFillStyle_Apply((unsigned char*)&((GFxFillStyle*)pfills)[idx], object, scaleMultiplier, z);
    }
    IdxRec idxRec;
    idxRec.p = &self->TriangleIndicesCache;
    idxRec.flag = 0;
    ((void (*)(void*, unsigned long long, unsigned int, unsigned int, void*))(*(void***)r15)[0xe0 / 8])(
        r15, self->indices, *(unsigned int*)&self->indexCount, 1, &idxRec);
    unsigned long long third = self->indexCount / 3;
    return ((long long (*)(void*, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int))(
        *(void***)r15)[0xf0 / 8])(r15, vertexStartIndex, 0, vertexCount, 0, third);
}
