// name: EditorNavMeshBounds::ComputeVertCollapseBoundsAreaDelta  // src: FO4_PDB (order: between 1411edc80 and 1411ee8a0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 725, here 670)
// Reconstruct sub_1411ee200: navmesh vertex merge area/normal delta check
#include <stdint.h>
#include <math.h>
#include <intrin.h>

namespace {
// Struct_1411ee200_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411ee200_a3 {
    unsigned char _pad_0[0x18];
    void* otherData;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned int excludedCount;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1411ee200_a3) == 0x30, "Struct_1411ee200_a3 layout");
}

namespace {
struct Pt {
    float v[3];
};

struct Tri {
    const Pt* v[3];
};

struct ScrapArray {
    void* allocator;
    Tri** data;
    uint32_t capacity;
    uint32_t pad14;
    uint32_t size;
    uint32_t pad1C;
};
}  // namespace

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" bool BSTArray_uint64_t_BSScrapArrayAllocator_assign(const void* source, void* target);  // 1411ef470
extern "C" float BSNavmeshMath_ComputeTriangleXYArea(const void* a, const void* b, const void* c);  // 1411fc180
extern "C" bool BSNavmeshMath_IsPointInsideTriangle(void* a, void* b, void* c, void* p, void* outDz, float above, float below);  // 1411fa5f0
extern "C" void BSNavmeshMath_ComputeTriangleNormalAndXYArea(const void* a1, const void* a2, const void* a3, void* a4, void* a5);  // 1411fc1d0

namespace {
struct ScrapAllocBase {
    uint32_t size;
    uint32_t pad;
    __forceinline ScrapAllocBase() : size(0) {
        BSTArrayBase_ctor(this);
    }
    __forceinline ~ScrapAllocBase() {
        BSTArrayBase_dtor_e0ca0(this);
    }
};

struct AutoScrapArray {
    void* allocator;
    Tri** data;
    uint32_t capacity;
    uint32_t pad14;
    ScrapAllocBase base;

    __forceinline AutoScrapArray() : allocator(nullptr), data(nullptr), capacity(0), pad14(0), base() {}
    __forceinline ~AutoScrapArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            base.size = 0;
        }
    }
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" float sub_1411ee200(void* a1, const char* point /* src: GUESS (low) */, const Struct_1411ee200_a3* excluded /* src: GUESS (low) */) {
    (void)a1;
    AutoScrapArray arr;
    BSTArray_uint64_t_BSScrapArrayAllocator_assign(point + 0x10, &arr);

    float total = 0.0f;
    uint32_t i = 0;
    uint32_t count = arr.base.size;
    if (count) {
        do {
            Tri* t = arr.data[i];
            total += BSNavmeshMath_ComputeTriangleXYArea(t->v[0], t->v[1], t->v[2]);
            ++i;
            count = arr.base.size;
        } while (i < count);
    }

    uint32_t j = 0;
    Tri** data = arr.data;
    if ((const uint32_t)excluded->excludedCount > 0) {
        do {
            Tri** otherData = (Tri**)excluded->otherData;
            int idx = -1;
            uint32_t k = 0;
            if (count) {
                do {
                    if (idx != -1)
                        break;
                    idx = k;
                    if (data[k] != otherData[j])
                        idx = -1;
                    ++k;
                } while (k < count);

                if (idx != -1) {
                    uint32_t tail = count - idx - 1;
                    uint32_t moveCount = 1;
                    if (tail < 1)
                        moveCount = tail;
                    BSTArrayBase_MoveItems(&arr.base, data, idx, count - moveCount, moveCount, 8);
                    count = --arr.base.size;
                    data = arr.data;
                }
            }
            ++j;
        } while (j < (const uint32_t)excluded->excludedCount);
    }

    total = -total;
    uint32_t m = 0;
    if (count) {
        uint32_t negMaxBits = 0xFF7FFFFFu;
        float negMax = *(float*)&negMaxBits;
        uint32_t posMaxBits = 0x7F7FFFFFu;
        float posMax = *(float*)&posMaxBits;

        do {
            if (total == negMax)
                break;

            struct {
                uint64_t xy;
                float z;
            } norm;
            norm.xy = 0;
            norm.z = 0.0f;

            Tri* t = data[m];
            const Pt* vertexA = t->v[0];
            if ((const char*)vertexA == point)
                vertexA = (const Pt*)excluded;
            const Pt* vertexB = t->v[1];
            if ((const char*)vertexB == point)
                vertexB = (const Pt*)excluded;
            const Pt* vertexC = t->v[2];
            if ((const char*)vertexC == point)
                vertexC = (const Pt*)excluded;

            float area;
            BSNavmeshMath_ComputeTriangleNormalAndXYArea(vertexA->v, vertexB->v, vertexC->v, &norm, &area);

            float dz = 0.0f;
            if (norm.z < 0.0f) {
                total = negMax;
            } else if (BSNavmeshMath_IsPointInsideTriangle((void*)vertexA, (void*)vertexB, (void*)vertexC, (void*)point, &dz, posMax, posMax) && fabsf(dz) > 180.0f) {
                total = negMax;
            } else {
                total += area;
            }

            ++m;
            data = arr.data;
        } while (m < arr.base.size);
    }

    return total;
}
