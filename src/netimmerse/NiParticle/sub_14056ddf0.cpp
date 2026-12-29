// name: GJKIntersectShapeSphere  // src: GUESS (confidence: medium) (GJK simplex loop over support points of shape and sphere, returns a boolean hit result)
// sub_14056ddf0: GJK intersection test between a shape and a sphere using a scrap-array simplex
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor {
    void* vftable;
    void* allocator;
};

struct ScrapArray {
    void* unk00;
    float* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
};

extern "C" unsigned int* CombatUtilities_GetConeSupportPoint(void* outPoint, void* capsule, void* dir);  // 140569300
extern "C" char GJKDoSimplex(void* simplex, void* direction);  // 1405695b0
extern "C" void* CapsuleSphere_Support(void* out, const void* capsule, const void* sphere, const void* dir);  // 14056afd0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" float DAT_1420ced48[];

namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

struct ScrapSimplex {
    ScrapArray arr;

    __forceinline ScrapSimplex() {
        arr.unk00 = 0;
        arr.data = 0;
        arr.cap = 0;
        BSTArrayBase_ctor(&arr.size);
    }

    __forceinline ~ScrapSimplex() {
        if (arr.data) {
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};

struct ScopedFunctor {
    IAllocatorFunctor fn;

    __forceinline ScopedFunctor(void* alloc) {
        fn.vftable = vtbl_1417efb40;
        fn.allocator = alloc;
    }

    __forceinline ~ScopedFunctor() {
        fn.vftable = vtbl_1417e1408;
    }
};

}  // namespace

extern "C" bool sub_14056ddf0(float* shape /* src: GUESS (medium) */, float* sphere /* src: GUESS (medium) */) {
    ScrapSimplex simplex;  // src: GUESS (medium)
    float support[3];  // src: GUESS (medium)

    float* first = (float*)CapsuleSphere_Support(support, shape, sphere, g_BSCubeMapCamera_SetFace_float);  // src: GUESS (medium)

    {
        IAllocatorFunctor fn;  // src: GUESS (medium)
        fn.vftable = vtbl_1417efb40;
        fn.allocator = &simplex.arr;
        unsigned int idx = BSTArrayBase_AddUninitialized(&simplex.arr.size, &fn, simplex.arr.cap, 12);  // src: GUESS (medium)
        float* dst = simplex.arr.data + 3ULL * idx;  // src: GUESS (medium)
        dst[0] = first[0];
        dst[1] = first[1];
        dst[2] = first[2];
    }

    float* last = simplex.arr.data + 3ULL * (simplex.arr.size - 1);  // src: GUESS (medium)
    float dz = -last[2];  // src: GUESS (medium)
    float dy = -last[1];  // src: GUESS (medium)
    float dx = -last[0];  // src: GUESS (medium)

    Vec3 dir;  // src: GUESS (medium)
    dir.x = dx;
    dir.y = dy;
    dir.z = dz;

    unsigned char state = 0xFF;  // src: GUESS (medium)
    unsigned int iter = 0;  // src: GUESS (medium)

    while (iter < 20) {
        CombatUtilities_GetConeSupportPoint(support, shape, &dir.x);

        float nz = -dz;  // src: GUESS (medium)
        float ny = -dy;  // src: GUESS (medium)
        float nx = -dx;  // src: GUESS (medium)
        float lenSq = (nx * nx + ny * ny) + nz * nz;  // src: GUESS (medium)
        float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));  // src: GUESS (medium)

        float sx, sy, sz;  // src: GUESS (medium)
        if (len > 0.000001f) {
            float inv = 1.0f / len;  // src: GUESS (medium)
            sx = nx * inv;
            sy = inv * ny;
            sz = inv * nz;
        } else {
            sx = 0.0f;
            sy = 0.0f;
            sz = 0.0f;
        }

        float r = sphere[4];  // src: GUESS (medium)
        float pz = support[2] - (sz * r + sphere[3]);  // src: GUESS (medium)
        float py = support[1] - (sy * r + sphere[2]);  // src: GUESS (medium)
        float px = support[0] - (sx * r + sphere[1]);  // src: GUESS (medium)

        if ((dy * py + px * dx) + pz * dz < 0.0f) {
            state = 0;
            break;
        }

        {
            ScopedFunctor fn(&simplex.arr);  // src: GUESS (medium)
            unsigned int idx = BSTArrayBase_AddUninitialized(&simplex.arr.size, &fn.fn, simplex.arr.cap, 12);  // src: GUESS (medium)
            if (idx != 0xFFFFFFFFu) {
                float* dst = simplex.arr.data + 3ULL * idx;  // src: GUESS (medium)
                dst[0] = px;
                dst[1] = py;
                dst[2] = pz;
            }
        }

        if (GJKDoSimplex(&simplex.arr, &dir.x)) {
            state = 1;
        }

        ++iter;
        if (state != 0xFF) {
            break;
        }

        dz = dir.z;
        dy = dir.y;
        dx = dir.x;
    }

    return state == 1;
}
