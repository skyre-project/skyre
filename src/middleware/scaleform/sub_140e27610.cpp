// name: GFxShapeBase::Display  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.655, 3 matched callees agree; declared void GFxShapeBase::Display(GFxDisplayContext &,GFxCharacter *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e27610 -- Scaleform display-object draw step: build the per-node traversal record (parent context,
// 2x3 cxform copy, 2x4 matrix copy, node id), cull the node against the view bounds when it has no mask
// (a1+0x38 & 0x10) and, if it passes, optionally query a1's vfunc +0x60 (flag 0x40) and hand off to sub_140e271e0.
#include "types/GFxCharacter.h"
#include "types/GFxShapeBase.h"
#include "types/GFxDisplayContext.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e27610_unk68: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e27610_unk68 {
    unsigned char _pad_0[0x24];
    unsigned int renderFlags;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e27610_unk68) == 0x28, "Struct_140e27610_unk68 layout");
}

extern "C" float* GMatrix2D_Prepend(float* a, const float* b);  // 140d039e0
extern "C" void GRenderer_Cxform_Concatenate(float* a, const float* b);  // 140d6e3e0
extern "C" int GFxCharacter_GetActiveBlendMode(void* p);  // 140d33620
extern "C" void GMatrix2D_EncloseTransform(float* self, float* result, float* rect);  // 140d035f0
extern "C" void GFxShapeBase_Display_271e0(GFxShapeBase* self, void* params, bool edgeAADisabled, char* inst);  // 140e271e0

namespace {
#pragma pack(push, 4)
struct Rec {  // one stack object (&v14 is passed to sub_140e271e0)
    void* parent;                       // +0x00
    long long v15;                      // +0x08
    long long v16;                      // +0x10
    float cx[6];                        // +0x18
    float mat[8];                       // +0x30
    int id;                             // +0x50
    long long v23;                      // +0x54 (two floats written by the +0x60 vfunc: +0x54 and +0x58)
};
#pragma pack(pop)
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e27610(GFxShapeBase* self, GFxDisplayContext* context, GFxCharacter* inst) {
    float worldMatrix[6];
    float worldBounds[4];
    float colorTransform[8];
    float* p = (float*)(*(void**)&context->pParentMatrix);
    worldMatrix[0] = p[0];
    worldMatrix[1] = p[1];
    worldMatrix[2] = p[2];
    worldMatrix[3] = p[3];
    worldMatrix[4] = p[4];
    worldMatrix[5] = p[5];
    GMatrix2D_Prepend(worldMatrix, (const float*)&inst->Matrix_1);
    float* q = (float*)(*(void**)&context->pParentCxform);
    colorTransform[0] = q[0];
    colorTransform[1] = q[1];
    colorTransform[2] = q[2];
    colorTransform[3] = q[3];
    colorTransform[4] = q[4];
    colorTransform[5] = q[5];
    colorTransform[6] = q[6];
    colorTransform[7] = q[7];
    GRenderer_Cxform_Concatenate(colorTransform, (const float*)&inst->ColorTransform);
    int id = GFxCharacter_GetActiveBlendMode(inst);
    Rec r;
    r.parent = context;
    r.cx[0] = worldMatrix[0];
    r.cx[1] = worldMatrix[1];
    r.cx[2] = worldMatrix[2];
    r.cx[3] = worldMatrix[3];
    r.v15 = 0;
    r.cx[4] = worldMatrix[4];
    r.v16 = 0;
    r.cx[5] = worldMatrix[5];
    for (int k = 0; k < 8; ++k)
        r.mat[k] = colorTransform[k];
    r.id = id;
    r.v23 = 0;

    bool pass;
    if (context->pParentMatrix3D != nullptr || (self->shapeFlags & 0x10) == 0) {
        pass = true;
    } else {
        worldBounds[0] = 0;
        worldBounds[1] = 0;
        worldBounds[2] = 0;
        worldBounds[3] = 0;
        GMatrix2D_EncloseTransform(r.cx, worldBounds, (float*)&self->bounds);
        float* pixelScale = ((float* (*)(void*))((void**)(*(void**)inst))[0xa8 / 8])(inst);
        pass = pixelScale[0x35] >= worldBounds[1] && worldBounds[3] >= pixelScale[0x33] && worldBounds[2] >= pixelScale[0x32] && pixelScale[0x34] >= worldBounds[0];
        if (!pass)
            pass = (((Struct_140e27610_unk68*)(*(void**)&context->pRenderConfig))->renderFlags & 0x100) != 0;
    }
    if (pass) {
        if (self->shapeFlags & 0x40)
            ((void (*)(char*, void*, void*, void*, void*))((void**)(*(void**)self))[0x60 / 8])(
                (char*)self, &r.v15, &r.v23, &r.v16, (char*)&r.v23 + 4);
        GFxShapeBase_Display_271e0(self, &r, inst->ClipDepth != 0, (char*)inst);
    }
}
