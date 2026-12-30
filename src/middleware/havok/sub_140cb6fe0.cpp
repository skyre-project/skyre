// name: hkaNURBS::LeastSquaresFit  // src: LE_MAP (?LeastSquaresFit@hkaNURBS@@CA?AVhkBool@@HHAAV?$hkArray@VPoint@hkaNURBS@@UhkContainerHeapAllocator@@@@ABV?$hkArray@MUhkContainerHeapAllocator@@@@HABV3@1MM@Z, grow rv6 G1)
// sub_140cb6fe0: least-squares B-spline control point solver
// FIX (followups agent): DAT_1420bce08 (declared void*) already holds the allocator vtable; the old
// *(void***)DAT_1420bce08 dereferenced it twice. Retail: mov rax,[0x1420bce08]; lea rcx,[0x1420bce08];
// call [rax+0x18] / [rax+0x20] (+0x166, +0x72d, +0x769).
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cb6fe0_a7_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cb6fe0_a7_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140cb6fe0_data_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140cb6fe0_data_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140cb6fe0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cb6fe0_a1 {
    char succeeded;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140cb6fe0_a1) == 0x8, "Struct_140cb6fe0_a1 layout");
}

namespace {
// Struct_140cb6fe0_a8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cb6fe0_a8 {
    long long parameters;                    // 00  src: GUESS (medium)
    int parameterCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140cb6fe0_a8) == 0x10, "Struct_140cb6fe0_a8 layout");
}

namespace {
struct ArrData {
    char* data;
    int size;
    int capAndFlags;
};
}

extern "C" void* DAT_1420bce08;

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufAlloc(void* a1, void* reqNumBytesInOut);  // 140aa3c50
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" char* hkaNURBS_ControlPoint_ctor(char* a, float b, float c, float d, float e);  // 140cb1e40
extern "C" char* hkaNURBS_ControlPoint_assign(char* a, char* b);  // 140cb1e70
extern "C" char* hkaNURBS_ControlPoint_add(char* a, void* b);  // 140cb1e90
extern "C" void* hkaNURBS_ControlPoint_minus(void* pointIn, void* pointOut, float* a3);  // 140cb1fc0
extern "C" float hkaNURBS_ControlPoint_at_b2080(char* a, char* b);  // 140cb2080
extern "C" char* hkaNURBS_ControlPoint_at_b2090(char* a, char* b);  // 140cb2090
extern "C" float hkaNURBS_OneBasisFunction(unsigned int degree, int lastKnot, void* knots, int index, float parameter);  // 140cb44f0
extern "C" char* hkaNURBS_IsCloseToPoints(char* result, unsigned lastPoint, unsigned degree, void* controlPoints, __int64 knots, int lastSample, __m128i** samples, __int64* parameters, float tolerance);  // 140cb6ca0
extern "C" char* hkaNURBS_IsWellPosed(char* result, int lastPoint, unsigned int degree, void* knots, int lastSample, __int64 samples, float tolerance);  // 140cb77d0
extern "C" void* times_double_const_hkaNURBS_ControlPoint(void* resultPt, double scale, void* a3);  // 140cb83b0
extern "C" void hkaMatrix_float_ctor_b84c0(char* matrixOut, unsigned int a2, unsigned int a3);  // 140cb84c0
extern "C" void hkaMatrix_float_hkaMatrix_Value(char* self, unsigned int numRows, unsigned int numColumns, float value);  // 140cb8540
extern "C" void hkaSparseLSQMatrix_float_ctor(char* self, unsigned int degree, unsigned int numPoints);  // 140cb8610
extern "C" long long hkaMatrix_float_dtor(char* matBuf);  // 140cb8650
extern "C" void hkaSparseLSQMatrix_float_dtor(char* p);  // 140cb86b0
extern "C" char* hkaMatrix_float_call_b8860(char* a, char* b, char* c);  // 140cb8860
extern "C" unsigned int hkaMatrix_float_Height(char* a);  // 140cb89a0
extern "C" void hkSparseMatrix_addElement(char* self, int row, int column, float value);  // 140cb8d90
extern "C" char* hkaCGSolver_float_Solve(char* a1, char* initial, char* a3, char* rightSide, int maxSteps, float a6);  // 140cb8f10
extern "C" unsigned int hkaMatrix_float_Width(char* a);  // 140cb9300
extern "C" void sub_140cb9340(void* a, char* b);

namespace {
union FloatDoubleBits {
    float f;
    double d;
};

__forceinline double floatInXmm(float v) {
    FloatDoubleBits u;
    u.d = 0.0;
    u.f = v;
    return u.d;
}
}

