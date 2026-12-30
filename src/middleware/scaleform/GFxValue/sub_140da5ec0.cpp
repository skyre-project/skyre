// name: GASRectangleProto::Contains  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.680, 5 matched callees agree; declared void GASRectangleProto::Contains(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140da5ec0: rectangle-vs-bounds check; writes result tag/flag into a1+8 object.
#include "types/Struct_140d18bb0.h"
#include "types/GASFnCall.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#include <new>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

struct Val;
extern "C" void* GASFnCall_Arg(void* self, int idx);  // 140d0c7f0
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" bool GASFnCall_CheckThisPtr(void** self, int id);  // 140d0c840
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" void GASRectangleObject_GetProperties_a8cf0(char* self, char* env, double* out);  // 140da8cf0
extern "C" char DAT_141a2d4e8[];
extern "C" double DAT_141b5be38;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140da5ec0(GASFnCall* fnCall) {
    if (fnCall->NArgs <= 1) {
        Struct_140d18bb0* result = (Struct_140d18bb0*)fnCall->Result;
        GASValue_DropRefs((unsigned char*)result);
        result->valueType = 2;
        result->unk08 = 0;
    } else {
        char buffer[32];
        char pointArgument[32];
        void* p = GASFnCall_Arg(fnCall, 0);
        GASValue_ctor_0b700(pointArgument, (char*)p);
        p = GASFnCall_Arg(fnCall, 1);
        GASValue_ctor_0b700(buffer, (char*)p);
        if (GASFnCall_CheckThisPtr((void**)fnCall, 0x11)) {
            char* thisPtr = (char*)fnCall->ThisPtr;
            char* rectBase = thisPtr - 0x20;
            if (!thisPtr)
                rectBase = 0;
            // splitlocal_fix: retail stack record rsp+0x20..0x40 {lowerCorner +0x0, v15 +0x10} as ONE object (were separate locals)
            alignas(16) unsigned char slf_v14[0x0 + 0x20];
            using slf_v14_t0 = __m128d;
            slf_v14_t0& lowerCorner = *reinterpret_cast<slf_v14_t0*>(slf_v14 + 0x0 + 0x0);
            static_assert(sizeof(slf_v14_t0) <= 0x10, "splitlocal_fix: lowerCorner overruns its retail slot");
            using slf_v14_t1 = __m128d;
            slf_v14_t1& upperCorner = *reinterpret_cast<slf_v14_t1*>(slf_v14 + 0x0 + 0x10);
            static_assert(sizeof(slf_v14_t1) <= 0x10, "splitlocal_fix: v15 overruns its retail slot");
            lowerCorner = _mm_setzero_pd();
            upperCorner = _mm_setzero_pd();
            GASRectangleObject_GetProperties_a8cf0(rectBase, (char*)fnCall->Env, (double*)&lowerCorner);
            double pointX = GASValue_ToNumber((Val*)pointArgument, (char*)fnCall->Env);
            double pointY = GASValue_ToNumber((Val*)buffer, (char*)fnCall->Env);
            double v15lo = _mm_cvtsd_f64(upperCorner);
            if (pointX == v15lo)
                pointX = pointX + kDouble_1;
            double upperY = _mm_cvtsd_f64(_mm_unpackhi_pd(upperCorner, upperCorner));
            if (pointY == upperY)
                pointY = pointY + kDouble_1;
            double v14lo = _mm_cvtsd_f64(lowerCorner);
            double v14hi = _mm_cvtsd_f64(_mm_unpackhi_pd(lowerCorner, lowerCorner));
            bool unk08 = v15lo >= pointX && pointX >= v14lo && upperY >= pointY && pointY >= v14hi;
            Struct_140d18bb0* result = (Struct_140d18bb0*)fnCall->Result;
            GASValue_DropRefs((unsigned char*)result);
            result->valueType = 2;
            result->unk08 = unk08;
            GASValue_dtor(buffer);
            GASValue_dtor(pointArgument);
        } else {
            GASFnCall_ThisPtrError((char*)fnCall, str_Rectangle, 0, 0);
            GASValue_dtor(buffer);
            GASValue_dtor(pointArgument);
        }
    }
    __assume(0);
}
