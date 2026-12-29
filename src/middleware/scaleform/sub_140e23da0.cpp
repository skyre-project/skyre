// name: GFxShapeBase::TessellateImpl<GFxSwfPathData>  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.355, 7 matched callees agree; declared void GFxShapeBase::TessellateImpl<GFxSwfPathData>(GFxMeshSet *,float,GFxDisplayContext &,GFxScale9GridInfo *,float)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e23da0 -- Scaleform shape-record render step (a1 = shape/glyph record, a2 = output sink, a4 = render ctx,
// a5 = optional mask/clip node, a3/a6 = scale floats). Resets the per-ctx path emitter (ctx+0x20's +0x10 object),
// applies the transforms and, for a 9-slice shape whose 9 sub-parts all carry the 0x40 flag and whose bounds area
// matches the sum of the parts (|sum - bounds| <= 1600), rebuilds the part with a rectangle outline path; then
// runs the generic path iterator (sub_140e24b00/25f90/2a5f0), emitting via sub_140e26380 and, at the end, the
// mask node flush (sub_140deea00 + sub_140e68270).
#include "types/GFxFillStyle.h"
#include "types/GFxMeshCacheManager.h"
#include "types/GFxMeshSet.h"
#include "types/GFxDisplayContext.h"
#include "types/GFxScale9GridInfo.h"
#include "array_element.h"
#include <math.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_pushPt_a0: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_pushPt_a0 {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned char _pad_28[0x8];
    char* unk30;  // 30
    unsigned char _pad_38[0x20];
    char* unk58;  // 58
};
}

namespace {
// Struct_pushPt_blk_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_pushPt_blk_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_pushPt_x58: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_pushPt_x58 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
}

namespace {
// Struct_140e23da0_fillStyles_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e23da0_fillStyles_el {
    unsigned char unk00;                // 00
    unsigned char _pad_1[0x37];         // 01
};
}

namespace {
// Struct_140e23da0_tbl_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e23da0_tbl_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_140e23da0_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is GFxShapeBase, field names from there)
struct Struct_140e23da0_a1 {
    void* __vftable;                        // 00
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e23da0_a1) == 0x10, "Struct_140e23da0_a1 layout");
}

namespace {
struct Struct_140e23da0_rsi;
}

namespace {
// Struct_140e23da0_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e23da0_b {
    unsigned char _pad_0[0x34];
    unsigned char unk34;  // 34
};
static_assert(sizeof(Struct_140e23da0_b) == 0x35, "Struct_140e23da0_b layout");
}

namespace {
// Struct_140e23da0_b_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e23da0_b_2 {
    unsigned char _pad_0[0x34];
    unsigned char unk34;  // 34
    unsigned char _pad_35[0xB];
    int unk40;                          // 40
    int unk44;                          // 44
    unsigned char _pad_48[0x20];
    int unk68;                          // 68
    int unk6C;                          // 6C
    int unk70;                          // 70
    int unk74;                          // 74
    int unk78;                          // 78
    int unk7C;                          // 7C
};
static_assert(sizeof(Struct_140e23da0_b_2) == 0x80, "Struct_140e23da0_b_2 layout");
}

namespace {
// Struct_140e23da0_rsi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e23da0_rsi {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x28];          // 10  src: SHAPE (embedded object: address only)
    unsigned int unk38;                 // 38
    unsigned char _pad_3C[0x14];
    char* unk50;  // 50
    unsigned char _pad_58[0x20];
    unsigned char unk78;  // 78
    unsigned char _pad_79[0x7];
};
static_assert(sizeof(Struct_140e23da0_rsi) == 0x80, "Struct_140e23da0_rsi layout");
}

