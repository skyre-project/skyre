// name: GFxShapeBase::AddShapeToMesh  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.312, 2 matched callees agree; declared void GFxShapeBase::AddShapeToMesh(GFxMeshSet *,GCompoundShape *,GFxDisplayContext &,GFxScale9GridInfo *)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e26380 -- Scaleform shape draw submit: pull the part array of a1 (vfunc +0x48), optionally feed the mask
// node a5 with the emitter's point list (sub_140deeb40 + sub_140deefe0 per point) or, when a5 is a single-part
// masked shape (a5+0x64, a1 flag 0x40, emitter state a3+0x28 == 1), build a clip record from the part's bounds
// (sub_140dee560 -> sub_140e64fe0) and return early; otherwise finish with sub_140e632a0 + sub_140e646c0.
#include "types/GFxMeshSet.h"
#include "types/GCompoundShape.h"
#include "types/GFxFillStyle.h"
#include "types/GFxDisplayContext.h"
#include "types/Struct_140dee560.h"
#include "types/GVClass_141a3e7f0.h"
#include "array_element.h"
#include <math.h>
#include <string.h>

namespace {
// Struct_140e26380_fillStyles_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e26380_fillStyles_el {
    unsigned char fillType;                // 00  src: GUESS (medium)
    unsigned char _pad_1[0x37];         // 01
};
}

namespace {
// Struct_140e26380_unk20_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e26380_unk20_el {
    unsigned char position[0x8];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140e26380_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e26380_v6 {
    unsigned char _pad_0[0x68];
    void* unk68;  // 68
};
static_assert(sizeof(Struct_140e26380_v6) == 0x70, "Struct_140e26380_v6 layout");
}

extern "C" void GFxMatrix2D_SetIdentity(void* out);  // 140d03aa0
extern "C" unsigned char sub_140e05000(char* a, void* out, void* a4, float f, void* z);
extern "C" void GMatrix2D_Transform(void* a, void* b, void* c);  // 140d03e90
extern "C" void GCompoundShape_PerceiveBounds(char* points, float* minX, float* minY, float* maxX, float* maxY);  // 140e62fa0
extern "C" void Scale9Grid_BuildCells(void* out, Struct_140dee560* src, float* rect, float f, int idx);
extern "C" long long sub_140e64fe0(GFxMeshSet* meshSet, void* rec);
extern "C" void GFxScale9GridInfo_ComputeImgAdjustRects(Struct_140dee560* self, GCompoundShape* shape, char* pfillStyles, unsigned long long fillStylesNum);  // 140deeb40
extern "C" void GFxScale9GridInfo_Scale9Grid_TransformPoint(char* self, float* x, float* y);  // 140deefe0
extern "C" void GCompoundShape_PerceiveCoherence(GCompoundShape* shape, float f);  // 140e632a0
extern "C" long long GFxMeshSet_AddTessellatedShape(char* a1, char* shape, char* styles, unsigned long long numStyles, char* a5, char* a6);  // 140e646c0

namespace {
struct __declspec(align(16)) ClipRec {  // one stack object (&v34 goes to sub_140dee560 and sub_140e64fe0), zeroed
    char b[0x168];  // retail room 0x178 (rsp0-0x1b8); sub_140dee560 writes up to +0x158
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e26380(GVClass_141a3e7f0* self, GFxMeshSet* meshSet, GCompoundShape* object /* src: GUESS (low) */, GFxDisplayContext* context, Struct_140dee560* src /* src: GUESS (medium) */) {
    GFxDisplayContext* displayContext = context;
    // One stack record (retail rsp+0x78 .. +0xa0): texture pointer +0 (Hex-Rays v30), matrix +8 (v31, built here),
    // wrap / sample modes +0x20 / +0x24; sub_140e05000 fills it through its `out` argument.
    struct FillTex {
        void* tex;
        float m[6];
        int mode[2];
    } fillTex;
    float* textureMatrix = fillTex.m;
    GFxMatrix2D_SetIdentity(textureMatrix);
    ClipRec clipRec;
    memset(&clipRec, 0, sizeof(clipRec));
    float bounds[4] = {0, 0, 0, 0};
    unsigned int fillStylesNum = 0;
    char* pfillStyles = 0;
    unsigned char unk38 = (unsigned char)(char)self->shapeFlags;
    unsigned int index = 0;
    if (unk38 & 0x40) {
        pfillStyles = ((char* (*)(void*, void*))(*(void***)self)[0x48 / 8])(self, &fillStylesNum);
        unk38 = (unsigned char)(char)self->shapeFlags;
    }
    if ((unk38 & 0xc0) != 0 && src) {
        if (src->unk64 && (unk38 & 0x40) && (int)object->Paths == 1) {
            int* pathRecord = *(int**)object->Paths_Pages;
            int rightStyle = pathRecord[5];
            int innerIndex = pathRecord[4];
            if ((innerIndex ^ rightStyle) < 0 && (int)pathRecord[6] < 0) {
                int fillStyleCount = 0;
                if (innerIndex < 0)
                    innerIndex = rightStyle;
                char* fillStyles = ((char* (*)(void*, void*))(*(void***)self)[0x48 / 8])(self, &fillStyleCount);
                if ((innerIndex >= fillStyleCount || (((unsigned char)(((Struct_140e26380_fillStyles_el*)fillStyles)[innerIndex].fillType - 0x41)) & 0xfd) == 0) &&
                    innerIndex >= 0) {
                    sub_140e05000((char*)&((GFxFillStyle*)pfillStyles)[innerIndex], &fillTex, context, 1.0f, 0);
                    float directionMatrix[6];
                    directionMatrix[0] = textureMatrix[0];
                    directionMatrix[1] = textureMatrix[1];
                    directionMatrix[3] = textureMatrix[3];
                    directionMatrix[4] = textureMatrix[4];
                    directionMatrix[2] = 0.0f;
                    directionMatrix[5] = 0.0f;
                    long long unitVector = 0x3f800000;
                    float direction[2];
                    GMatrix2D_Transform(directionMatrix, direction, &unitVector);
                    if (!(fabs(direction[0]) > 9.999999974752427e-07) || !(fabs(direction[1]) > 9.999999974752427e-07)) {
                        GCompoundShape_PerceiveBounds((char*)object, &bounds[0], &bounds[1], &bounds[2], &bounds[3]);
                        Scale9Grid_BuildCells(&clipRec, src, bounds, meshSet->ScaleMultiplier, innerIndex);
                        return sub_140e64fe0(meshSet, &clipRec);
                    }
                }
            }
            displayContext = context;
        }
    }
    if ((unk38 & 0xc0) == 0 || src) {
        if (src) {
            GFxScale9GridInfo_ComputeImgAdjustRects(src, object, pfillStyles, fillStylesNum);
            if (*(uint32_t*)&object->Vertices) {
                do {
                    float* p = (float*)&((Struct_140e26380_unk20_el*)(*ARRAY_ELEMENT(char*, object->Vertices_Pages, (index >> 8))))[(unsigned char)index];
                    GFxScale9GridInfo_Scale9Grid_TransformPoint((char*)src, p, p + 1);
                    ++index;
                } while (index < *(uint32_t*)&object->Vertices);
            }
        }
    }
    GCompoundShape_PerceiveCoherence(object, meshSet->PixelCurveError * 0.25f);
    return GFxMeshSet_AddTessellatedShape((char*)meshSet, (char*)object, pfillStyles, fillStylesNum, (char*)displayContext, (char*)displayContext->pRenderConfig);
}
