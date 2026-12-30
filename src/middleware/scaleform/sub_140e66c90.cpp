// name: GFxMeshSet::Display  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.643, 2 matched callees agree; declared void GFxMeshSet::Display(GFxDisplayParams &,bool))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e66c90 -- Scaleform cached-render-tree-node replay (a1 = cached node, a2 = traversal record as built by
// sub_140e27610, a3 = flag). Rebuilds the cxform (scaled by the node's +0x14 factor), pushes the record matrix to
// the renderer (vtable +0x80), then walks the node's 20-byte batch items (+0x80/+0x88): an item with index != -1
// replays a cached sub-node (sub_140deec70), an item with index == -1 (re)binds the renderer state (vtable +0xd8 /
// sub_140e86e90 / +0x70) and submits its part batches (sub_140e66a90) and fills (sub_140e654c0). Finishes by
// clearing the renderer bindings (vtable +0xd8 and +0xe0 with zero args).
#include "types/GFxDisplayParams.h"
#include "types/GFxDisplayContext.h"
#include "types/GFxMeshSet.h"

namespace {
// Struct_140e66c90_Meshes_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e66c90_Meshes_el {
    unsigned char unk00[0x40];  // 00
};
}

namespace {
// Struct_140e66c90_params: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e66c90_params {
    unsigned char _pad_0[0x68];
    char* renderConfig;  // 68  src: GUESS (medium)
};
}

namespace {
// Struct_140e66c90_Shapes_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e66c90_Shapes_h {
    unsigned char _pad_0[0x4];
    unsigned char strokeCount[0x8];  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140e66c90_items: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140e66c90_items {
    unsigned int meshCount;                 // 00  src: GUESS (medium)
    unsigned int strokeCount;                 // 04  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int gridIndex;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140e66c90_it2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e66c90_it2 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
}

namespace {
// Struct_140e66c90_a2_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e66c90_a2_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_140e66c90_x68: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e66c90_x68 {
    unsigned char _pad_0[0x18];
    char* renderer;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140e66c90_pTexture9Grids_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e66c90_pTexture9Grids_el {
    unsigned char unk00[0x158];  // 00
};
}

namespace {
// Struct_140e66c90_unk08_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e66c90_unk08_el {
    unsigned char unk00[0x38];  // 00
};
}

namespace {
// Struct_140e66c90_unk38_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e66c90_unk38_el {
    unsigned char cachedStroke[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x90];
};
static_assert(sizeof(Struct_140e66c90_unk38_el) == 0x98, "Struct_140e66c90_unk38_el layout");
}

namespace {
// Struct_140e66c90_unk68: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e66c90_unk68 {
    unsigned char _pad_0[0x18];
    char* renderer;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e66c90_unk68) == 0x20, "Struct_140e66c90_unk68 layout");
}

namespace {
// Struct_140e66c90_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e66c90_a2 {
    unsigned char _pad_0[0x30];
    unsigned char colorTransform[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e66c90_a2) == 0x38, "Struct_140e66c90_a2 layout");
}

namespace {
// Struct_140e66c90_v19: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e66c90_v19 {
    unsigned char _pad_0[0x14C];
    unsigned int fillStyleIndex;  // 14C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e66c90_v19) == 0x150, "Struct_140e66c90_v19 layout");
}
extern "C" float* GMatrix2D_Prepend(float* a, const float* b);  // 140d039e0
extern "C" long long GFxVertexArray_ApplyToRenderer(void* self, void* prenderer, long long pcp);  // 140e86e90
extern "C" void GFxTexture9Grid_Display(void* a1, void* context, void* style, void* mtx);  // 140deec70
extern "C" long long GFxMesh_Display(char* a1, char* a2, char* a3, unsigned int a4, unsigned int a5, unsigned int a6,
                                     float a7, char* a8, char a9);
extern "C" unsigned char GFxCachedStroke_Display(void* a1, void* a2, void* a3, void* a4, float a5, float a6, unsigned char a7,
                                                 unsigned char a8, unsigned char a9);