namespace {
// Struct_140e23da0_v57: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e23da0_v57 {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x1F];
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    float unk30;                        // 30
    float unk34;                        // 34
};
static_assert(sizeof(Struct_140e23da0_v57) == 0x38, "Struct_140e23da0_v57 layout");
}
extern "C" unsigned int GCompoundShape_ctor(char* a);  // 140e62ae0
extern "C" void GCompoundShape_SetCurveTolerance(char* a, float f);  // 140e636a0
extern "C" void ComputeQuantizationScale(void* sink, void* mat, float f);  // 140e68470
extern "C" void GFxScale9GridInfo_Compute(void* a5);  // 140dedb80
extern "C" float* GFxScale9GridInfo_AdjustBounds(void* a1, float* a2, float* a3);  // 140deda30
extern "C" void GFxSwfPathData_PathsIterator_ctor(char* it, char* a1);  // 140e24b00
extern "C" long long GFxSwfPathData_PathsIterator_AddForTessellation(char* it, unsigned long long* a2);  // 140e25f90
extern "C" void GFxSwfPathData_PathsIterator_ReadNext(char* it);  // 140e2a5f0
extern "C" void GCompoundShape_ExpandPathBounds(char* a1, float* a2, float* a3, float* a4, float* a5);  // 140e62d40
extern "C" void GCompoundShape_PerceiveBounds(char* a1, float* a2, float* a3, float* a4, float* a5);  // 140e62fa0
extern "C" long long GCompoundShape_BeginPath_628b0(char* self, int a2, int a3, int a4);  // 140e628b0
extern "C" unsigned long long GArrayPagedBase_allocatePage_2bf20(void* a1, unsigned long long a2);  // 140e2bf20
extern "C" void GCompoundShape_ClosePath(char* a);  // 140e62c80
extern "C" void GFxMatrix2D_SetIdentity(void* out);  // 140d03aa0
extern "C" void GMatrix2D_Transform(void* a, void* b, void* c);  // 140d03e90
extern "C" unsigned char sub_140e05000(char* a, void* out, void* a4, float f, void* z);
extern "C" void GFxFillStyle_SetFillType(char* p, char v);  // 140e061b0
extern "C" void GFxShapeBase_AddShapeToMesh(char* a1, void* a2, char* a3, void* a4, void* a5);  // 140e26380
extern "C" void GFxScale9GridInfo_ComputeImgAdjustMatrices(void* a5);  // 140deea00
extern "C" void GFxMeshSet_SetImgAdjustMatrices(void* a1, long long* a2);  // 140e68270

namespace {
struct Iter {  // path-iterator state built by sub_140e24b00 (state byte at +0x34, flags at +0x84)
    char b[0x90];
};

void pushPt(char* r, float x, float y) {
    unsigned long long cnt = ((Struct_pushPt_a0*)r)->unk18;
    unsigned long long blk = cnt >> 8;
    if (blk >= ((Struct_pushPt_a0*)r)->unk20) {
        GArrayPagedBase_allocatePage_2bf20((char*)&((Struct_pushPt_a0*)r)->unk18, cnt >> 8);
        cnt = ((Struct_pushPt_a0*)r)->unk18;
    }
    unsigned long long idx = (unsigned char)cnt;
    float* p = (float*)&((Struct_pushPt_blk_el*)(((char**)(((Struct_pushPt_a0*)r)->unk30))[blk]))[idx];
    p[0] = x;
    p[1] = y;
    ++((Struct_pushPt_a0*)r)->unk18;
    ++((Struct_pushPt_x58*)(((Struct_pushPt_a0*)r)->unk58))->unk08;
}
}  // namespace

