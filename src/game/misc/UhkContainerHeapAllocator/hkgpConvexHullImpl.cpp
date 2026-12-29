// hkgpConvexHullImpl: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkgpConvexHullImpl.h
#include "types/hkgpConvexHullImpl.h"
#include "types/hkMemoryAllocator.h"
#include "types/Struct_1410f9c70.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_1410f9c70_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410f9c70_base {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x38];
    void* unk50;                        // 50
    int unk58;                          // 58
    int unk5C;                          // 5C
    void* unk60;                        // 60
    int unk68;                          // 68
    int unk6C;                          // 6C
    void* unk70;                        // 70
    int unk78;                          // 78
    int unk7C;                          // 7C
};
static_assert(sizeof(Struct_1410f9c70_base) == 0x80, "Struct_1410f9c70_base layout");
}
extern "C" void* hkgpConvexHullImpl_reset(void*, char);  // 141100be0
extern "C" long long hkgpAbstractMeshDefinitions_List_reset_00aa0(void*);  // 141100aa0
extern "C" void hkGeometryProcessing_PoolAllocator_dtor_f9b40(void*);  // 1410f9b40
extern "C" long long hkgpAbstractMeshDefinitions_List_reset_00b30(void*);  // 141100b30
extern "C" void hkGeometryProcessing_PoolAllocator_dtor_f9bb0(void*);  // 1410f9bb0
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141a97678[];
extern "C" char DAT_141820b98[];
namespace {

struct ArrData {
    __m128* data;
    int size;
    int capacityAndFlags;
};

using HkArrayVec4 = ArrData;

struct HkArrayFourTransposed {
    void* data;
    int size;
    int capacityAndFlags;
};

struct VtxNode {
    VtxNode* next;
    uint64_t pad;
    __m128 pos;
};

struct ShapeObj {
    char pad0[0x28];
    VtxNode* list;
    int count;
    char pad34[0x3c];
    HkArrayFourTransposed cached;
};

}
extern "C" const __m128 DAT_141864da0;
extern "C" void hkArrayUtil_reserve(void* alloc, void* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkFourTransposedPoints_PackArray(const void* src, void* dst);  // 141122790
extern "C" void hkpConvexVerticesShape_GetSupportingVertex(const void* cache, const void* dir, void* out);  // 141122aa0
// 141122aa0
namespace {

__forceinline void EvalSupport(ShapeObj* self, const __m128* dir, __m128* out) {
    if (self->cached.size == 0) {
        int count = self->count;
        ArrData arr;
        arr.data = nullptr;
        arr.size = 0;
        arr.capacityAndFlags = 0x80000000u;
        if (count > 0) {
            hkArrayUtil_reserve(((void**)hkContainerHeapAllocator_s_alloc), &arr, count < 0 ? 0 : count, 0x10);
        }
        arr.size += count;
        __m128* dst = arr.data;
        for (VtxNode* node = self->list; node; node = node->next) {
            *dst++ = node->pos;
        }
        hkFourTransposedPoints_PackArray(&arr, &self->cached);
        arr.size = 0;
        if (arr.capacityAndFlags >= 0) {
            using FreeFn = void(__fastcall*)(void*, void*, unsigned int);
            ((FreeFn)((const hkMemoryAllocator_vtbl*)(((void**)hkContainerHeapAllocator_s_alloc)[0]))->bufFree)(  // class: GUESS (confidence: medium) (read, not recorded)
                ((void**)hkContainerHeapAllocator_s_alloc), arr.data, (arr.capacityAndFlags & 0x3fffffff) << 4);
        }
    }
    hkpConvexVerticesShape_GetSupportingVertex(&self->cached, dir, out);
}

}

// sub_1410f9c70  name: hkgpConvexHullImpl::~hkgpConvexHullImpl  // src: FO4_PDB (hkgpConvexHullImpl::~hkgpConvexHullImpl, Diaphora partial match (Same rare KOKA hash, ratio 0.745), agrees with candidate rank 1)
// Havok hkgpAbstractMesh-style teardown: frees 4 arrays via global allocator, resets fields, runs member dtors, sets vptr.
void** hkgpConvexHullImpl::Destruct_1410f9c70() {
    SKD_FN(1410f9c70);
    Struct_1410f9c70* self /* src: GUESS (high) */ = (Struct_1410f9c70*)this;
    Struct_1410f9c70* base = self;  // src: GUESS (medium) byte view for field offsets
    int cap70, cap60, cap50;  // src: GUESS (low) size/capacity words with top bit as "not owned" flag
    hkgpConvexHullImpl_reset(base, 0);
    cap70 = base->unk7C;
    base->unk78 = 0;
    if (cap70 >= 0)
        ((void (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(hkContainerHeapAllocator_s_alloc, base->unk70, (unsigned int)(cap70 & 0x3FFFFFFF) * 0x30);  // class: GUESS (confidence: medium) (read, not recorded)
    base->unk70 = 0;
    base->unk7C = 0x80000000;
    cap60 = base->unk6C;
    base->unk68 = 0;
    if (cap60 >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(base->unk60, (unsigned int)(cap60 & 0x3FFFFFFF) << 4);  // class: GUESS (confidence: medium) (read, not recorded)
    base->unk60 = 0;
    base->unk6C = 0x80000000;
    cap50 = base->unk5C;
    base->unk58 = 0;
    if (cap50 >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(base->unk50, (unsigned int)(cap50 & 0x3FFFFFFF) << 6);  // class: GUESS (confidence: medium) (read, not recorded)
    base->unk50 = 0;
    base->unk5C = 0x80000000;
    base->unk10 = hkgpAbstractMesh_hkgpConvexHullImpl_Triangle_hkContainerHeapAllocator_vftable;  // vptr set to base-class table before member dtors
    hkgpAbstractMeshDefinitions_List_reset_00aa0(&base->unk38[0]);
    hkGeometryProcessing_PoolAllocator_dtor_f9b40(&base->unk38[0]);
    hkgpAbstractMeshDefinitions_List_reset_00b30(&base->unk20[0]);
    hkGeometryProcessing_PoolAllocator_dtor_f9bb0(&base->unk20[0]);
    base->unk10 = hkBaseObject_vftable;  // final vptr for this class
    return (void**)hkBaseObject_vftable;
}

// sub_1410fff20  name: hkgpConvexHullImpl::getSpan  // src: LE_MAP (?getSpan@hkgpConvexHullImpl@@QBEMABVhkVector4@@AAM1@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1410fff20: projects a Havok shape's vertices along a direction and its negation, returning the span
float hkgpConvexHullImpl::getSpan(void* a2__p, float* spanMin /* src: GUESS (low) */, float* spanMax /* src: GUESS (low) */) {
    SKD_FN(1410fff20);
    ShapeObj* shapeObj = (ShapeObj*)this;
    const __m128* dirVec = (const __m128*)a2__p;
    __m128 negDir = _mm_xor_ps(*dirVec, kMask_AllS);
    __m128 supPos;
    __m128 supNeg;

    EvalSupport(shapeObj, dirVec, &supPos);
    EvalSupport(shapeObj, &negDir, &supNeg);

    volatile float tmp;

    __m128 projPos = _mm_mul_ps(*dirVec, supPos);
    __m128 projPosSum = _mm_add_ss(_mm_shuffle_ps(projPos, projPos, 0x55), projPos);
    __m128 projPosDot = _mm_add_ss(_mm_shuffle_ps(projPos, projPos, 0xaa), projPosSum);
    _mm_store_ss((float*)&tmp, projPosDot);
    *spanMax = tmp;

    __m128 projNeg = _mm_mul_ps(*dirVec, supNeg);
    __m128 projNegSum = _mm_add_ss(_mm_shuffle_ps(projNeg, projNeg, 0x55), projNeg);
    __m128 projNegDot = _mm_add_ss(_mm_shuffle_ps(projNeg, projNeg, 0xaa), projNegSum);
    _mm_store_ss((float*)&tmp, projNegDot);
    float minVal = tmp;
    *spanMin = minVal;

    return *spanMax - minVal;
}
