// name: sub_14056cf20 GJK-style intersection  // src: GUESS (confidence: medium) (simplex loop, 20-iteration cap)
// Reconstruct sub_14056cf20: GJK simplex intersection test
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

struct ScrapArray {
    void* unk0;
    float* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};
}  // namespace

extern "C" float* CombatUtilities_GetCapsuleSupportPoint(void* out, void* a2, void* dir);  // 1405691d0
extern "C" char GJKDoSimplex(void* simplex, void* direction);  // 1405695b0
extern "C" float* GetMinkowskiSupportDifference(void* out, void* shape, void* sphere, void* dir);  // 14056aa80
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" float DAT_1420ced48[];

namespace {
struct BSTArrayBaseScope {
    unsigned int* size_ptr;
    __forceinline BSTArrayBaseScope(unsigned int* p) : size_ptr(p) {
        BSTArrayBase_ctor(p);
    }
    __forceinline ~BSTArrayBaseScope() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct BSScrapArrayScope {
    ScrapArray arr;
    BSTArrayBaseScope base;

    __forceinline BSScrapArrayScope() : base(&arr.size) {
        arr.unk0 = 0;
        arr.data = 0;
        arr.cap = 0;
    }

    __forceinline ~BSScrapArrayScope() {
        if (arr.data) {
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
    }
};

struct FunctorScope1 {
    IAllocatorFunctor f;
    __forceinline FunctorScope1(ScrapArray* a) {
        f.vtbl = vtbl_1417efb40;
        f.alloc = a;
    }
    __forceinline ~FunctorScope1() {
        _ReadWriteBarrier();
    }
};

struct FunctorScope2 {
    IAllocatorFunctor f;
    __forceinline FunctorScope2(ScrapArray* a) {
        f.vtbl = vtbl_1417efb40;
        f.alloc = a;
    }
    __forceinline ~FunctorScope2() {
        f.vtbl = vtbl_1417e1408;
    }
};
}  // namespace

extern "C" bool sub_14056cf20(float* shapeA /* src: GUESS (medium) */, float* shapeB /* src: GUESS (medium) */) {
    BSScrapArrayScope scrap;
    float tmpPt[4];  // src: GUESS (medium) scratch point written by support helpers
    float dir[3];  // src: GUESS (medium) current search direction

    float* support = GetMinkowskiSupportDifference(tmpPt, shapeA, shapeB, g_BSCubeMapCamera_SetFace_float);  // src: GUESS (medium) support point
    {
        FunctorScope1 func(&scrap.arr);
        unsigned int newIdx = BSTArrayBase_AddUninitialized(&scrap.arr.size, &func.f, scrap.arr.cap, 0xC);  // src: GUESS (medium) slot index
        float* dst = scrap.arr.data + 3ULL * newIdx;
        dst[0] = support[0];
        dst[1] = support[1];
        dst[2] = support[2];
    }

    unsigned int lastIdx = scrap.arr.size - 1;  // src: GUESS (medium) newest simplex vertex
    float* lastPt = scrap.arr.data + 3ULL * lastIdx;  // src: GUESS (medium) newest simplex vertex
    float dirZ = -lastPt[2];  // src: GUESS (medium) negated last vertex
    float dirY = -lastPt[1];  // src: GUESS (medium) negated last vertex
    float dirX = -lastPt[0];  // src: GUESS (medium) negated last vertex

    dir[0] = dirX;
    dir[1] = dirY;
    dir[2] = dirZ;

    unsigned char status = 0xFF;  // src: GUESS (medium) 0xFF = still searching, 1 = hit, 0 = miss
    unsigned int iter = 0;  // src: GUESS (high) loop counter, capped at 20

    while (iter < 0x14) {
        CombatUtilities_GetCapsuleSupportPoint(tmpPt, shapeA, dir);
        float ptZ = -dirZ;  // src: GUESS (low) negated direction
        float ptY = -dirY;  // src: GUESS (low) negated direction
        float ptX = -dirX;  // src: GUESS (low) negated direction
        float lenSq = (ptX * ptX + ptY * ptY) + ptZ * ptZ;  // src: GUESS (medium) squared length
        float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));  // src: GUESS (medium) length

        float nx, ny, nz;  // src: GUESS (medium) normalized direction, zero if degenerate
        if (len <= 0.000001f) {
            nx = 0.0f;
            ny = 0.0f;
            nz = 0.0f;
        } else {
            float inv = 1.0f / len;
            nx = ptX * inv;
            ny = inv * ptY;
            nz = inv * ptZ;
        }

        float scale = shapeB[4];  // src: GUESS (low) scale term
        float offZ = tmpPt[2] - (nz * scale + shapeB[3]);  // src: GUESS (low) offset point component
        float offY = tmpPt[1] - (ny * scale + shapeB[2]);  // src: GUESS (low) offset point component
        float offX = tmpPt[0] - (nx * scale + shapeB[1]);  // src: GUESS (low) offset point component

        if (((dirY * offY + offX * dirX) + offZ * dirZ) < 0.0f) {
            status = 0;
            break;
        }

        unsigned int slot;  // src: GUESS (medium) slot index
        {
            FunctorScope2 func(&scrap.arr);
            slot = BSTArrayBase_AddUninitialized(&scrap.arr.size, &func.f, scrap.arr.cap, 0xC);
        }
        if (slot != 0xFFFFFFFF) {
            float* dst = scrap.arr.data + 3ULL * slot;
            dst[0] = offX;
            dst[1] = offY;
            dst[2] = offZ;
        }

        if (GJKDoSimplex(&scrap.arr, dir)) {
            status = 1;
        }

        ++iter;
        if (status != 0xFF) {
            break;
        }

        dirZ = dir[2];
        dirY = dir[1];
        dirX = dir[0];
    }

    return status == 1;  // src: GUESS (low)
}
