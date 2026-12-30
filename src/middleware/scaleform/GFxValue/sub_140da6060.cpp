// name: GASRectangleProto::ContainsPoint  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.667, 5 matched callees agree; declared static void GASRectangleProto::ContainsPoint(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140da6060: Rectangle-shape check on a 0x38-count array; resets two 0x20 temp objects via sub_140d0be30.
#include "types/GASFnCall.h"
#include "types/GVClass_141a327d8.h"
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" bool GASFnCall_CheckThisPtr(void** self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" long long GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" void GASPointObject_GetProperties_af2a0(GVClass_141a327d8* obj, long long ctx, double* out);  // 140daf2a0
extern "C" void GASRectangleObject_GetProperties_a8cf0(long long a, long long b, void* out);  // 140da8cf0
extern "C" void GFxObject_GetPointProperties_af0a0(long long ctx, char* obj, void* out);  // 140daf0a0
extern "C" char DAT_141a2d4e8[];
extern "C" double DAT_141b5be38;

#include <intrin.h>
#include "global_names.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140da6060_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140da6060_unk20 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140da6060_unk20) == 0x18, "Struct_140da6060_unk20 layout");
}

namespace {
// Struct_140da6060_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140da6060_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    long long unk10;                    // 10
    unsigned char _pad_18[0x18];
    void* unk30;                        // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140da6060_a1) == 0x40, "Struct_140da6060_a1 layout");
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140da6060(GASFnCall* fnCall) {
    if (fnCall->NArgs > 0) {
        long long pointArgValue = GASFnCall_Arg((char*)fnCall, 0);
        GVClass_141a327d8* pointObject = (GVClass_141a327d8*)GASValue_ToObject((char*)pointArgValue, (long long*)fnCall->Env);
        if (pointObject) {
            if (GASFnCall_CheckThisPtr((void**)fnCall, 0x11)) {
                long long thisPtr = (long long)fnCall->ThisPtr;
                char objs[0x40];
                objs[0] = 0;
                objs[0x20] = 0;
                long long thisRectangle = thisPtr - 0x20;
                if (!thisPtr)
                    thisRectangle = 0;
                long long environment = (long long)fnCall->Env;
                // splitlocal_fix: retail stack record rsp+0x30..0x50 {v18 +0x0, upperCorner +0x10} as ONE object (were separate locals)
                alignas(16) unsigned char slf_v18[0x0 + 0x20];
                using slf_v18_t0 = double[2];
                slf_v18_t0& rectangleBounds = *reinterpret_cast<slf_v18_t0*>(slf_v18 + 0x0 + 0x0);
                static_assert(sizeof(slf_v18_t0) <= 0x10, "splitlocal_fix: v18 overruns its retail slot");
                using slf_v18_t1 = __m128d;
                slf_v18_t1& upperCorner = *reinterpret_cast<slf_v18_t1*>(slf_v18 + 0x0 + 0x10);
                static_assert(sizeof(slf_v18_t1) <= 0x10, "splitlocal_fix: upperCorner overruns its retail slot");
                rectangleBounds[0] = 0.0;
                rectangleBounds[1] = 0.0;
                upperCorner = _mm_setzero_pd();
                GASRectangleObject_GetProperties_a8cf0(thisRectangle, environment, rectangleBounds);
                GFxObject_GetPointProperties_af0a0((long long)fnCall->Env, (char*)pointObject, objs);
                if ((*(int (**)(char*))((Struct_140da6060_unk20*)pointObject->objectInterface)->unk10)((char*)&pointObject->objectInterface) == 0x10 ||
                    (objs[0] && objs[0] != 0xA && objs[0x20] && objs[0x20] != 0xA)) {
                    double pointCoordinates[2];
                    GASPointObject_GetProperties_af2a0(pointObject, (long long)fnCall->Env, pointCoordinates);
                    double pointX = pointCoordinates[0];
                    if (pointCoordinates[0] == _mm_cvtsd_f64(upperCorner)) {
                        pointX = pointCoordinates[0] + 1.0;
                        pointCoordinates[0] = pointX;
                    }
                    double pointY = pointCoordinates[1];
                    double bottomEdge = _mm_cvtsd_f64(_mm_unpackhi_pd(upperCorner, upperCorner));
                    if (pointCoordinates[1] == bottomEdge) {
                        pointY = pointCoordinates[1] + 1.0;
                        pointCoordinates[1] = pointY;
                    }
                    bool isContained = _mm_cvtsd_f64(upperCorner) >= pointX && pointX >= rectangleBounds[0] && bottomEdge >= pointY && pointY >= rectangleBounds[1];
                    unsigned char* result = (unsigned char*)fnCall->Result;
                    GASValue_DropRefs(result);
                    result[8] = isContained;
                    *result = 2;
                    char* p = objs + 0x40;
                    long long remaining = 2;
                    do {
                        p -= 0x20;
                        GASValue_dtor(p);
                        --remaining;
                    } while (remaining);
                } else {
                    long long remaining = 2;
                    char* p = objs + 0x40;
                    do {
                        p -= 0x20;
                        GASValue_dtor(p);
                        --remaining;
                    } while (remaining);
                }
            } else {
                GASFnCall_ThisPtrError((char*)fnCall, str_Rectangle, 0, 0);
            }
        }
    }
}
