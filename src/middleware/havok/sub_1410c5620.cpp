// name: hkaDetectRagdollPenetration::detectPenetration  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.375, 1 matched callees agree; declared hkBool hkaDetectRagdollPenetration::detectPenetration(hkaPose const &,hkaDetectRagdollPenetration::Output &))
// sub_1410c5620: Havok ragdoll bone constraint / AABB step and child state update
#include "types/hkaRagdollRaycastInterface.h"
#include "types/hkpAabbPhantom.h"
#include "types/hkaDetectRagdollPenetration.h"
#include <intrin.h>
#include <stdint.h>
#include "types/hkaSkeleton.h"
#include "global_names.h"  // global names

namespace {
// Struct_getTransformPos_a3_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_getTransformPos_a3_el {
    unsigned char unk00;                // 00
    unsigned char _pad_1[0x3];          // 01
};
}

namespace {
// Struct_getTransformPos_a3_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_getTransformPos_a3_el_b {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_1410c5620_min: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410c5620_min {
    unsigned char _pad_0[0x2];
    short childBone;  // 02  src: GUESS (medium)
};
}

namespace {
// Struct_1410c5620_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410c5620_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_1410c5620_data_el) == 0x30, "Struct_1410c5620_data_el layout");
}

namespace {
// Struct_1410c5620_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410c5620_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char bufFree[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410c5620_DAT_1420bce08) == 0x28, "Struct_1410c5620_DAT_1420bce08 layout");
}

namespace {
struct Xf {
    __m128 m[3];
};

struct ArrData {
    Struct_1410c5620_data_el* data;
    int size;
    int capAndFlags;
};

struct Aabb {
    __m128 min;
    __m128 max;
    __m128 third;  // retail: slot rsp0-0x88 has 0x50 room; sub_1410c5510 initialises a 0x30 entry in it
};

struct OutEntry {
    __m128 head;
    __m128 v1;
    __m128 v2;
};

__forceinline const __m128* getTransformPos(void** a3, int idx, Xf* (*getter)(void**, int)) {
    if ((((Struct_getTransformPos_a3_el*)a3[5])[idx].unk00 & 2) != 0)
        return &getter(a3, idx)->m[0];
    return (const __m128*)&((Struct_getTransformPos_a3_el_b*)a3[3])[idx];
}
}  // namespace

extern "C" Xf* hkaPose_calculateBoneModelSpace(void** self, int idx);  // 140aa0650
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" char* IsBoundingBoxValid(void* aabb, char* outFlag);  // 141101660
extern "C" void hkpAabbPhantom_setAabb(hkpAabbPhantom* self, void* aabb);  // 140b4ef10
extern "C" void sub_1410c5510(void* entry);
extern "C" void hkaSkeletonUtils_getDescendants(void* skel, __int64 boneIdx, void* outArr, int flag);  // 140bf27d0