struct Opaque_140cb6fe0_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140cb6fe0(
    Struct_140cb6fe0_a1* resultOut /* src: GUESS (low) */,
    int lastPt /* src: GUESS (low) */,
    unsigned int degreeIn /* src: GUESS (low) */,
    Opaque_140cb6fe0_a4* curveOut /* src: GUESS (low) */,
    void* knots /* src: GUESS (medium) */,
    int lastSample /* src: GUESS (medium) */,
    void** samples /* src: GUESS (medium) */,
    Struct_140cb6fe0_a8* samplePack /* src: GUESS (low) */,
    float solveTol /* src: GUESS (low) */,
    float tolerance /* src: GUESS (medium) */) {
    if (lastPt > lastSample) {
        resultOut->succeeded = 0;
        return (char*)resultOut;
    }

    char initial[56];
    char rightSide[24];
    char solutionMat[24];
    char accumPt[16];
    char scaledPt[16];
    char endScaled[16];
    char startScaled[16];
    char diffPt[16];
    char posFlag[8];

    intptr_t sampleEnd = lastSample;
    unsigned int degree = degreeIn;
    int lastPoint = lastPt;

    hkaSparseLSQMatrix_float_ctor(initial, lastSample - 1, lastPt - 1);

    for (intptr_t i = 1, row = 0; i < sampleEnd; ++i, ++row) {
        for (int j = 1; j < lastPoint; ++j) {
            float t = ((float*)samplePack->parameters)[i];
            float w = hkaNURBS_OneBasisFunction(degree, lastPoint + degree + 1, knots, j, t);
            hkSparseMatrix_addElement(initial, row, j - 1, w);
        }
    }

    hkaMatrix_float_hkaMatrix_Value(rightSide, lastPoint - 1, 4, 0.0f);

    int count1 = lastSample + 1;
    char* buf1 = nullptr;
    int allocCount1 = 0;
    if (count1 != 0) {
        int bytes = count1 * 16;
        void** vtbl = (void**)hkContainerHeapAllocator_s_alloc;
        buf1 = ((char*(__fastcall*)(void*, int*))vtbl[3])(&hkContainerHeapAllocator_s_alloc, &bytes);
        allocCount1 = bytes / 16;
    }
    int cap1 = allocCount1 ? allocCount1 : (int)0x80000000;

    if (count1 > 0) {
        char* p = buf1;
        for (int k = 0; k < count1; ++k, p += 16) {
            if (p) {
                hkaNURBS_ControlPoint_ctor(p, 0.0f, 0.0f, 0.0f, 0.0f);
            }
        }
    }

    intptr_t lastOff = sampleEnd * 16;
    char* zeroVec = hkaNURBS_ControlPoint_ctor(accumPt, 0.0f, 0.0f, 0.0f, 0.0f);
    char* r1 = hkaNURBS_ControlPoint_assign(buf1 + lastOff, zeroVec);
    hkaNURBS_ControlPoint_assign(buf1, r1);

    if (lastSample > 1) {
        intptr_t off = 16;
        intptr_t tOff = 4;
        for (int k = 0; k < lastSample - 1; ++k, off += 16, tOff += 4) {
            char* pts = (char*)*samples;
            float t1 = *(float*)(samplePack->parameters + tOff);
            float wEnd = hkaNURBS_OneBasisFunction(degree, lastPoint + degree + 1, knots, lastPoint, t1);
            float* sEnd = (float*)times_double_const_hkaNURBS_ControlPoint(endScaled, floatInXmm(wEnd), pts + lastOff);

            float t0 = *(float*)(samplePack->parameters + tOff);
            float wStart = hkaNURBS_OneBasisFunction(degree, lastPoint + degree + 1, knots, 0, t0);
            float* sStart = (float*)times_double_const_hkaNURBS_ControlPoint(startScaled, floatInXmm(wStart), pts);

            void* diff1 = hkaNURBS_ControlPoint_minus(pts + off, diffPt, sStart);
            char* diff2 = (char*)hkaNURBS_ControlPoint_minus(diff1, scaledPt, sEnd);
            hkaNURBS_ControlPoint_assign(buf1 + off, diff2);
        }
    }

    for (int j = 1; j < lastPoint; ++j) {
        hkaNURBS_ControlPoint_ctor(accumPt, 0.0f, 0.0f, 0.0f, 0.0f);
        if (lastSample > 1) {
            char* p = buf1 + 16;
            float* tp = (float*)(samplePack->parameters + 4);
            int n = lastPoint + degree + 1;
            for (int k = 0; k < lastSample - 1; ++k, p += 16, ++tp) {
                float w = hkaNURBS_OneBasisFunction(degree, n, knots, j, *tp);
                void* scaled = times_double_const_hkaNURBS_ControlPoint(scaledPt, floatInXmm(w), p);
                hkaNURBS_ControlPoint_add(accumPt, scaled);
            }
        }
        for (int c = 0; c < 4; ++c) {
            uint32_t* src = (uint32_t*)hkaNURBS_ControlPoint_at_b2090(accumPt, (char*)(uintptr_t)(unsigned int)c);
            uint32_t* dst = (uint32_t*)hkaMatrix_float_call_b8860(rightSide, (char*)(uintptr_t)(unsigned int)(j - 1), (char*)(uintptr_t)(unsigned int)c);
            *dst = *src;
        }
    }

    int degMinus1 = samplePack->parameterCount - 1;
    if (*hkaNURBS_IsWellPosed(posFlag, lastPoint, degree, knots, degMinus1, (__int64)samplePack, solveTol)) {
        unsigned int cols = hkaMatrix_float_Width(rightSide);
        unsigned int rows = hkaMatrix_float_Height(rightSide);
        hkaMatrix_float_ctor_b84c0(solutionMat, rows, cols);

        int rCount = hkaMatrix_float_Height(solutionMat);
        if (rCount > 0) {
            int cCount = hkaMatrix_float_Width(solutionMat);
            for (int r = 0; r < (int)hkaMatrix_float_Height(solutionMat); ++r) {
                if (cCount > 0) {
                    char* pt = (char*)&((Struct_140cb6fe0_a7_el*)(*samples))[(intptr_t)(r + 1)];
                    for (int c = 0; c < cCount;) {
                        float val = hkaNURBS_ControlPoint_at_b2080(pt, (char*)(uintptr_t)(unsigned int)c);
                        float* dst = (float*)hkaMatrix_float_call_b8860(solutionMat, (char*)(uintptr_t)(unsigned int)r, (char*)(uintptr_t)(unsigned int)c);
                        ++c;
                        *dst = val;
                        cCount = hkaMatrix_float_Width(solutionMat);
                    }
                }
            }
        }

        char solveOk[8];
        hkaCGSolver_float_Solve(solveOk, initial, solutionMat, rightSide, 50, solveTol);
        if (solveOk[0]) {
            int outCount = lastPoint + 1;
            ArrData arr;
            arr.data = nullptr;
            arr.size = 0;
            arr.capAndFlags = 0x80000000;
            if (outCount > 0) {
                int req = outCount < 0 ? 0 : outCount;
                hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, &arr, req, 16);
            }
            int rem = outCount - arr.size;
            char* cur = (char*)&((Struct_140cb6fe0_data_el*)arr.data)[(intptr_t)arr.size];
            if (rem > 0) {
                for (int k = 0; k < rem; ++k, cur += 16) {
                    if (cur) {
                        hkaNURBS_ControlPoint_ctor(cur, 0.0f, 0.0f, 0.0f, 0.0f);
                    }
                }
            }
            arr.size = outCount;
            hkaNURBS_ControlPoint_assign(arr.data, (char*)*samples);
            hkaNURBS_ControlPoint_assign((char*)&((Struct_140cb6fe0_data_el*)arr.data)[(intptr_t)lastPoint], (char*)*samples + lastOff);

            int idx = 1;
            intptr_t elemOff = 16;
            if (lastPoint > 1) {
                do {
                    for (int c = 0; c < 4; ++c) {
                        uint32_t* src = (uint32_t*)hkaMatrix_float_call_b8860(solutionMat, (char*)(uintptr_t)(unsigned int)(idx - 1), (char*)(uintptr_t)(unsigned int)c);
                        uint32_t* dst = (uint32_t*)hkaNURBS_ControlPoint_at_b2090(arr.data + elemOff, (char*)(uintptr_t)(unsigned int)c);
                        *dst = *src;
                    }
                    ++idx;
                    elemOff += 16;
                } while (idx < lastPoint);
            }

            char checkOk[8];
            if (*hkaNURBS_IsCloseToPoints(checkOk, lastPoint, degree, &arr, (__int64)knots, lastSample, (__m128i**)samples, (__int64*)samplePack, tolerance)) {
                sub_140cb9340(curveOut, (char*)&arr);
                resultOut->succeeded = 1;
            } else {
                resultOut->succeeded = 0;
            }

            arr.size = 0;
            if (arr.capAndFlags >= 0) {
                void** vtbl = (void**)hkContainerHeapAllocator_s_alloc;
                ((void(__fastcall*)(void*, char*, unsigned int))vtbl[4])(
                    &hkContainerHeapAllocator_s_alloc,
                    arr.data,
                    (arr.capAndFlags & 0x3FFFFFFF) << 4);
            }
            arr.capAndFlags = 0x80000000;
            arr.data = nullptr;
        } else {
            resultOut->succeeded = 0;
        }
        hkaMatrix_float_dtor(solutionMat);
    } else {
        resultOut->succeeded = 0;
    }

    if (cap1 >= 0) {
        void** vtbl = (void**)hkContainerHeapAllocator_s_alloc;
        ((void(__fastcall*)(void*, char*, unsigned int))vtbl[4])(
            &hkContainerHeapAllocator_s_alloc,
            buf1,
            (cap1 & 0x3FFFFFFF) << 4);
    }
    hkaMatrix_float_dtor(rightSide);
    hkaSparseLSQMatrix_float_dtor(initial);
    return (char*)resultOut;
}
