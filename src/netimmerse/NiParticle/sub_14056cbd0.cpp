// name: CombatMathUtilities::CheckIntersection  // src: GUESS (confidence: medium) (GJK loop over the support points of a capsule and a cone; LE map has CheckIntersection for this pair)
// sub_14056cbd0: iterative support-point (GJK-style) separation test between two shapes a1/a2.
// Starts from the direction at DAT_1420ced48, builds a simplex of Minkowski-difference points in a scrap
// array (12-byte vec3 elements), and walks up to 20 refinement steps. Returns true iff the final
// state is 1 (a new point passed the containment check), false if the search proved separation (dot < 0)
// or ran out of steps. Elements of the simplex array are float[3].
// Known callee names (comment only): sub_1405691d0 = GJKSupportPoint, sub_140569300 = CapsuleSupportPoint,
// sub_1405695b0 = GJKDoSimplex, sub_140ce0a20 = BSTArrayBase::ReserveSlot, sub_140ce11f0 = BSScrapArray::Clear.
#include "global_names.h"  // global names

// Opaque_14056cbd0_shapeA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14056cbd0_shapeA;

// Opaque_14056cbd0_shapeB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14056cbd0_shapeB;
extern "C" float* CombatUtilities_GetCapsuleSupportPoint(void* out, void* shapeA, void* dir);  // 1405691d0
extern "C" unsigned int* CombatUtilities_GetConeSupportPoint(void* out, void* shapeB, void* dir);  // 140569300
extern "C" char GJKDoSimplex(void* simplex, void* pt);  // 1405695b0
extern "C" void BSScrapArrayAllocator_Deallocate(void* holder);  // 140ce11f0
extern "C" char* BSTArrayBase_ctor(void* arr);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int elemSize);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* arr);  // 140ce0ca0
extern "C" char DAT_1420ced48[];
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];

namespace {
struct Arr {
    unsigned long long hdr;
    char* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;
    Arr() {
        hdr = 0;
        data = 0;
        cap = 0;
        BSTArrayBase_ctor(&size);
    }
    ~Arr() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(&hdr);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};
struct Functor {
    void* vt;
    void* holder;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_14056cbd0(Opaque_14056cbd0_shapeA* shapeA /* src: GUESS (medium) */, Opaque_14056cbd0_shapeB* shapeB /* src: GUESS (medium) */) {
    Arr arr;  // src: GUESS (medium) simplex point array
    float supportA[3], s1[3], d[3];  // src: GUESS (medium) support points and probe direction
    const float* init = (const float*)g_BSCubeMapCamera_SetFace_float;
    Functor functor;  // src: GUESS (medium) vtable + holder pair passed to the allocator

    CombatUtilities_GetCapsuleSupportPoint(supportA, shapeA, g_BSCubeMapCamera_SetFace_float);
    d[0] = -init[0];
    d[1] = -init[1];
    d[2] = -init[2];
    CombatUtilities_GetConeSupportPoint(s1, shapeB, d);
    float z = supportA[2] - s1[2];  // src: GUESS (low) difference component
    float y = supportA[1] - s1[1];  // src: GUESS (low) difference component
    functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    functor.holder = &arr;
    unsigned idx = BSTArrayBase_AddUninitialized(&arr.size, &functor, arr.cap, 12);
    float* e = (float*)(arr.data + 12ull * idx);
    e[0] = supportA[0] - s1[0];
    e[1] = y;
    e[2] = z;

    // Seed the search direction with the negated last simplex point.
    const float* last = (const float*)(arr.data + 12ull * (arr.size - 1));
    float dirZ = -last[2];  // src: GUESS (medium) search direction z
    float dirY = -last[1];  // src: GUESS (medium) search direction y
    float dirX = -last[0];  // src: GUESS (medium) search direction x
    float dir[3];  // src: GUESS (medium) current search direction
    dir[0] = dirX;
    dir[1] = dirY;
    dir[2] = dirZ;
    char state = 0xFF;  // src: GUESS (medium) 0xFF = still searching
    unsigned i = 0;  // src: GUESS (high) refinement step counter
    while (i < 0x14) {
        CombatUtilities_GetCapsuleSupportPoint(supportA, shapeA, dir);
        float nd[3];  // src: GUESS (medium) negated direction for shape B
        nd[0] = -dirX;
        nd[1] = -dirY;
        nd[2] = -dirZ;
        CombatUtilities_GetConeSupportPoint(s1, shapeB, nd);
        float deltaZ = supportA[2] - s1[2];  // src: GUESS (low) new point z
        float deltaY = supportA[1] - s1[1];  // src: GUESS (low) new point y
        float deltaX = supportA[0] - s1[0];  // src: GUESS (low) new point x
        if (dirY * deltaY + deltaX * dirX + dirZ * deltaZ < 0.0f) {
            state = 0;
            break;
        }
        functor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        functor.holder = &arr;
        unsigned k = BSTArrayBase_AddUninitialized(&arr.size, &functor, arr.cap, 12);
        functor.vt = BSTArrayBase_IAllocatorFunctor_vftable;
        if (k != 0xFFFFFFFFu) {
            float* q = (float*)(arr.data + 12ull * k);
            q[0] = deltaX;
            q[1] = deltaY;
            q[2] = deltaZ;
        }
        if (GJKDoSimplex(&arr, dir))
            state = 1;
        ++i;
        if (state != (char)0xFF)
            break;
        dirZ = dir[2];
        dirY = dir[1];
        dirX = dir[0];
    }
    return state == 1;
}
