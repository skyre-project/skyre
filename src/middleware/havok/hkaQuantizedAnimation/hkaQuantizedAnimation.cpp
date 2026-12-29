// hkaQuantizedAnimation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkaQuantizedAnimation.h
#include "types/hkaQuantizedAnimation.h"
#include <windows.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
#include "skd_ints.h"

namespace {
// Struct_ReleaseArr_a0: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_ReleaseArr_a0 {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
    int unk0C;                          // 0C
};
}

namespace {
// Struct_140bfe6a0_binding: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bfe6a0_binding {
    unsigned char _pad_0[0x18];
    long long unk18;  // 18
};
static_assert(sizeof(Struct_140bfe6a0_binding) == 0x20, "Struct_140bfe6a0_binding layout");
}

namespace {
// Struct_140bfe6a0_skeleton: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bfe6a0_skeleton {
    unsigned char _pad_0[0x30];
    int unk30;  // 30
    unsigned char _pad_34[0x2C];
    int unk60;  // 60
};
static_assert(sizeof(Struct_140bfe6a0_skeleton) == 0x64, "Struct_140bfe6a0_skeleton layout");
}

namespace {
// Struct_140bfeaf0_binding: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bfeaf0_binding {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_140bfeaf0_binding) == 0x20, "Struct_140bfeaf0_binding layout");
}
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141a0ba70[];
extern "C" char* sub_140bfef30(char* a, char* b);
extern "C" void hkaAnimation_ctor(char* a, long long b, char*);  // 140c49ca0
extern "C" void hkaQuantizedAnimationBuilder_initialize(char* a, char* b, char* c, void* d, void* e);  // 140bfef60
namespace {
struct Q16 {
    unsigned long long lo, hi;
};
struct Arr {
    void* p;
    int n;
    int cap;
};
}
namespace {
__forceinline void ReleaseArr(char* arr) {
    int cnt = ((Struct_ReleaseArr_a0*)arr)->unk0C;
    ((Struct_ReleaseArr_a0*)arr)->unk08 = 0;
    if (cnt >= 0) {
        unsigned sz = ((unsigned)cnt & 0x3fffffffu) << 4;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(*(void**)arr, sz);
    }
    *(void**)arr = 0;
    *(unsigned*)&((Struct_ReleaseArr_a0*)arr)->unk0C = 0x80000000u;
}
}
// Opaque_140c4bb00_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c4bb00_a2;
namespace {
// Struct_140c4bb00_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c4bb00_a1 {
    unsigned char _pad_0[0x2];
    unsigned short unk02;               // 02
    unsigned short unk04;               // 04
    unsigned char _pad_6[0x2];
};
static_assert(sizeof(Struct_140c4bb00_a1) == 0x8, "Struct_140c4bb00_a1 layout");
}
extern "C" void* DAT_1420bce00;
extern "C" long long hkContainerTempAllocator_Allocator_bufAlloc(long long a1, long long reqNumBytesInOut);
extern "C" __int64 hkContainerTempAllocator_Allocator_bufFree(__int64 a1, __int64 a2, unsigned int a3);
extern "C" long long hkaQuantizedAnimation_sampleFullPose_4bdb0(void* self, void* bonesOut, long long floatsOut, long long boneWeightsOut, long long floatWeightsOut, long long referencePose, long long referenceFloats, long long bonesScratch0, long long bonesScratch1, long long floatsScratch0, long long floatsScratch1, float a12, char useSlerp, int frameSteppingTolerance);
// 140c4bdb0
namespace {
struct HkAlloc {
    void** vftable;
    __forceinline __int64 bufAlloc(int* reqInOut) {
        return ((__int64(__fastcall*)(HkAlloc*, int*))vftable[3])(this, reqInOut);
    }
    __forceinline void bufFree(__int64 p, int capBytes) {
        ((void(__fastcall*)(HkAlloc*, __int64, int))vftable[4])(this, p, capBytes);
    }
};
}

