// hkaSkeletonUtils: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkaSkeletonUtils.h
#include "types/hkaSkeletonUtils.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkaSkeleton.h"
#include <xmmintrin.h>
#include "skd_ints.h"
#include <intrin.h>
#include <stdint.h>
#include "types/Struct_140bf2450.h"
#include <windows.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bf2340_flagOffset: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bf2340_flagOffset {
    unsigned char _pad_0[0x8];
    signed char isTranslationLocked;  // 08  src: GUESS (low)
};
}

namespace {
// Struct_140bf2340_poseModelInOut_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bf2340_poseModelInOut_el {
    unsigned char unk00[0x30];  // 00
};
}
namespace {
// Struct_140bf21d0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bf21d0_data_el {
    unsigned char _pad_0[0x8];
    unsigned char isTranslationLocked;  // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140bf21d0_data_el) == 0x10, "Struct_140bf21d0_data_el layout");
}
namespace {
// Struct_140bf21d0_data_el_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bf21d0_data_el_2 {
    unsigned char translation[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_140bf21d0_data_el_2) == 0x30, "Struct_140bf21d0_data_el_2 layout");
}
namespace {
// Struct_140bf21d0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bf21d0_table {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;                        // 28
    int unk30;                          // 30
    unsigned char _pad_34[0x4];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_140bf21d0_table) == 0x40, "Struct_140bf21d0_table layout");
}
extern "C" char DAT_1419ba520[];
// Opaque_140bf2450_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bf2450_item;
extern "C" int hkString_strCasecmp(void*, void*);
namespace {
// Struct_140bf27d0_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bf27d0_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bf27d0_DAT_1420bce08) == 0x28, "Struct_140bf27d0_DAT_1420bce08 layout");
}
// Opaque_140bf27d0_zeroStart: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bf27d0_zeroStart;
namespace {

struct Lifo {
    char pad00[0x10];
    int slabSize;
    int pad14;
    char* cur;
    char* end;
    char* firstNonLifo;
};

struct Arena {
    char pad00[0x10];
    int slabSize;
    int pad14;
    char* cur;
    char* end;
    char* firstNonLifo;
};

struct ArrData {
    char* data;
    int size;
    int capacityAndFlags;
    char* localMemory;
    int initialCapacity;
};

}
extern "C" void** DAT_1420bce08;
extern "C" uint32_t DAT_14325a844;
extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* self, int n0);
extern "C" void hkLifoAllocator_slowBlockFree(void* self, void* ptr, int size);
extern "C" void hkArrayUtil_reserve(void* alloc, void* d, int count, int elemSize);
extern "C" int hkArrayUtil_reserveMore(void* alloc, void* d, int elemSize);
extern "C" long long hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);
extern "C" __m128i DAT_1419ba680;
namespace {
struct TransformEntry {
    char pad[0x20];
    __m128 scale;
};
}