extern "C" __m128 DAT_141867480;
extern "C" __m128 DAT_141867490;
extern "C" void** DAT_1420bce08;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned char* sub_1410c5620(hkaDetectRagdollPenetration* ragdollDetect /* src: GUESS (low) */, uint8_t* outFlag /* src: GUESS (low) */, void** pose /* src: GUESS (low) */, ArrData* boneList /* src: GUESS (low) */) {
    boneList->size = 0;
    int idx = 1;
    if (!ragdollDetect->ragdollIsOut) {
        short i = 1;
        Aabb aabb;
        aabb.min = kVec4_3p40282e38;
        aabb.max = kVec4_Neg3p40282e38;
        if (ragdollDetect->numBones > 1) {
            do {
                short parent = ((short*)ragdollDetect->setup.ragdollSkeleton->parentIndices.data)[i];
                if (((int*)ragdollDetect->boneStates.data)[parent]) {
                    __m128 parentPos = *getTransformPos(pose, parent, hkaPose_calculateBoneModelSpace);
                    __m128 childPos = *getTransformPos(pose, idx, hkaPose_calculateBoneModelSpace);
                    aabb.min = _mm_min_ps(_mm_min_ps(aabb.min, parentPos), childPos);
                    aabb.max = _mm_max_ps(_mm_max_ps(aabb.max, parentPos), childPos);
                }
                idx = ++i;
            } while (idx < ragdollDetect->numBones);
            idx = 1;
        }
        char flag;
        if (*IsBoundingBoxValid(&aabb, &flag))
            hkpAabbPhantom_setAabb(ragdollDetect->setup.ragdollPhantom, &aabb);
        short j = 1;
        if (ragdollDetect->numBones > 1) {
            do {
                short parent = ((short*)ragdollDetect->setup.ragdollSkeleton->parentIndices.data)[j];
                if (((int*)ragdollDetect->boneStates.data)[parent]) {
                    __m128 posParent = *getTransformPos(pose, parent, hkaPose_calculateBoneModelSpace);
                    __m128 posCur = *getTransformPos(pose, idx, hkaPose_calculateBoneModelSpace);
                    __m128 out1;
                    __m128 out2;
                    hkaRagdollRaycastInterface* obj = ragdollDetect->setup.raycastInterface;
                    hkpAabbPhantom* phantomObj = ragdollDetect->setup.ragdollPhantom;
                    ((void (*)(hkaRagdollRaycastInterface*, char*, void*, __m128*, __m128*, __m128*, __m128*))(*(const hkaRagdollRaycastInterface_vtbl**)obj)->castRay)(obj, &flag, phantomObj, &posParent, &posCur, &out1, &out2);
                    if (flag) {
                        sub_1410c5510(&aabb);
                        __m128 hitPosA = out1;
                        int cap = boneList->capAndFlags & 0x3FFFFFFF;
                        __m128 hitPosB = out2;
                        *(short*)((char*)&aabb.min + 0) = parent;
                        ((Struct_1410c5620_min*)(&aabb.min))->childBone = j;
                        if (boneList->size == cap)
                            hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, boneList, 0x30);
                        OutEntry* dst = (OutEntry*)(boneList->data)[boneList->size].unk00;
                        if (dst) {
                            dst->head = aabb.min;
                            dst->v1 = hitPosA;
                            dst->v2 = hitPosB;
                        }
                        ++boneList->size;
                    }
                }
                idx = ++j;
            } while (idx < ragdollDetect->numBones);
        }
    }
    int k = 0;
    if (ragdollDetect->boneStates.size > 0) {
        __int64 off = 0;
        do {
            ++k;
            *(int*)((char*)ragdollDetect->boneStates.data + off) = 0;
            off += 4;
        } while (k < ragdollDetect->boneStates.size);
    }
    int count = boneList->size;
    if (count) {
        int m = 0;
        if (count > 0) {
            __int64 itemOff = 0;
            do {
                int* states = (int*)ragdollDetect->boneStates.data;
                __int64 bIdx = *(short*)((char*)boneList->data + itemOff);
                if (states[bIdx] != 2)
                    states[bIdx] = 1;
                hkaSkeleton* skel = ragdollDetect->setup.ragdollSkeleton;
                ArrData children;
                children.data = nullptr;
                children.size = 0;
                children.capAndFlags = 0x80000000u;
                hkaSkeletonUtils_getDescendants(skel, bIdx, &children, 0);
                int numChildren = children.size;
                int c = 0;
                if (numChildren > 0) {
                    __int64 cOff = 0;
                    do {
                        __int64 childBone = *(short*)((char*)children.data + cOff);
                        int* st = (int*)ragdollDetect->boneStates.data;
                        if (st[childBone] != 2) {
                            st[childBone] = 2;
                            numChildren = children.size;
                        }
                        ++c;
                        cOff += 2;
                    } while (c < numChildren);
                }
                int capFlags = children.capAndFlags;
                children.size = 0;
                if (capFlags >= 0) {
                    (*(void(__fastcall**)(void**, void*, unsigned int))((Struct_1410c5620_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->bufFree)(
                        (void**)(&hkContainerHeapAllocator_s_alloc), children.data, (capFlags & 0x3FFFFFFF) * 2);
                }
                ++m;
                children.data = nullptr;
                itemOff += 0x30;
                children.capAndFlags = 0x80000000u;
            } while (m < boneList->size);
        }
        *outFlag = 1;
    } else {
        ragdollDetect->ragdollIsOut = 1;
        *outFlag = 0;
    }
    return outFlag;
}
