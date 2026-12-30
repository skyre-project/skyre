// name: GFxMorphCharacterDef::Tessellate  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.701, 2 matched callees agree; declared void GFxMorphCharacterDef::Tessellate(GFxMeshSet *,float,GFxDisplayContext &,GFxScale9GridInfo *)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e7abc0: update node a1 with transform a3 under owner a4, optional child a5, and walk its sub-entries
#include "types/GFxMeshCacheManager.h"
#include "types/GFxMeshSet.h"
#include "types/GFxScale9GridInfo.h"
#include "types/GFxDisplayContext.h"
#include "types/GFxMorphCharacterDef.h"
#include "types/GFxMorphCharacterDef__Path.h"
#include <stddef.h>

namespace {
struct Struct_140e7abc0_v8;
}

namespace {
// Struct_140e7abc0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e7abc0_unk20 {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x8];  // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e7abc0_unk20) == 0x78, "Struct_140e7abc0_unk20 layout");
}

// GFxMorphCharacterDef::Path in sub_140e7abc0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140e7abc0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e7abc0_v8 {
    unsigned char _pad_0[0x10];
    unsigned char compoundShape[0x68];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk78;                // 78
};
static_assert(sizeof(Struct_140e7abc0_v8) == 0x79, "Struct_140e7abc0_v8 layout");
}

extern "C" unsigned int GCompoundShape_ctor(char* a);  // 140e62ae0
extern "C" void GCompoundShape_SetCurveTolerance(char* a, float f);  // 140e636a0
extern "C" void ComputeQuantizationScale(char* a, float* p, float f);  // 140e68470
extern "C" void GFxScale9GridInfo_Compute(char* a);  // 140dedb80
extern "C" float* GFxScale9GridInfo_AdjustBounds(char* a, float* out, float* b);  // 140deda30
extern "C" void GFxShapeBase_AddShapeToMesh(char* self, char* meshSet, char* v9, char* context, char* src);  // 140e26380
extern "C" void GFxMorphCharacterDef_Path_AddForTessellation(char* elem, char* shape);  // 140e784b0
extern "C" void GFxScale9GridInfo_ComputeImgAdjustMatrices(char* a);  // 140deea00
extern "C" void GFxMeshSet_SetImgAdjustMatrices(char* a, char* p);  // 140e68270

extern "C" void sub_140e7abc0(GFxMorphCharacterDef* self, GFxMeshSet* meshSet, float tolerance, GFxDisplayContext* context, GFxScale9GridInfo* scale9GridInfo) {
    Struct_140e7abc0_v8* unk20 = (Struct_140e7abc0_v8*)context->pMeshCacheManager->pRenderGen;
    char* pcompoundShape = (char*)&unk20->compoundShape;
    GCompoundShape_ctor(pcompoundShape);
    GCompoundShape_SetCurveTolerance(pcompoundShape, tolerance);
    unk20->unk78 = (self->Shape_Flags >> 3) & 1;
    if (self->Shape_Flags & 0x10) {
        float f = (*(float (**)(void*))((Struct_140e7abc0_unk20*)self->Shape)->unk70)(&self->Shape);
        ComputeQuantizationScale((char*)meshSet, &self->Shape_Bound_Left, f);
    }
    if (scale9GridInfo) {
        GFxScale9GridInfo_Compute((char*)scale9GridInfo);
        if (self->Shape_Flags & 0x10) {
            float f = (*(float (**)(void*))((Struct_140e7abc0_unk20*)self->Shape)->unk70)(&self->Shape);
            float adjustedBounds[4];
            float* p = GFxScale9GridInfo_AdjustBounds((char*)scale9GridInfo, adjustedBounds, &self->Shape_Bound_Left);
            ComputeQuantizationScale((char*)meshSet, p, f);
        }
    }
    unsigned long long n = (uint64_t)self->Paths_Size;
    if (n) {
        unsigned long long off = 0;
        do {
            GFxMorphCharacterDef__Path* path = (GFxMorphCharacterDef__Path*)((char*)self->Paths + off);
            if (path->NewShape) {
                GFxShapeBase_AddShapeToMesh((char*)&self->Shape, (char*)meshSet, pcompoundShape, (char*)context, (char*)scale9GridInfo);
                GCompoundShape_ctor(pcompoundShape);
            } else {
                GFxMorphCharacterDef_Path_AddForTessellation((char*)path, pcompoundShape);
            }
            off += 0x38;
            --n;
        } while (n);
    }
    GFxShapeBase_AddShapeToMesh((char*)&self->Shape, (char*)meshSet, pcompoundShape, (char*)context, (char*)scale9GridInfo);
    GCompoundShape_ctor(pcompoundShape);
    if (scale9GridInfo) {
        if (scale9GridInfo->imgAdjustmentCount) {
            GFxScale9GridInfo_ComputeImgAdjustMatrices((char*)scale9GridInfo);
            GFxMeshSet_SetImgAdjustMatrices((char*)meshSet, (char*)&scale9GridInfo->ImgAdjustments);
        }
    }
}