extern "C" void sub_140e23da0(Struct_140e23da0_a1* self, GFxMeshSet* meshSet, float tolerance, GFxDisplayContext* renderInfo, GFxScale9GridInfo* scale9GridInfo, float maxStrokeExtent) {
    Struct_140e23da0_rsi* rsi = (Struct_140e23da0_rsi*)renderInfo->pMeshCacheManager->pRenderGen;
    char* em = (char*)&rsi->unk10;
    Iter iter;
    Iter pathsIterator;
    float v71[6];
    float maximumY, minimumY, maximumX, minimumX;
    int cnt9;
    unsigned char al;
    long long one;

    GCompoundShape_ctor(em);
    GCompoundShape_SetCurveTolerance(em, tolerance);
    rsi->unk78 = ((unsigned char)((char*)self)[0x38] >> 3) & 1;
    if (((char*)self)[0x38] & 0x10)
        ComputeQuantizationScale(meshSet, &self->unk08, maxStrokeExtent);
    if (scale9GridInfo) {
        GFxScale9GridInfo_Compute(scale9GridInfo);
        if (((char*)self)[0x38] & 0x10) {
            float* m = GFxScale9GridInfo_AdjustBounds(scale9GridInfo, v71, (float*)&self->unk08);
            ComputeQuantizationScale(meshSet, m, maxStrokeExtent);
        }
        if (((char*)self)[0x38] & 0x40) {
            int fillStyleCount = 0;
            char* fillStyles = ((char* (*)(void*, void*))((void**)self->__vftable)[0x48 / 8])(self, &fillStyleCount);
            if (fillStyleCount == 9) {
                cnt9 = 0;
                for (int k = 0; k < 9; ++k)
                    cnt9 += (((Struct_140e23da0_fillStyles_el*)fillStyles)[k].unk00 >> 6) & 1;
                if (cnt9 == 9) {
                    GFxSwfPathData_PathsIterator_ctor(pathsIterator.b, (char*)self);
                    if (((Struct_140e23da0_b*)pathsIterator.b)->unk34 != 1) {
                        do {
                            GFxSwfPathData_PathsIterator_AddForTessellation(pathsIterator.b, (unsigned long long*)em);
                            al = ((Struct_140e23da0_b*)pathsIterator.b)->unk34;
                            if (al == 2) {
                                do {
                                    GFxSwfPathData_PathsIterator_ReadNext(pathsIterator.b);
                                    al = ((Struct_140e23da0_b*)pathsIterator.b)->unk34;
                                } while (al == 3);
                            }
                        } while (al != 1);
                    }
                    if (rsi->unk38 == 9) {
                        float pathsArea = 0.0f;
                        unsigned int index = 0;
                        do {
                            char* tbl = rsi->unk50;
                            minimumX = 1.0e30f;
                            minimumY = 1.0e30f;
                            maximumX = -1.0e30f;
                            maximumY = -1.0e30f;
                            GCompoundShape_ExpandPathBounds((char*)ARRAY_ELEMENT(Struct_140e23da0_tbl_el, (*ARRAY_ELEMENT(char*, tbl, (index >> 6))), (index & 0x3f)), &minimumX, &minimumY, &maximumX, &maximumY);
                            ++index;
                            pathsArea = pathsArea + (float)((float)(maximumY - minimumY) * (float)(maximumX - minimumX));
                        } while (index < rsi->unk38);
                        GCompoundShape_PerceiveBounds(em, &minimumX, &minimumY, &maximumX, &maximumY);
                        float diff = pathsArea - (float)((float)(maximumY - minimumY) * (float)(maximumX - minimumX));
                        float x = fabs(diff);
                        if (!(1600.0f < x)) {
                            int* pathRecord = *(int**)rsi->unk50;
                            int lStyle = pathRecord[4];
                            if (((lStyle ^ pathRecord[5]) < 0) && (int)pathRecord[6] < 0) {
                                if (lStyle < 0)
                                    lStyle = pathRecord[5];
                                GCompoundShape_ctor(em);
                                GCompoundShape_BeginPath_628b0(em, lStyle, -1, -1);
                                pushPt((char*)rsi, minimumX, minimumY);
                                pushPt((char*)rsi, maximumX, minimumY);
                                pushPt((char*)rsi, maximumX, maximumY);
                                pushPt((char*)rsi, minimumX, maximumY);
                                GCompoundShape_ClosePath(em);
                                char storage[8];
                                char* imageFillStyles = ((char* (*)(void*, void*))((void**)self->__vftable)[0x48 / 8])(self, storage);
                                // one stack record (Hex-Rays v87 + v88, adjacent in retail): texture pointer +0, matrix +8, wrap /
                                // sample modes +0x20 / +0x24 -- sub_140e05000 fills all of it through `out`
                                struct FillTex {
                                    void* tex;
                                    float m[6];
                                    int mode[2];
                                } fillTex;
                                float* textureMatrix = fillTex.m;
                                GFxMatrix2D_SetIdentity(textureMatrix);
                                Struct_140e23da0_v57* object = (Struct_140e23da0_v57*)&((GFxFillStyle*)imageFillStyles)[(long long)lStyle];
                                sub_140e05000((char*)object, &fillTex, renderInfo, 1.0f, 0);
                                float adjustedBounds[6];
                                adjustedBounds[0] = textureMatrix[0];
                                adjustedBounds[1] = textureMatrix[1];
                                adjustedBounds[3] = textureMatrix[3];
                                adjustedBounds[4] = textureMatrix[4];
                                adjustedBounds[2] = 0.0f;
                                adjustedBounds[5] = 0.0f;
                                one = 0x3f800000;
                                GMatrix2D_Transform(adjustedBounds, v71, &one);
                                if (!(fabs(v71[0]) > 9.999999974752427e-07) ||
                                    !(fabs(v71[1]) > 9.999999974752427e-07)) {
                                    GFxMatrix2D_SetIdentity(adjustedBounds);
                                    const float k = 0.0099999998f;
                                    float* dst = (float*)&object->unk20;
                                    dst[0] = adjustedBounds[0] * k;
                                    dst[1] = adjustedBounds[1] * k;
                                    dst[2] = adjustedBounds[2] * k;
                                    dst[3] = adjustedBounds[3] * k;
                                    float t1 = adjustedBounds[4] * k;
                                    float t2 = adjustedBounds[5] * k;
                                    object->unk30 = t1;
                                    object->unk34 = t2;
                                    unsigned int ty = object->unk00;
                                    if (ty == 0x42)
                                        ty = 0x43;
                                    else if (ty == 0x40)
                                        ty = 0x41;
                                    GFxFillStyle_SetFillType((char*)object, ty);
                                    GFxShapeBase_AddShapeToMesh((char*)self, meshSet, em, renderInfo, scale9GridInfo);
                                    GCompoundShape_ctor(em);
                                    return;
                                }
                            }
                        }
                    }
                }
            }
        }
    }

    GCompoundShape_ctor(em);
    GFxSwfPathData_PathsIterator_ctor(iter.b, (char*)self);
    al = ((Struct_140e23da0_b_2*)iter.b)->unk34;
    if (al == 1)
        goto label71;
top:
    if (al == 2) {
        GFxShapeBase_AddShapeToMesh((char*)self, meshSet, em, renderInfo, scale9GridInfo);
        GCompoundShape_ctor(em);
        al = ((Struct_140e23da0_b_2*)iter.b)->unk34;
        if (al == 1)
            goto label71;
        if (al == 2) {
            do {
                GFxSwfPathData_PathsIterator_ReadNext(iter.b);
                al = ((Struct_140e23da0_b_2*)iter.b)->unk34;
            } while (al == 3);
            goto loopend;
        }
        if (!((signed char)al < 0)) {
            do {
                GFxSwfPathData_PathsIterator_ReadNext(iter.b);
                al = ((Struct_140e23da0_b_2*)iter.b)->unk34;
            } while (al == 3);
        }
        for (;;) {
            if (al == 1)
                goto label71;
            if (!((signed char)al < 0))
                goto loopend;
            if (al == 0x84) {
                ((Struct_140e23da0_b_2*)iter.b)->unk40 += ((Struct_140e23da0_b_2*)iter.b)->unk78;
                ((Struct_140e23da0_b_2*)iter.b)->unk44 += ((Struct_140e23da0_b_2*)iter.b)->unk7C;
            } else if (al == 0x85) {
                ((Struct_140e23da0_b_2*)iter.b)->unk40 += ((Struct_140e23da0_b_2*)iter.b)->unk68 + ((Struct_140e23da0_b_2*)iter.b)->unk70;
                ((Struct_140e23da0_b_2*)iter.b)->unk44 += ((Struct_140e23da0_b_2*)iter.b)->unk6C + ((Struct_140e23da0_b_2*)iter.b)->unk74;
            }
            GFxSwfPathData_PathsIterator_ReadNext(iter.b);
            al = ((Struct_140e23da0_b_2*)iter.b)->unk34;
        }
    } else {
        GFxSwfPathData_PathsIterator_AddForTessellation(iter.b, (unsigned long long*)em);
        al = ((Struct_140e23da0_b_2*)iter.b)->unk34;
    }
loopend:
    if (al != 1)
        goto top;
label71:
    GFxShapeBase_AddShapeToMesh((char*)self, meshSet, em, renderInfo, scale9GridInfo);
    GCompoundShape_ctor(em);
    if (scale9GridInfo && scale9GridInfo->unk170) {
        GFxScale9GridInfo_ComputeImgAdjustMatrices(scale9GridInfo);
        GFxMeshSet_SetImgAdjustMatrices(meshSet, (long long*)&scale9GridInfo->ImgAdjustments);
    }
}
