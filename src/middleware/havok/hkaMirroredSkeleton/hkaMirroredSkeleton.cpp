// hkaMirroredSkeleton: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkaMirroredSkeleton.h
#include "types/hkaMirroredSkeleton.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bfc170_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bfc170_obj {
    unsigned char _pad_0[0x30];
    int boneCount;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x2C];
    int floatSlotCount;  // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_140bfc170_obj) == 0x64, "Struct_140bfc170_obj layout");
}
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void*** alloc, struct ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkaPose_setToReferencePose(void* self);  // 140aa0150
extern "C" void* hkaPose_getSyncedPoseModelSpace(void* self);  // 140a9f100
extern "C" void hkaMirroredSkeleton_setAllBoneInvariantsFromSymmetricPose(void* self, void* worldAxis, float f, void* p);  // 140bfc410
extern "C" long long hkaPose_dtor(void* self);  // 140ad6f80
struct ArrData {
    void* data;
    int size;
    unsigned cap;
};
namespace {
struct Frame {
    void* obj;
    ArrData a0;
    ArrData a1;
    ArrData a2;
    unsigned short f;
    ArrData a3;
};

}
// Opaque_140bfbf60_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bfbf60_a1;
extern "C" __m128* hkaMirroredSkeleton_mirrorPairedBone(char* self, __m128* transform, unsigned int bone, bool isAdditive);
namespace {
// Struct_140bfc670_boneInvariants_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bfc670_boneInvariants_el {
    unsigned char invariant[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140bfc670_boneInvariants_el) == 0x10, "Struct_140bfc670_boneInvariants_el layout");
}

// sub_140bfc170  name: hkaMirroredSkeleton::setAllBoneInvariantsFromReferencePose  // src: LE_MAP (?setAllBoneInvariantsFromReferencePose@hkaMirroredSkeleton@@QAEXABVhkQuaternion@@M@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (name key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Grows four counted arrays in a local frame, zero-fills the tail of the last one, then forwards to sub_140bfc410.
long long hkaMirroredSkeleton::setAllBoneInvariantsFromReferencePose(void* worldAxis /* src: GUESS (medium) */, float tolerance /* src: GUESS (medium) */) {
    SKD_FN(140bfc170);
    Frame t;
    t.obj = this->skeleton;
    t.a0.data = 0;
    t.a0.size = 0;
    t.a0.cap = 0x80000000u;
    t.a1.data = 0;
    t.a1.size = 0;
    t.a1.cap = 0x80000000u;
    t.a2.data = 0;
    t.a2.size = 0;
    t.a2.cap = 0x80000000u;
    t.f = 0;
    t.a3.data = 0;
    t.a3.size = 0;
    t.a3.cap = 0x80000000u;

    int boneCount = ((Struct_140bfc170_obj*)t.obj)->boneCount;
    int paddedCount = (boneCount + 3) & ~3;
    if (paddedCount > 0)
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, &t.a1, paddedCount, 0x30);
    if ((int)(t.a0.cap & 0x3FFFFFFFu) < paddedCount)
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, &t.a0, paddedCount, 0x30);
    if ((int)(t.a2.cap & 0x3FFFFFFFu) < paddedCount)
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, &t.a2, paddedCount, 4);
    if ((int)(t.a1.cap & 0x3FFFFFFFu) < boneCount) {
        int r8 = boneCount;
        if (boneCount < (int)(2 * (t.a1.cap & 0x3FFFFFFFu)))
            r8 = 2 * (int)(t.a1.cap & 0x3FFFFFFFu);
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, &t.a1, r8, 0x30);
    }
    t.a1.size = boneCount;
    if ((int)(t.a0.cap & 0x3FFFFFFFu) < boneCount) {
        int r7 = boneCount;
        if (boneCount < (int)(2 * (t.a0.cap & 0x3FFFFFFFu)))
            r7 = 2 * (int)(t.a0.cap & 0x3FFFFFFFu);
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, &t.a0, r7, 0x30);
    }
    t.a0.size = boneCount;
    if ((int)(t.a2.cap & 0x3FFFFFFFu) < boneCount) {
        int r8 = boneCount;
        if (boneCount < (int)(2 * (t.a2.cap & 0x3FFFFFFFu)))
            r8 = 2 * (int)(t.a2.cap & 0x3FFFFFFFu);
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, &t.a2, r8, 4);
    }
    t.a2.size = boneCount;
    int transformCount = ((Struct_140bfc170_obj*)t.obj)->floatSlotCount;
    int count = (transformCount + 3) & ~3;
    if ((int)(t.a3.cap & 0x3FFFFFFFu) < count)
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, &t.a3, count, 4);
    if ((int)(t.a3.cap & 0x3FFFFFFFu) < transformCount) {
        int r11 = transformCount;
        if (transformCount < (int)(2 * (t.a3.cap & 0x3FFFFFFFu)))
            r11 = 2 * (int)(t.a3.cap & 0x3FFFFFFFu);
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, &t.a3, r11, 4);
    }
    int* p = (int*)(&((unsigned int*)t.a3.data)[(intptr_t)t.a3.size]);
    int cnt = transformCount - t.a3.size;
    if (cnt > 0)
        __stosd((unsigned long*)p, 0, cnt);
    t.a3.size = transformCount;

    hkaPose_setToReferencePose(&t);
    void* r = hkaPose_getSyncedPoseModelSpace(&t);
    hkaMirroredSkeleton_setAllBoneInvariantsFromSymmetricPose(this, worldAxis, tolerance, *(void**)r);
    return hkaPose_dtor(&t);
}

// sub_140bfbf60  name: hkaMirroredSkeleton::mirrorExtractedMotion  // src: FO4_PDB (order: between 140bfbec0 and 140bfbf80; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 11, here 11)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bfbf60: tail-call wrapper for sub_140bfbf80 with a3=0, a4=true
void* hkaMirroredSkeleton::mirrorExtractedMotion(void* a2__p) {
    SKD_FN(140bfbf60);
    Opaque_140bfbf60_a1* self = (Opaque_140bfbf60_a1*)this;
    __m128* transform = (__m128*)a2__p;
    return hkaMirroredSkeleton_mirrorPairedBone((char*)self, transform, 0, true);
}

// sub_140bfc670  name: hkaMirroredSkeleton::getBoneInvariant  // src: FO4_PDB (order: between 140bfc170 and 140bfc690; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 14, here 14)
// sub_140bfc670: returns base[bone + 1] (16-byte stride) from the array pointer at +0x30
void* hkaMirroredSkeleton::getBoneInvariant(int bone /* src: GUESS (low) */) {
    SKD_FN(140bfc670);
    return ((Struct_140bfc670_boneInvariants_el*)this->boneInvariants)[bone + 1].invariant;
}

// sub_140bfc700  name: hkaMirroredSkeleton::getBonePair  // src: FO4_PDB (order: between 140bfc6e0 and 140bfc720; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 25, here 25)
// sub_140bfc700: returns uint16 array element at [this+0x10][index], or 0xFFFF if index < 0
uint16_t hkaMirroredSkeleton::getBonePair(int16_t bone /* src: GUESS (medium) */) {
    SKD_FN(140bfc700);
    if (bone < 0)
        return 0xFFFF;
    const uint16_t* arr = (const uint16_t* const)this->bonePairMap;
    return arr[bone];
}
