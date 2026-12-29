// name: GJKOverlap  // src: GUESS (confidence: medium) (GJK simplex loop over two support functions)
// GJK-style convex overlap test between two shapes (shapeA, shapeB) using a scrap-array simplex of 12-byte support points.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" float DAT_1420ced48[3];

extern "C" char* BSTArrayBase_ctor(void* p);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* arr, void* functor, unsigned int cap, unsigned int elemSize);  // 140ce0a20
extern "C" void BSScrapArrayAllocator_Deallocate(void* alloc);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* sub);  // 140ce0ca0
extern "C" unsigned int* CombatUtilities_GetConeSupportPoint(void* out, void* shape, void* dir);  // 140569300
extern "C" float* CombatUtilities_GetCapsuleSupportPoint(void* out, void* shape, void* dir);  // 1405691d0
extern "C" char GJKDoSimplex(void* simplex, void* dir);  // 1405695b0
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];

namespace {
struct ScrapArray {
    void* r0;
    char* data;
    unsigned cap;
    unsigned pad;
    char sub[0x20];
};
struct FunctorA {
    void* vtbl;
    void* alloc;
};
struct FunctorB {
    void* vtbl;
    void* alloc;
    ~FunctorB() { vtbl = BSTArrayBase_IAllocatorFunctor_vftable; }
};
}

extern "C" bool sub_14056daa0(float* shapeA /* src: GUESS (medium) */, float* shapeB /* src: GUESS (medium) */) {
    ScrapArray simplex;  // src: GUESS (medium)
    float supportA[3], supportB[3];  // src: GUESS (medium)
    float dir[3];  // src: GUESS (medium)
    bool overlap;  // src: GUESS (medium)
    try {
        simplex.r0 = 0;
        simplex.data = 0;
        simplex.cap = 0;
        BSTArrayBase_ctor(simplex.sub);
        CombatUtilities_GetConeSupportPoint(supportA, shapeA, g_BSCubeMapCamera_SetFace_float);
        dir[0] = -g_BSCubeMapCamera_SetFace_float[0];
        dir[1] = -g_BSCubeMapCamera_SetFace_float[1];
        dir[2] = -g_BSCubeMapCamera_SetFace_float[2];
        CombatUtilities_GetCapsuleSupportPoint(supportB, shapeB, dir);
        float diffZ = supportA[2] - supportB[2];  // src: GUESS (medium)
        float diffY = supportA[1] - supportB[1];  // src: GUESS (medium)
        {
            FunctorA f;
            f.vtbl = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
            f.alloc = &simplex;
            unsigned idx = BSTArrayBase_AddUninitialized(simplex.sub, &f, simplex.cap, 12);  // src: GUESS (medium)
            float* pt = (float*)(simplex.data + 12ull * idx);  // src: GUESS (medium)
            pt[0] = supportA[0] - supportB[0];
            pt[1] = diffY;
            pt[2] = diffZ;
        }
        unsigned lastIdx = *(unsigned*)simplex.sub - 1;  // src: GUESS (medium)
        float* last = (float*)(simplex.data + 12ull * lastIdx);
        float negZ = -last[2];  // src: GUESS (medium)
        float negY = -last[1];  // src: GUESS (medium)
        float negX = -last[0];  // src: GUESS (medium)
        float d[3] = {negX, negY, negZ};
        char state = 0xFF;  // src: GUESS (medium)
        unsigned iter = 0;  // src: GUESS (medium)
        while (iter < 0x14) {
            CombatUtilities_GetConeSupportPoint(supportA, shapeA, d);
            float negDir[3] = {-negX, -negY, -negZ};  // src: GUESS (medium)
            CombatUtilities_GetCapsuleSupportPoint(supportB, shapeB, negDir);
            float newZ = supportA[2] - supportB[2];  // src: GUESS (medium)
            float newY = supportA[1] - supportB[1];  // src: GUESS (medium)
            float newX = supportA[0] - supportB[0];  // src: GUESS (medium)
            if (negY * newY + newX * negX + negZ * newZ < 0.0f) {
                state = 0;
                break;
            }
            {
                FunctorB f;
                f.vtbl = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                f.alloc = &simplex;
                unsigned idx = BSTArrayBase_AddUninitialized(simplex.sub, &f, simplex.cap, 12);
                if (idx != 0xFFFFFFFFu) {
                    float* pt = (float*)(simplex.data + 12ull * idx);  // src: GUESS (low)
                    pt[0] = newX;
                    pt[1] = newY;
                    pt[2] = newZ;
                }
            }
            if (GJKDoSimplex(&simplex, d))
                state = 1;
            ++iter;
            if (state != (char)0xFF)
                break;
            negZ = d[2];
            negY = d[1];
            negX = d[0];
        }
        overlap = (state == 1);
        if (simplex.data) {
            BSScrapArrayAllocator_Deallocate(&simplex);
            *(unsigned*)simplex.sub = 0;
        }
        BSTArrayBase_dtor_e0ca0(simplex.sub);
    } catch (...) {
        throw;
    }
    return overlap;  // src: GUESS (low)
}