// sub_140bf21d0  name: hkaSkeletonUtils::enforceSkeletonConstraintsModelSpace  // src: FO4_PDB (hkaSkeletonUtils::enforceSkeletonConstraintsModelSpace, exact hash of the masked bytes, unique on both sides)
// For each of the +0x30 entries whose flag byte (+0x28)[i*0x10 + 8] is set: take the vector at (+0x38)[i*0x30];
// with no parent (index -1 in the int16 table at +0x18) store it as is, otherwise rotate it by the parent's
// quaternion (pose[parent] + 0x10) and add the parent's translation (pose[parent] + 0), storing into pose[i] + 0.
// static
void hkaSkeletonUtils::enforceSkeletonConstraintsModelSpace(hkaSkeleton* skeleton /* name src: FO4_PDB */, void* poseModelInOut__p) {
    SKD_FN(140bf21d0);
    __m128* poseModelInOut /* name src: FO4_PDB */ = (__m128*)poseModelInOut__p;
    s64 count = skeleton->bones.size;  // src: GUESS (medium)
    for (long long index = 0; index < count; ++index) {  // src: GUESS (medium)
        short parentIndex = ((short*)skeleton->parentIndices.data)[index];  // src: GUESS (medium)
        __m128* outPose = poseModelInOut + 3 * index;  // src: GUESS (medium)
        if (((Struct_140bf21d0_data_el*)skeleton->bones.data)[index].isTranslationLocked == 0)
            continue;
        const __m128* srcTranslation = (const __m128*)((Struct_140bf21d0_data_el_2*)skeleton->referencePose.data)[index].translation;  // src: GUESS (medium)
        if (parentIndex == -1) {
            *outPose = *srcTranslation;
            continue;
        }
        __m128 localTrans = *srcTranslation;  // src: GUESS (low)
        __m128 parentQuat = poseModelInOut[3 * (long long)parentIndex + 1];  // src: GUESS (medium)
        __m128 d = _mm_mul_ps(parentQuat, localTrans);  // src: GUESS (low)
        __m128 w = _mm_shuffle_ps(parentQuat, parentQuat, 0xFF);  // src: GUESS (low)
        __m128 dotProduct = _mm_add_ss(_mm_shuffle_ps(d, d, 0x55), d);  // src: GUESS (low)
        dotProduct = _mm_add_ss(_mm_shuffle_ps(d, d, 0xAA), dotProduct);
        dotProduct = _mm_shuffle_ps(dotProduct, dotProduct, 0);
        __m128 cross = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(parentQuat, parentQuat, 0xC9), _mm_shuffle_ps(localTrans, localTrans, 0xD2)),  // src: GUESS (low)
                                  _mm_mul_ps(_mm_shuffle_ps(parentQuat, parentQuat, 0xD2), _mm_shuffle_ps(localTrans, localTrans, 0xC9)));
        __m128 rotated = _mm_add_ps(  // src: GUESS (low)
            _mm_mul_ps(cross, w),
            _mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(w, w), *(const __m128*)kVec4_Neg0p5), localTrans),
                       _mm_mul_ps(dotProduct, parentQuat)));
        rotated = _mm_add_ps(rotated, rotated);
        *outPose = rotated;
        *outPose = _mm_add_ps(rotated, poseModelInOut[3 * (long long)parentIndex]);
    }
}

// sub_140bf2340  name: hkaSkeletonUtils::enforcePoseConstraintsModelSpace  // src: FO4_PDB (hkaSkeletonUtils::enforcePoseConstraintsModelSpace, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.785), agrees with candidate rank 1)
// sub_140bf2340: per-entry 3-vec transform loop over a1's index/flag tables, writing into a3 (stride 0x30).
// static
__int64 hkaSkeletonUtils::enforcePoseConstraintsModelSpace(hkaSkeleton* skeleton /* name src: FO4_PDB */, void* constraintsLocal__p, char* poseModelInOut /* name src: FO4_PDB */) {
    SKD_FN(140bf2340);
    __m128* constraintsLocal /* name src: FO4_PDB */ = (__m128*)constraintsLocal__p;
    long long boneCount = skeleton->bones.size;  // src: GUESS (medium)
    s64 boneIndex = 0;  // src: GUESS (medium)
    __int64 resultValue;  // src: GUESS (low)
    if (boneCount > 0) {
        long long flagOffset = 0;  // src: GUESS (medium)
        long long outDelta = poseModelInOut - (char*)constraintsLocal;  // src: GUESS (medium)
        do {
            short parentIndex = ((short*)skeleton->parentIndices.data)[boneIndex];  // src: GUESS (medium)
            resultValue = (long long)skeleton->bones.data;
            if (((Struct_140bf2340_flagOffset*)((char*)flagOffset + resultValue))->isTranslationLocked) {
                // parent index 0xFFFF marks a root bone: copy the input vector through unchanged
                if (parentIndex == (short)0xFFFF) {
                    *(__m128*)((char*)constraintsLocal + outDelta) = *constraintsLocal;
                } else {
                    resultValue = parentIndex;
                    __m128* parentXform = (__m128*)&((Struct_140bf2340_poseModelInOut_el*)poseModelInOut)[parentIndex];  // src: GUESS (medium)
                    __m128 parentRot = parentXform[1];  // src: GUESS (medium)
                    __m128 dotProd = _mm_mul_ps(*constraintsLocal, parentRot);  // src: GUESS (medium)
                    __m128 axisW = _mm_shuffle_ps(parentRot, parentRot, 0xFF);  // src: GUESS (medium)
                    float dotSum = _mm_cvtss_f32(_mm_shuffle_ps(dotProd, dotProd, 0x55)) + _mm_cvtss_f32(dotProd);  // src: GUESS (medium)
                    __m128 dotBcast = _mm_shuffle_ps(dotProd, dotProd, 0xAA);  // src: GUESS (medium)
                    dotBcast = _mm_add_ss(dotBcast, _mm_set_ss(dotSum));
                    __m128 crossTerm = _mm_add_ps(  // src: GUESS (low)
                        _mm_mul_ps(
                            _mm_sub_ps(
                                _mm_mul_ps(_mm_shuffle_ps(*constraintsLocal, *constraintsLocal, 0xD2), _mm_shuffle_ps(parentRot, parentRot, 0xC9)),
                                _mm_mul_ps(_mm_shuffle_ps(*constraintsLocal, *constraintsLocal, 0xC9), _mm_shuffle_ps(parentRot, parentRot, 0xD2))),
                            axisW),
                        _mm_add_ps(
                            _mm_mul_ps(_mm_add_ps(_mm_mul_ps(axisW, axisW), *(const __m128*)kVec4_Neg0p5), *constraintsLocal),
                            _mm_mul_ps(_mm_shuffle_ps(dotBcast, dotBcast, 0), parentRot)));  // src: GUESS (medium)
                    *(__m128*)((char*)constraintsLocal + outDelta) = _mm_add_ps(_mm_add_ps(crossTerm, crossTerm), *parentXform);
                }
            }
            ++boneIndex;
            flagOffset += 0x10;
            constraintsLocal += 3;
        } while (boneIndex < boneCount);
    }
    return resultValue;  // src: GUESS (low)
}

