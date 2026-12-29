// name: TestConvexShapesIntersect  // src: GUESS (confidence: medium) (GJK loop over support points of two shapes, simplex array, 20-iteration cap, returns intersection st)
// sub_14056d290: GJK intersection test on two convex shapes
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;
struct ScrapArray;

extern "C" unsigned int* CombatUtilities_GetConeSupportPoint(void* outPoint, void* capsule, void* dir);  // 140569300
extern "C" char GJKDoSimplex(void* simplex, void* direction);  // 1405695b0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void* vtbl_1417e1408;
extern "C" void* vtbl_1417efb40;
extern "C" float DAT_1420ced48;
extern "C" float DAT_1420ced4c;
extern "C" float DAT_1420ced50;

namespace {

struct Vec3 {
    float x, y, z;
};

struct IAllocatorFunctorBase {
    void* vptr;
    __forceinline ~IAllocatorFunctorBase() {
        vptr = &vtbl_1417e1408;
    }
};

struct ScrapAllocFunctor : IAllocatorFunctorBase {
    void* alloc;
    __forceinline ScrapAllocFunctor(void* a) {
        vptr = &vtbl_1417efb40;
        alloc = a;
    }
    __forceinline ~ScrapAllocFunctor() {}
};

struct BSTArrayBase {
    unsigned size;
    __forceinline BSTArrayBase() {
        BSTArrayBase_ctor(this);
    }
    __forceinline ~BSTArrayBase() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct BSScrapArrayAllocator {
    void* unk0;
    Vec3* data;
    unsigned cap;
    __forceinline BSScrapArrayAllocator() : unk0(nullptr), data(nullptr), cap(0) {}
    __forceinline ~BSScrapArrayAllocator() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
        }
    }
};

struct ScrapVec3Array : BSScrapArrayAllocator, BSTArrayBase {
    __forceinline ScrapVec3Array() : BSScrapArrayAllocator(), BSTArrayBase() {}
    __forceinline ~ScrapVec3Array() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        data = nullptr;
    }
};

}  // namespace

extern "C" bool sub_14056d290(float* shapeA /* src: GUESS (medium) */, float* shapeB /* src: GUESS (medium) */) {
    ScrapVec3Array simplex;  // src: GUESS (medium) simplex vertices

    Vec3 sup1, sup2, negDir, dir;  // src: GUESS (medium) support points and search direction

    CombatUtilities_GetConeSupportPoint(&sup1, shapeA, &g_BSCubeMapCamera_SetFace_float);
    negDir.x = -g_BSCubeMapCamera_SetFace_float;
    negDir.y = -g_BSCubeMapCamera_SetFace_float_2;
    negDir.z = -g_BSCubeMapCamera_SetFace_float_3;
    CombatUtilities_GetConeSupportPoint(&sup2, shapeB, &negDir.x);

    float dy = sup1.y - sup2.y;  // src: GUESS (low)
    float dz = sup1.z - sup2.z;  // src: GUESS (low)

    unsigned idx0;  // src: GUESS (low) first simplex slot
    {
        ScrapAllocFunctor fn(static_cast<BSScrapArrayAllocator*>(&simplex));
        idx0 = BSTArrayBase_AddUninitialized(&simplex.size, &fn, simplex.cap, 0xC);
    }
    simplex.data[idx0].x = sup1.x - sup2.x;
    simplex.data[idx0].y = dy;
    simplex.data[idx0].z = dz;

    unsigned last = simplex.size - 1;  // src: GUESS (medium) index of newest vertex
    float vx = -simplex.data[last].x;  // src: GUESS (medium) search direction x
    float vy = -simplex.data[last].y;  // src: GUESS (medium) search direction y
    float vz = -simplex.data[last].z;  // src: GUESS (medium) search direction z
    dir.x = vx;
    dir.y = vy;
    dir.z = vz;

    unsigned char status = 0xFF;  // src: GUESS (medium) 0xFF = still searching
    unsigned iter = 0;  // src: GUESS (high) loop counter, capped at 20
    while (iter < 0x14) {
        CombatUtilities_GetConeSupportPoint(&sup1, shapeA, &dir.x);
        sup2.x = -vx;
        sup2.y = -vy;
        sup2.z = -vz;
        CombatUtilities_GetConeSupportPoint(&negDir, shapeB, &sup2.x);

        float wx = sup1.x - negDir.x;  // src: GUESS (low) new support difference x
        float wy = sup1.y - negDir.y;  // src: GUESS (low) new support difference y
        float wz = sup1.z - negDir.z;  // src: GUESS (low) new support difference z

        if ((vy * wy + wx * vx + vz * wz) < 0.0f) {
            status = 0;
            break;
        }

        {
            ScrapAllocFunctor fn(static_cast<BSScrapArrayAllocator*>(&simplex));
            unsigned idx = BSTArrayBase_AddUninitialized(&simplex.size, &fn, simplex.cap, 0xC);  // src: GUESS (medium) new vertex slot
            if (idx != 0xFFFFFFFF) {
                simplex.data[idx].x = wx;
                simplex.data[idx].y = wy;
                simplex.data[idx].z = wz;
            }
        }

        if (GJKDoSimplex(&simplex, &dir.x)) {
            status = 1;
        }

        ++iter;
        if (status != 0xFF) {
            break;
        }

        vz = dir.z;
        vy = dir.y;
        vx = dir.x;
    }

    return status == 1;
}