namespace {
struct Cx6 {  // one 24-byte cxform stack object
    float f[6];
};
struct BindRec {  // {ptr, flag} passed to renderer vtable +0xd8 / sub_140e86e90 (pointer to this + 0x70)
    void* p;
    unsigned char flag;
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
#define VF(obj, off) (*(void***)(obj))[(off) / 8]

extern "C" long long sub_140e66c90(GFxMeshSet* self, GFxDisplayParams* params, unsigned char scale9Grid) {
    float f2 = self->ScaleMultiplierInv;
    self->NumStrokes = 0;
    GFxDisplayContext* parent = (GFxDisplayContext*)*(char**)params;
    char* r12 = ((Struct_140e66c90_unk68*)(void*)parent->pRenderConfig)->renderer;
    Cx6 mtx;
    mtx.f[0] = ((float*)&params->Mat_M_)[0];
    mtx.f[1] = ((float*)&params->Mat_M_)[1];
    mtx.f[2] = ((float*)&params->Mat_M_)[2];
    mtx.f[3] = ((float*)&params->Mat_M_)[3];
    mtx.f[4] = params->unk28;
    mtx.f[5] = params->unk2C;
    Cx6 scaleMatrix;
    scaleMatrix.f[0] = f2;
    scaleMatrix.f[1] = 0.0f;
    scaleMatrix.f[2] = 0.0f;
    scaleMatrix.f[3] = 0.0f;
    scaleMatrix.f[4] = f2;
    scaleMatrix.f[5] = 0.0f;
    GMatrix2D_Prepend(mtx.f, scaleMatrix.f);
    ((void (*)(void*, void*))VF(r12, 0x80))(r12, ((Struct_140e66c90_a2*)params)->colorTransform);

    unsigned char usesEdgeAA;
    if (params->Blend > 2)
        usesEdgeAA = 1;
    else
        usesEdgeAA = (0.99699997901916504f > params->unk48) ? 1 : 0;

    unsigned int meshIndex = 0;  // part-batch cursor
    unsigned int strokeIndex = 0;  // fill cursor
    unsigned int index = 0;  // item index
    unsigned char flag = 1;
    float halfPixel = 5.0f / parent->PixelScale;

    if ((self->Shapes_Size)) {
        do {
            unsigned long long r15 = 5ULL * index;
            char* items = (char*)self->Shapes;
            unsigned int idx = ((Struct_140e66c90_items*)(&((unsigned int*)items)[r15]))->gridIndex;
            if (idx == 0xffffffffu) {
                if (flag) {
                    BindRec pcp;
                    pcp.flag = 0;
                    pcp.p = &self->VerticesCache;
                    if (self->Vertices_Size == 0) {
                        if (r12 == (char*)self->VerticesCache && (&self->VerticesCache) != nullptr)
                            ((void (*)(void*, int, int, int, void*))VF(r12, 0xd8))(r12, 0, 0, 0, &pcp);
                    } else {
                        GFxVertexArray_ApplyToRenderer(&self->Vertices_Size, r12, (long long)&pcp);
                    }
                    ((void (*)(void*, void*))VF(r12, 0x70))(r12, &mtx);
                    items = (char*)self->Shapes;
                    flag = 0;
                }
                char* imgAdjustMatrices = (char*)self->pImgAdjustMatrices;
                char* adjustMatrix = 0;
                if (imgAdjustMatrices)
                    adjustMatrix = *(char**)imgAdjustMatrices;
                unsigned int i = 0;
                while (i < ((Struct_140e66c90_items*)(&((unsigned int*)items)[r15]))->meshCount) {
                    unsigned long long cur = meshIndex;
                    if (cur >= (self->Meshes_Size))
                        break;
                    unsigned int fillsSize = params->FillStylesNum;
                    char* pfills = fillsSize ? (char*)(void*)params->pFillStyles : 0;
                    char* it2 = (char*)self->Shapes;
                    GFxMesh_Display((char*)&((Struct_140e66c90_Meshes_el*)self->Meshes)[cur], *(char**)params, pfills, fillsSize,
                                    ((Struct_140e66c90_it2*)(&((unsigned int*)it2)[r15]))->unk08, ((Struct_140e66c90_it2*)(&((unsigned int*)it2)[r15]))->unk0C,
                                    self->ScaleMultiplierInv, adjustMatrix, ((self->EdgeAA)));
                    ++meshIndex;
                    ++i;
                    items = (char*)self->Shapes;
                }
                if (((Struct_140e66c90_items*)(&((unsigned int*)items)[r15]))->strokeCount) {
                    Cx6 offsetMatrix;
                    offsetMatrix.f[0] = mtx.f[0];
                    offsetMatrix.f[1] = mtx.f[1];
                    offsetMatrix.f[3] = mtx.f[3];
                    offsetMatrix.f[4] = mtx.f[4];
                    offsetMatrix.f[2] = mtx.f[2] + halfPixel;
                    offsetMatrix.f[5] = mtx.f[5] + halfPixel;
                    ((void (*)(void*, void*))VF(r12, 0x70))(r12, &offsetMatrix);
                    unsigned int j = 0;
                    if (((unsigned int*)((Struct_140e66c90_Shapes_h*)self->Shapes)->strokeCount)[r15]) {
                        unsigned char canBlend = usesEdgeAA;
                        do {
                            unsigned long long cur = strokeIndex;
                            if (cur >= (self->Strokes_Size))
                                break;
                            char* unk00 = (char*)((Struct_140e66c90_unk38_el*)self->Strokes)[cur].cachedStroke;
                            if (GFxCachedStroke_Display(unk00, *(void**)params, (char*)&((Struct_140e66c90_a2_el*)(*(char**)(void**)&params->pLineStyles))[(unsigned long long)*(unsigned int*)unk00],
                                                        &params->Mat_M_, self->ScaleMultiplier, self->PixelCurveError, self->AllowCxformAddAlpha,
                                                        canBlend, scale9Grid))
                                ++self->NumStrokes;
                            ++j;
                            ++strokeIndex;
                        } while (j < ((unsigned int*)((Struct_140e66c90_Shapes_h*)self->Shapes)->strokeCount)[r15]);
                        r12 = ((Struct_140e66c90_x68*)(((Struct_140e66c90_params*)(*(char**)params))->renderConfig))->renderer;
                    }
                    flag = 1;
                }
            } else {
                Struct_140e66c90_v19* gridRec = (Struct_140e66c90_v19*)&((Struct_140e66c90_pTexture9Grids_el*)(*(char**)self->pTexture9Grids))[idx];
                GFxTexture9Grid_Display(gridRec, *(void**)params, (char*)&((Struct_140e66c90_unk08_el*)(void*)params->pFillStyles)[gridRec->fillStyleIndex], &mtx);
                flag = 1;
            }
            ++index;
        } while ((unsigned long long)index < (self->Shapes_Size));
    }
    ((void (*)(void*, int, int, int, void*))VF(r12, 0xd8))(r12, 0, 0, 0, 0);
    return ((long long (*)(void*, int, int, int, void*))VF(r12, 0xe0))(r12, 0, 0, 0, 0);
}