// sub_140bf2450  name: hkaSkeletonUtils::findBoneWithName  // src: FO4_PDB (hkaSkeletonUtils::findBoneWithName, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.867), agrees with candidate rank 1)
// Scan entry table at this+0x28 (count this+0x30) with predicate (default sub_140aa5930); return first zero-result index or -1.
// static
int hkaSkeletonUtils::findBoneWithName(Struct_140bf2450* self /* src: GUESS (medium) */, void* item__p, int (*predicate)(void*, void*) /* src: GUESS (medium) */) {
    SKD_FN(140bf2450);
    Opaque_140bf2450_item* item /* src: GUESS (low) */ = (Opaque_140bf2450_item*)item__p;
    int count = self->unk30;  // src: GUESS (high)
    int (*pred)(void*, void*) = predicate ? predicate : hkString_strCasecmp;  // src: GUESS (medium)
    short index = 0;  // src: GUESS (medium)
    if (count <= 0)
        return -1;
    while (pred(item, (void*)(*(uintptr_t*)((char*)self->unk28 + 0x10 * (short)index) & ~(uintptr_t)1))) {
        if (++index >= count)
            return -1;
    }
    return (unsigned short)index;
}

// sub_140bf27d0  name: hkaSkeletonUtils::getDescendants  // src: FO4_PDB (hkaSkeletonUtils::getDescendants, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.841), agrees with candidate rank 1)
// Collects descendant bone indices in topological order using a TLS-backed hkLocalArray<uint8_t>.
// static
void hkaSkeletonUtils::getDescendants(hkaSkeleton* skel, int16_t startBone, void* outBones__p, bool includeStart) {
    SKD_FN(140bf27d0);
    ArrData* outBones = (ArrData*)outBones__p;
    int numBones = skel->bones.size;
    ArrData visited;
    visited.data = nullptr;
    visited.capacityAndFlags = 0x80000000u;
    int curSize = 0;
    visited.size = 0;
    visited.initialCapacity = numBones;

    char* mem;
    if (numBones) {
        Lifo* tls = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int aligned = (numBones + 0x7f) & ~0x7f;
        mem = tls->cur;
        char* next = mem + aligned;
        if (aligned > tls->slabSize || (uintptr_t)next > (uintptr_t)tls->end) {
            mem = (char*)hkLifoAllocator_allocateFromNewSlab(tls, aligned);
            curSize = visited.size;
        } else {
            tls->cur = next;
            curSize = visited.size;
        }
    } else {
        mem = nullptr;
    }

    int targetSize = skel->bones.size;
    int capFlags = numBones | (int)0x80000000u;
    visited.capacityAndFlags = capFlags;
    int cap = capFlags & 0x3fffffff;
    visited.data = mem;
    visited.localMemory = mem;

    if (cap < targetSize) {
        int req = targetSize;
        if (targetSize < cap * 2)
            req = cap * 2;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &visited, req, 1);
        curSize = visited.size;
        mem = visited.data;
    }

    int countToZero = targetSize - curSize;
    Opaque_140bf27d0_zeroStart* zeroStart = (Opaque_140bf27d0_zeroStart*)(mem + curSize);
    if (countToZero > 0) {
        memset(zeroStart, 0, countToZero);
        mem = visited.data;
    }
    visited.size = targetSize;

    if (includeStart) {
        if (outBones->size == (outBones->capacityAndFlags & 0x3fffffff))
            hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, outBones, 2);
        ((int16_t*)outBones->data)[outBones->size++] = startBone;
        mem = visited.data;
    }

    int16_t bone = startBone + 1;
    mem[startBone] = 1;

    for (char* vdata = visited.data; bone < skel->bones.size; ++bone) {
        int16_t parent = ((int16_t*)skel->parentIndices.data)[bone];
        if (parent != -1 && vdata[parent] != 0) {
            vdata[bone] = 1;
            if (outBones->size == (outBones->capacityAndFlags & 0x3fffffff))
                hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, outBones, 2);
            ((int16_t*)outBones->data)[outBones->size++] = bone;
            vdata = visited.data;
        }
    }

    int finalSize = visited.size;
    char* localMem = visited.localMemory;
    if (localMem == visited.data)
        finalSize = 0;
    int initAligned = (visited.initialCapacity + 0x7f) & ~0x7f;
    visited.size = finalSize;

    Arena* tls = (Arena*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int step = (initAligned + 0xf) & ~0xf;
    if (initAligned > tls->slabSize || localMem + step != tls->cur || tls->firstNonLifo == localMem) {
        hkLifoAllocator_slowBlockFree(tls, localMem, step);
    } else {
        tls->cur = localMem;
    }

    int finalCap = visited.capacityAndFlags;
    visited.size = 0;
    if (finalCap >= 0) {
        ((void(__fastcall*)(void***, char*, int))((const hkMemoryAllocator_vtbl*)hkContainerHeapAllocator_s_alloc)->bufFree)(  // class: GUESS (confidence: medium) (read, not recorded)
            &hkContainerHeapAllocator_s_alloc, visited.data, finalCap & 0x3fffffff);
    }
}

// sub_140bf2d40  name: hkaSkeletonUtils::getModelSpaceScale  // src: FO4_PDB (hkaSkeletonUtils::getModelSpaceScale, Diaphora partial match (Local affinity, ratio 0.884), agrees with candidate rank 1)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140bf2d40: accumulates bone scale vectors up the skeleton parent chain.
// static
void hkaSkeletonUtils::getModelSpaceScale(const hkaSkeleton* skeleton /* src: GUESS (high) */, void* a2__p, int boneIndex /* src: GUESS (high) */, void* a4__p) {
    SKD_FN(140bf2d40);
    const TransformEntry* transforms = (const TransformEntry*)a2__p;
    __m128* scaleOut = (__m128*)a4__p;
    __m128 v = _mm_castsi128_ps(_mm_load_si128(&kVec4_1_copy3));
    if (boneIndex != -1) {
        const int16_t* parents = (const int16_t* const)skeleton->parentIndices.data;
        do {
            s64 idx = boneIndex;
            boneIndex = parents[idx];
            v = _mm_mul_ps(v, transforms[idx].scale);
        } while (boneIndex != -1);
    }
    *scaleOut = v;
}
