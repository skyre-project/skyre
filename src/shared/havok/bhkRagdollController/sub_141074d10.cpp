// name: bhkRagdollController::UpdateAnimatedPose  // src: GUESS (confidence: low) (samples anim pose, blends with cached pose at self+0x98, then applies result via sub_141075be0)
// sub_141074d10: hkaAnimatedSkeleton pose sampling, blending, and skinning transform update
#include "types/hkMemoryAllocator.h"
#include "types/Struct_141079490.h"
#include "types/Struct_141075be0.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_141074d10_unk50: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141074d10_unk50 {
    unsigned char _pad_0[0x40];
    char* skeleton;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_141074d10_unk50) == 0x48, "Struct_141074d10_unk50 layout");
}

namespace {
// Struct_141074d10_unk358: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141074d10_unk358 {
    unsigned char _pad_0[0x20];
    long long mapper;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_141074d10_unk358) == 0x28, "Struct_141074d10_unk358 layout");
}

namespace {
// Struct_141074d10_animCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141074d10_animCtx {
    void* poseTransforms;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141074d10_animCtx) == 0x8, "Struct_141074d10_animCtx layout");
}

struct Lifo {
    void* vftable;
    void* m_slab;
    int m_slabSize;
    int pad14;
    void* m_cur;
    void* m_end;
    void* m_firstNonLifoEnd;
    char pad30[0x28];
    void* m_allocator;
};

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned int DAT_14325a844;
extern "C" void* DAT_1420bce08[];

extern "C" void* hkaPose_getSyncedPoseModelSpace(void* pose);  // 140a9f100
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufAlloc(void* a1, void* reqNumBytesInOut);  // 140aa3c50
extern "C" void hkaSkeletonMapper_mapPose_ecaa0(long long mapper, long long poseA, long long poseBLocal, void* poseOut, int constraintSource);  // 140becaa0
extern "C" __int64 hkaSkeletonUtils_transformLocalPoseToModelPose(int numTransforms, long long parentIndices, __int64 poseLocal, __int64 poseWorldOut);  // 140bf1250
extern "C" long long hkaSkeletonUtils_transformModelPoseToLocalPose(int numTransforms, long long parentIndices, long long poseWorld, long long poseLocalOut);  // 140bf1410
extern "C" void hkaSkeletonUtils_blendPoses(unsigned int n, long long poseA, long long poseB, float t, __m128* out);  // 140bf1d70
extern "C" __m128* hkaRagdollInstance_getPoseModelSpace(long long self, long long poseModelSpace, __m128* worldFromModel);  // 140bf4090
extern "C" void bhkRagdollController_Update(Struct_141075be0* self, void* poseOverride, float deltaTime);