// sub_140bfe6a0  name: hkaQuantizedAnimation::hkaQuantizedAnimation  // src: EXE (RTTI hkaQuantizedAnimation; stores its vtable into this last (constructor), in no vtable slot)
// hkaQuantizedAnimation ctor: sets vtable/fields, allocates+fills two 16B-element arrays, calls helpers, frees.
char* hkaQuantizedAnimation::ctor(char* binding /* name src: FO4_PDB */, char* skeleton /* name src: FO4_PDB */, void* a4__p) {
    SKD_FN(140bfe6a0);
    Q16* a4 = (Q16*)a4__p;
    long long v7 = 0;
    int sz;
    hkaAnimation_ctor((char*)this, ((Struct_140bfe6a0_binding*)binding)->unk18, skeleton);
    *(void**)this = hkaQuantizedAnimation_vftable;
    this->data.data = nullptr;
    this->data.size = 0;
    *(unsigned int*)&this->data.capacityAndFlags = 0x80000000;

    int n1 = ((Struct_140bfe6a0_skeleton*)skeleton)->unk30;
    long long v9 = n1;
    int v8 = n1;
    char* v10;
    if (n1) {
        sz = 0x10 * n1;
        v10 = (char*)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&sz);
        v8 = sz / 16;
    } else {
        v10 = 0;
    }
    Arr v23;
    v23.p = v10;
    v23.cap = 0x80000000;
    v23.n = v9;
    if (v8) v23.cap = v8;
    long long c = v9;
    if ((int)v9 > 0) {
        char* p = v10;
        do {
            if (p) *(Q16*)p = *a4;
            p += 16;
            --c;
        } while (c);
    }

    int n2 = ((Struct_140bfe6a0_skeleton*)skeleton)->unk60;
    long long v15 = n2;
    int v14 = n2;
    if (n2) {
        sz = 0x10 * n2;
        v7 = (long long)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&sz);
        v14 = sz / 16;
    }
    Arr v20;
    v20.p = (void*)v7;
    v20.n = v15;
    v20.cap = 0x80000000;
    if (v14) v20.cap = v14;
    long long c2 = v15;
    if ((int)v15 > 0) {
        char* p2 = (char*)v7;
        do {
            if (p2) *(Q16*)p2 = *a4;
            p2 += 16;
            --c2;
        } while (c2);
    }

    char v26[88];
    sub_140bfef30(v26, (char*)this);
    hkaQuantizedAnimationBuilder_initialize(v26, binding, skeleton, &v23, &v20);

    if (v20.cap >= 0) {
        unsigned s = (v20.cap & 0x3fffffff) * 16;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree((void*)v7, s);
    }
    if (v23.cap >= 0) {
        unsigned s = (v23.cap & 0x3fffffff) * 16;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(v10, s);
    }
    return (char*)this;
}

// sub_140bfeaf0  name: hkaQuantizedAnimation::hkaQuantizedAnimation  // src: EXE (RTTI hkaQuantizedAnimation; stores its vtable into this last (constructor), in no vtable slot)
// hkaQuantizedAnimation ctor: init base/members, run two sub-inits, release two arrays via allocator vtable.
char* hkaQuantizedAnimation::ctor_feaf0(char* binding /* name src: FO4_PDB */, long long skeleton /* name src: FO4_PDB */, char* transformParamsPerTrack /* name src: FO4_PDB */, char* floatParamsPerTrack /* name src: FO4_PDB */) {
    SKD_FN(140bfeaf0);
    char v12[56];
    ((void (*)(char* a, char* b, int))hkaAnimation_ctor)((char*)this, ((Struct_140bfeaf0_binding*)binding)->unk18, skeleton);
    *(void**)this = hkaQuantizedAnimation_vftable;
    this->data.data = nullptr;
    this->data.size = 0;
    *(unsigned int*)&this->data.capacityAndFlags = 0x80000000u;
    sub_140bfef30(v12, (char*)this);
    ((void (*)(char* a, char* b, long long c, char* d, char* e))hkaQuantizedAnimationBuilder_initialize)(v12, binding, skeleton, transformParamsPerTrack, floatParamsPerTrack);
    ReleaseArr(transformParamsPerTrack);
    ReleaseArr(floatParamsPerTrack);
    return (char*)this;
}

// sub_140bfee70  name: hkaQuantizedAnimation::swizzleEndian16  // src: FO4_PDB (hkaQuantizedAnimation::swizzleEndian16, Diaphora partial match (Local affinity, ratio 0.815), agrees with candidate rank 1)
// Swaps bytes of `count` 16-bit elements in place.
// static
void hkaQuantizedAnimation::swizzleEndian16(unsigned char* buf, int count) {
    SKD_FN(140bfee70);
    for (s64 i = 0; i < count; ++i) {
        unsigned char hi = buf[i * 2 + 1];
        unsigned char lo = buf[i * 2];
        buf[i * 2] = hi;
        buf[i * 2 + 1] = lo;
    }
}

