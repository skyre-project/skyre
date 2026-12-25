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
    char unk00;  // 00
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140cb6fe0_a1) == 0x8, "Struct_140cb6fe0_a1 layout");
}

namespace {
// Struct_140cb6fe0_a8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cb6fe0_a8 {
    long long unk00;                    // 00
    int unk08;                          // 08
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
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufAlloc(void* a1, void* a2);  // 140aa3c50
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* a2, unsigned int a3);  // 140aa3c80
extern "C" char* hkaNURBS_ControlPoint_ctor(char* a, float b, float c, float d, float e);  // 140cb1e40
extern "C" char* hkaNURBS_ControlPoint_assign(char* a, char* b);  // 140cb1e70
extern "C" char* hkaNURBS_ControlPoint_add(char* a, void* b);  // 140cb1e90
extern "C" void* hkaNURBS_ControlPoint_minus(void* a1, void* a2, float* a3);  // 140cb1fc0
extern "C" float hkaNURBS_ControlPoint_at_b2080(char* a, char* b);  // 140cb2080
extern "C" char* hkaNURBS_ControlPoint_at_b2090(char* a, char* b);  // 140cb2090
extern "C" float hkaNURBS_OneBasisFunction(unsigned int a1, int a2, void* a3, int a4, float a5);  // 140cb44f0
extern "C" char* hkaNURBS_IsCloseToPoints(char* a1, unsigned a2, unsigned a3, void* a4, __int64 a5, int a6, __m128i** a7, __int64* a8, float a9);  // 140cb6ca0
extern "C" char* hkaNURBS_IsWellPosed(char* a1, int a2, unsigned int a3, void* a4, int a5, __int64 a6, float a7);  // 140cb77d0
extern "C" void* times_double_const_hkaNURBS_ControlPoint(void* a1, double a2, void* a3);  // 140cb83b0
extern "C" void hkaMatrix_float_ctor_b84c0(char* a1, unsigned int a2, unsigned int a3);  // 140cb84c0
extern "C" void hkaMatrix_float_hkaMatrix_Value(char* a1, unsigned int a2, unsigned int a3, float a4);  // 140cb8540
extern "C" void hkaSparseLSQMatrix_float_ctor(char* a1, unsigned int a2, unsigned int a3);  // 140cb8610
extern "C" long long hkaMatrix_float_dtor(char* a1);  // 140cb8650
extern "C" void hkaSparseLSQMatrix_float_dtor(char* p);  // 140cb86b0
extern "C" char* hkaMatrix_float_call_b8860(char* a, char* b, char* c);  // 140cb8860
extern "C" unsigned int hkaMatrix_float_Height(char* a);  // 140cb89a0
extern "C" void hkSparseMatrix_addElement(char* a1, int a2, int a3, float a4);  // 140cb8d90
extern "C" char* hkaCGSolver_float_Solve(char* a1, char* a2, char* a3, char* a4, int a5, float a6);  // 140cb8f10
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
extern "C" char* sub_140cb6fe0(
    Struct_140cb6fe0_a1* a1,
    int a2,
    unsigned int a3,
    Opaque_140cb6fe0_a4* a4,
    void* a5,
    int a6,
    void** a7,
    Struct_140cb6fe0_a8* a8,
    float a9,
    float a10) {
    if (a2 > a6) {
        a1->unk00 = 0;
        return (char*)a1;
    }

    char v88[56];
    char v86[24];
    char v83[24];
    char v84[16];
    char v87[16];
    char v89[16];
    char v90[16];
    char v91[16];
    char v79[8];

    intptr_t v5 = a6;
    unsigned int v6 = a3;
    int v7 = a2;

    hkaSparseLSQMatrix_float_ctor(v88, a6 - 1, a2 - 1);

    for (intptr_t i = 1, row = 0; i < v5; ++i, ++row) {
        for (int j = 1; j < v7; ++j) {
            float t = ((float*)a8->unk00)[i];
            float w = hkaNURBS_OneBasisFunction(v6, v7 + v6 + 1, a5, j, t);
            hkSparseMatrix_addElement(v88, row, j - 1, w);
        }
    }

    hkaMatrix_float_hkaMatrix_Value(v86, v7 - 1, 4, 0.0f);

    int count1 = a6 + 1;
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

    intptr_t lastOff = v5 * 16;
    char* zeroVec = hkaNURBS_ControlPoint_ctor(v84, 0.0f, 0.0f, 0.0f, 0.0f);
    char* r1 = hkaNURBS_ControlPoint_assign(buf1 + lastOff, zeroVec);
    hkaNURBS_ControlPoint_assign(buf1, r1);

    if (a6 > 1) {
        intptr_t off = 16;
        intptr_t tOff = 4;
        for (int k = 0; k < a6 - 1; ++k, off += 16, tOff += 4) {
            char* pts = (char*)*a7;
            float t1 = *(float*)(a8->unk00 + tOff);
            float wEnd = hkaNURBS_OneBasisFunction(v6, v7 + v6 + 1, a5, v7, t1);
            float* sEnd = (float*)times_double_const_hkaNURBS_ControlPoint(v89, floatInXmm(wEnd), pts + lastOff);

            float t0 = *(float*)(a8->unk00 + tOff);
            float wStart = hkaNURBS_OneBasisFunction(v6, v7 + v6 + 1, a5, 0, t0);
            float* sStart = (float*)times_double_const_hkaNURBS_ControlPoint(v90, floatInXmm(wStart), pts);

            void* diff1 = hkaNURBS_ControlPoint_minus(pts + off, v91, sStart);
            char* diff2 = (char*)hkaNURBS_ControlPoint_minus(diff1, v87, sEnd);
            hkaNURBS_ControlPoint_assign(buf1 + off, diff2);
        }
    }

    for (int j = 1; j < v7; ++j) {
        hkaNURBS_ControlPoint_ctor(v84, 0.0f, 0.0f, 0.0f, 0.0f);
        if (a6 > 1) {
            char* p = buf1 + 16;
            float* tp = (float*)(a8->unk00 + 4);
            int n = v7 + v6 + 1;
            for (int k = 0; k < a6 - 1; ++k, p += 16, ++tp) {
                float w = hkaNURBS_OneBasisFunction(v6, n, a5, j, *tp);
                void* scaled = times_double_const_hkaNURBS_ControlPoint(v87, floatInXmm(w), p);
                hkaNURBS_ControlPoint_add(v84, scaled);
            }
        }
        for (int c = 0; c < 4; ++c) {
            uint32_t* src = (uint32_t*)hkaNURBS_ControlPoint_at_b2090(v84, (char*)(uintptr_t)(unsigned int)c);
            uint32_t* dst = (uint32_t*)hkaMatrix_float_call_b8860(v86, (char*)(uintptr_t)(unsigned int)(j - 1), (char*)(uintptr_t)(unsigned int)c);
            *dst = *src;
        }
    }

    int degMinus1 = a8->unk08 - 1;
    if (*hkaNURBS_IsWellPosed(v79, v7, v6, a5, degMinus1, (__int64)a8, a9)) {
        unsigned int cols = hkaMatrix_float_Width(v86);
        unsigned int rows = hkaMatrix_float_Height(v86);
        hkaMatrix_float_ctor_b84c0(v83, rows, cols);

        int rCount = hkaMatrix_float_Height(v83);
        if (rCount > 0) {
            int cCount = hkaMatrix_float_Width(v83);
            for (int r = 0; r < (int)hkaMatrix_float_Height(v83); ++r) {
                if (cCount > 0) {
                    char* pt = (char*)&((Struct_140cb6fe0_a7_el*)(*a7))[(intptr_t)(r + 1)];
                    for (int c = 0; c < cCount;) {
                        float val = hkaNURBS_ControlPoint_at_b2080(pt, (char*)(uintptr_t)(unsigned int)c);
                        float* dst = (float*)hkaMatrix_float_call_b8860(v83, (char*)(uintptr_t)(unsigned int)r, (char*)(uintptr_t)(unsigned int)c);
                        ++c;
                        *dst = val;
                        cCount = hkaMatrix_float_Width(v83);
                    }
                }
            }
        }

        char solveOk[8];
        hkaCGSolver_float_Solve(solveOk, v88, v83, v86, 50, a9);
        if (solveOk[0]) {
            int outCount = v7 + 1;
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
            hkaNURBS_ControlPoint_assign(arr.data, (char*)*a7);
            hkaNURBS_ControlPoint_assign((char*)&((Struct_140cb6fe0_data_el*)arr.data)[(intptr_t)v7], (char*)*a7 + lastOff);

            int idx = 1;
            intptr_t elemOff = 16;
            if (v7 > 1) {
                do {
                    for (int c = 0; c < 4; ++c) {
                        uint32_t* src = (uint32_t*)hkaMatrix_float_call_b8860(v83, (char*)(uintptr_t)(unsigned int)(idx - 1), (char*)(uintptr_t)(unsigned int)c);
                        uint32_t* dst = (uint32_t*)hkaNURBS_ControlPoint_at_b2090(arr.data + elemOff, (char*)(uintptr_t)(unsigned int)c);
                        *dst = *src;
                    }
                    ++idx;
                    elemOff += 16;
                } while (idx < v7);
            }

            char checkOk[8];
            if (*hkaNURBS_IsCloseToPoints(checkOk, v7, v6, &arr, (__int64)a5, a6, (__m128i**)a7, (__int64*)a8, a10)) {
                sub_140cb9340(a4, (char*)&arr);
                a1->unk00 = 1;
            } else {
                a1->unk00 = 0;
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
            a1->unk00 = 0;
        }
        hkaMatrix_float_dtor(v83);
    } else {
        a1->unk00 = 0;
    }

    if (cap1 >= 0) {
        void** vtbl = (void**)hkContainerHeapAllocator_s_alloc;
        ((void(__fastcall*)(void*, char*, unsigned int))vtbl[4])(
            &hkContainerHeapAllocator_s_alloc,
            buf1,
            (cap1 & 0x3FFFFFFF) << 4);
    }
    hkaMatrix_float_dtor(v86);
    hkaSparseLSQMatrix_float_dtor(v88);
    return (char*)a1;
}