namespace {

struct TagScope {
    unsigned int* slot;
    unsigned int old;
    __forceinline TagScope(unsigned int tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct Transform {
    __m128 m[3];
};

struct LocalArray {
    Transform* m_data;
    int m_size;
    int m_pad;

    __forceinline LocalArray(int count, int alignedSize) {
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void* cur = lifo->m_cur;
        void* next = (char*)cur + (ptrdiff_t)alignedSize;
        if (alignedSize > lifo->m_slabSize || next > lifo->m_end) {
            cur = hkLifoAllocator_allocateFromNewSlab(lifo, alignedSize);
        } else {
            lifo->m_cur = next;
        }
        m_data = (Transform*)cur;
        m_size = count;
    }

    __forceinline ~LocalArray() {
        int alignedSize = (m_size * 0x30 + 0x7F) & ~0x7F;
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int a16 = (alignedSize + 0xF) & ~0xF;
        if (alignedSize > lifo->m_slabSize || (char*)m_data + (ptrdiff_t)a16 != lifo->m_cur || lifo->m_firstNonLifoEnd == m_data) {
            hkLifoAllocator_slowBlockFree(lifo, m_data, a16);
        } else {
            lifo->m_cur = m_data;
        }
    }
};

struct hkArrayTransform {
    Transform* m_data;
    int m_size;
    unsigned int m_capacityAndFlags;

    __forceinline static void* operator new(size_t sz) {
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void* alloc = lifo->m_allocator;
        return ((void* (*)(void*, unsigned long long))(*(const hkMemoryAllocator_vtbl**)alloc)->blockAlloc)(alloc, sz);
    }

    __forceinline static void operator delete(void* p) noexcept {
        hkContainerHeapAllocator_Allocator_bufAlloc(nullptr, p);
    }

    __forceinline hkArrayTransform(int n, int* pSizeInOut) {
        m_data = nullptr;
        m_size = 0;
        unsigned int cap = 0x80000000u;
        m_capacityAndFlags = 0x80000000u;
        Transform* p = nullptr;
        int c = n;
        if (n) {
            int req = *pSizeInOut;
            *pSizeInOut = req;
            p = (Transform*)(*(void* (**)(void*, int*))(*(char**)hkContainerHeapAllocator_s_alloc + 0x18))(hkContainerHeapAllocator_s_alloc, pSizeInOut);
            c = *pSizeInOut / 0x30;
        }
        if (c) {
            cap = c;
        }
        m_data = p;
        m_size = n;
        m_capacityAndFlags = cap;
    }
};

}  // namespace

extern "C" void sub_141074d10(Struct_141075be0* self /* src: GUESS (high) */, float deltaTime /* src: GUESS (low) */, int updateCache /* src: GUESS (low) */, float blendWeight /* src: GUESS (medium) */) {
    TagScope tag(0x36);

    Struct_141079490* skel = (Struct_141079490*)((Struct_141074d10_unk50*)self->ragdollInstance)->skeleton;  // src: GUESS (medium)
    int numBones = skel->boneCount;  // src: GUESS (medium)
    int rawBytes = numBones * 0x30;  // src: GUESS (medium)
    int alignedBytes = (rawBytes + 0x7F) & ~0x7F;  // src: GUESS (medium)

    LocalArray arr1(numBones, alignedBytes);  // src: GUESS (medium)

    if (!updateCache) {
        LocalArray arr2(numBones, alignedBytes);  // src: GUESS (medium)
        hkaRagdollInstance_getPoseModelSpace((long long)self->ragdollInstance, (long long)arr1.m_data, (__m128*)&self->worldTransform[0]);
        hkaSkeletonUtils_transformModelPoseToLocalPose(numBones, (long long)skel->parentIndices, (long long)arr1.m_data, (long long)arr2.m_data);

        hkArrayTransform* cached = (hkArrayTransform*)self->cachedLocalPose;  // src: GUESS (medium)
        if (!cached) {
            cached = new hkArrayTransform(numBones, &rawBytes);
            self->cachedLocalPose = cached;
        }

        Transform* dst = cached->m_data;  // src: GUESS (medium)
        s64 count = numBones;  // src: GUESS (medium)
        if (numBones > 0) {
            __m128* d = &dst->m[1];  // src: GUESS (low) [retyped member Transform*: GUESS (confidence: medium), read off the code]
            ptrdiff_t diff = (char*)arr2.m_data - (char*)dst;  // src: GUESS (low)
            do {
                d[-1] = *(__m128*)((char*)d + diff - 0x10);
                d[0] = *(__m128*)((char*)d + diff);
                d[1] = *(__m128*)((char*)d + diff + 0x10);
                d += 3;
                --count;
            } while (count);
        }
    }

    LocalArray arr3(numBones, alignedBytes);  // src: GUESS (medium)
    hkaSkeletonUtils_transformLocalPoseToModelPose(numBones, (long long)skel->parentIndices, skel->referencePose, (__int64)arr1.m_data);
    __int64 refPose = skel->referencePose;  // src: GUESS (medium)
    Struct_141074d10_animCtx* animCtx = (Struct_141074d10_animCtx*)hkaPose_getSyncedPoseModelSpace(self->unk78);  // src: GUESS (low)
    hkaSkeletonMapper_mapPose_ecaa0(((Struct_141074d10_unk358*)self->unk358)->mapper, (long long)animCtx->poseTransforms, refPose, arr1.m_data, 2);
    hkaSkeletonUtils_transformModelPoseToLocalPose(numBones, (long long)skel->parentIndices, (long long)arr1.m_data, (long long)arr3.m_data);

    Transform* finalPose = arr3.m_data;  // src: GUESS (medium)
    if (blendWeight < 1.0f) {
        LocalArray arr4(numBones, alignedBytes);  // src: GUESS (medium)
        finalPose = arr4.m_data;
        hkArrayTransform* cached = (hkArrayTransform*)self->cachedLocalPose;
        hkaSkeletonUtils_blendPoses(numBones, (long long)cached->m_data, (long long)arr3.m_data, blendWeight, (__m128*)finalPose);
    }

    bhkRagdollController_Update(self, finalPose, deltaTime);
}