// sub_140bfeeb0  name: hkaQuantizedAnimation::swizzleEndian32  // src: FO4_PDB (hkaQuantizedAnimation::swizzleEndian32, Diaphora partial match (Local affinity, ratio 0.702), agrees with candidate rank 1)
// sub_140bfeeb0: byte-swaps an array of 32-bit elements in place
// static
void hkaQuantizedAnimation::swizzleEndian32(unsigned char* p, int count) {
    SKD_FN(140bfeeb0);
    for (int i = 0; i < count; ++i) {
        unsigned char t0 = p[0];
        p[0] = p[3];
        p[3] = t0;
        unsigned char t1 = p[1];
        p[1] = p[2];
        p[2] = t1;
        p += 4;
    }
}

// sub_140c4bb00  name: hkaQuantizedAnimation::sampleFullPose  // src: LE_MAP (?sampleFullPose@hkaQuantizedAnimation@@SAXPBEPAVhkQsTransform@@PAM22PBV2@PBMM_NM@Z, grow rv6 G1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c4bb00: allocates 4 temporary Havok buffers, invokes sub_140c4bdb0, and frees the buffers.
// static
void hkaQuantizedAnimation::sampleFullPose(void* a1__p, void* a2__p, __int64 floatsOut /* src: GUESS (medium) */, __int64 boneWeightsOut /* src: GUESS (medium) */, __int64 floatWeightsOut /* src: GUESS (medium) */, __int64 referencePose /* src: GUESS (medium) */, __int64 referenceFloats /* src: GUESS (medium) */, float a8, char useSlerp /* src: GUESS (medium) */, float a10) {
    SKD_FN(140c4bb00);
    Struct_140c4bb00_a1* a1 = (Struct_140c4bb00_a1*)a1__p;
    Opaque_140c4bb00_a2* bonesOut = (Opaque_140c4bb00_a2*)a2__p;
    HkAlloc* mem = (HkAlloc*)&hkContainerTempAllocator_s_alloc;

    int n1 = (a1->unk02 + 3) & ~3;
    __int64 p1;
    if (n1) {
        int bytes1 = n1 * 0x30;
        p1 = mem->bufAlloc(&bytes1);
        n1 = bytes1 / 0x30;
    } else {
        p1 = 0;
    }
    int cap1 = n1 ? n1 : (int)0x80000000;

    int n2 = (a1->unk02 + 3) & ~3;
    __int64 p2;
    if (n2) {
        int bytes2 = n2 * 0x30;
        p2 = mem->bufAlloc(&bytes2);
        n2 = bytes2 / 0x30;
    } else {
        p2 = 0;
    }
    int cap2 = n2 ? n2 : (int)0x80000000;

    int n3 = (a1->unk04 + 3) & ~3;
    __int64 p3;
    if (n3) {
        int bytes3 = n3 * 4;
        p3 = mem->bufAlloc(&bytes3);
        n3 = bytes3 / 4;
    } else {
        p3 = 0;
    }
    int cap3 = n3 ? n3 : (int)0x80000000;

    int n4 = (a1->unk04 + 3) & ~3;
    __int64 p4 = 0;
    if (n4) {
        int bytes4 = n4 * 4;
        p4 = mem->bufAlloc(&bytes4);
        n4 = bytes4 / 4;
    }
    int cap4 = n4 ? n4 : (int)0x80000000;

    hkaQuantizedAnimation_sampleFullPose_4bdb0(a1, bonesOut, floatsOut, boneWeightsOut, floatWeightsOut, referencePose, referenceFloats, p1, p2, p3, p4, a8, useSlerp, *(int*)&a10);

    if (cap4 >= 0) {
        mem->bufFree(p4, (cap4 & 0x3FFFFFFF) * 4);
    }
    if (cap3 >= 0) {
        mem->bufFree(p3, (cap3 & 0x3FFFFFFF) * 4);
    }
    if (cap2 >= 0) {
        mem->bufFree(p2, (cap2 & 0x3FFFFFFF) * 0x30);
    }
    if (cap1 >= 0) {
        mem->bufFree(p1, (cap1 & 0x3FFFFFFF) * 0x30);
    }
}
