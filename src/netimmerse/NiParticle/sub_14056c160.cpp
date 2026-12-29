// name: TestConvexShapesOverlap  // src: GUESS (confidence: medium) (GJK simplex loop over support points of two shapes; returns overlap bool)
#include "skd_ints.h"
#include "global_names.h"  // global names
// Convex-shape overlap test (GJK-style simplex loop, max 20 iterations) between support-mapped shapes shapeA/shapeB.
// Builds Minkowski-difference points sup(shapeA,d) - sup(shapeB,-d) into a scrap-allocated array of 3-float points,
// stopping early when the new point does not pass the origin along d (no overlap) or when sub_1405695b0
// (simplex update / contains-origin test) reports containment.
extern "C" float DAT_1420ced48[];  // initial search direction (3 floats)
extern "C" char DAT_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator> vtable
extern "C" char DAT_1417e1408[];  // BSTArrayBase::IAllocatorFunctor vtable

extern "C" void CombatUtilities_CalculateMovementAngle(float* out, void* shape, const float* dir);  // 1405691d0
extern "C" bool GJKDoSimplex(void* arr, float* dir);  // 1405695b0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayBase_ctor(void* cnt);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(void* cnt, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* cnt);  // 140ce0ca0

namespace {
struct Cnt {
    int n;
    Cnt() { BSTArrayBase_ctor(this); }
    ~Cnt() { BSTArrayBase_dtor_e0ca0(this); }
};
struct Arr {
    long long a;
    float* data;
    unsigned cap;
};
struct Functor {
    void* vt;
    void* arr;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_14056c160(void* shapeA /* src: GUESS (medium) */, void* shapeB /* src: GUESS (medium) */) {
    // one BSScrapArray (retail rsp+0x80): {a, data, cap} with the size at +0x18
    struct ArrObj {
        Arr a;
        Cnt c;
    } arrObj;  // src: GUESS (high) storage for the scrap array and its count
    Arr& arr = arrObj.a;  // src: GUESS (high)
    Cnt& cnt = arrObj.c;  // src: GUESS (high)
    arr.a = 0;
    arr.data = 0;
    arr.cap = 0;
    float supportA[3];  // src: GUESS (medium) support point of shapeA
    float supportB[3];  // src: GUESS (medium) support point of shapeB
    float nd[3];  // src: GUESS (medium) negated direction
    float dir[3];  // src: GUESS (medium) current search direction
    Functor fn;  // src: GUESS (medium) allocator functor for the scrap array

    CombatUtilities_CalculateMovementAngle(supportA, shapeA, g_BSCubeMapCamera_SetFace_float);
    nd[0] = -g_BSCubeMapCamera_SetFace_float[0];
    nd[1] = -g_BSCubeMapCamera_SetFace_float[1];
    nd[2] = -g_BSCubeMapCamera_SetFace_float[2];
    CombatUtilities_CalculateMovementAngle(supportB, shapeB, nd);
    float diffZ = supportA[2] - supportB[2];  // src: GUESS (medium)
    float diffY = supportA[1] - supportB[1];  // src: GUESS (medium)
    fn.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    fn.arr = &arr;
    unsigned long long k = 3ull * BSTArrayBase_AddUninitialized(&cnt, &fn, arr.cap, 0xC);  // src: GUESS (medium) index of new point
    float* d = arr.data;  // src: GUESS (medium)
    d[k] = supportA[0] - supportB[0];
    d[k + 1] = diffY;
    d[k + 2] = diffZ;
    unsigned last = (unsigned)(cnt.n - 1);  // src: GUESS (medium) index of last simplex point
    float dirZ = -arr.data[3ull * last + 2];  // src: GUESS (medium)
    float dirY = -arr.data[3ull * last + 1];  // src: GUESS (medium)
    float dirX = -arr.data[3ull * last];  // src: GUESS (medium)
    dir[0] = dirX;
    dir[1] = dirY;
    dir[2] = dirZ;
    char status = (char)0xFF;  // src: GUESS (medium) 0xFF = still searching, 0 = no overlap, 1 = contains origin
    unsigned iter = 0;  // src: GUESS (high) loop counter, capped at 20
    while (iter < 0x14) {
        float newSupportA[3];  // src: GUESS (medium) support point of shapeA
        float newSupportB[3];  // src: GUESS (medium) support point of shapeB
        CombatUtilities_CalculateMovementAngle(newSupportA, shapeA, dir);
        nd[0] = -dirX;
        nd[1] = -dirY;
        nd[2] = -dirZ;
        CombatUtilities_CalculateMovementAngle(newSupportB, shapeB, nd);
        float ptZ = newSupportA[2] - newSupportB[2];  // src: GUESS (medium) new Minkowski point
        float ptY = newSupportA[1] - newSupportB[1];  // src: GUESS (medium)
        float ptX = newSupportA[0] - newSupportB[0];  // src: GUESS (medium)
        if ((dirY * ptY + ptX * dirX) + dirZ * ptZ < 0.0f) {
            status = 0;  // new point does not pass the origin along dir: no overlap
            break;
        }
        fn.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        fn.arr = &arr;
        unsigned idx = BSTArrayBase_AddUninitialized(&cnt, &fn, arr.cap, 0xC);  // src: GUESS (medium)
        fn.vt = BSTArrayBase_IAllocatorFunctor_vftable;
        if (idx != 0xFFFFFFFFu) {
            u64 j = 3ull * idx;  // src: GUESS (medium)
            float* dd = arr.data;  // src: GUESS (medium)
            dd[j] = ptX;
            dd[j + 1] = ptY;
            dd[j + 2] = ptZ;
        }
        if (GJKDoSimplex(&arr, dir))
            status = 1;  // simplex contains the origin
        ++iter;
        if (status != (char)0xFF)
            break;
        dirZ = dir[2];
        dirY = dir[1];
        dirX = dir[0];
    }
    bool result = status == 1;  // src: GUESS (medium)
    if (arr.data) {
        BSScrapArrayAllocator_Deallocate(&arr);
        cnt.n = 0;
    }
    return result;
}
