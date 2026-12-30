// bhkRagdollPenetrationUtil: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkRagdollPenetrationUtil.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with bhkRagdollPenetrationUtil.cpp.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkaSkeleton.h"
#include "types/bhkRagdollPenetrationUtil.h"
#include "types/hkContainerHeapAllocator__Allocator.h"
#include "types/HavokError.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_141060680_body_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141060680_body_2 {
    unsigned char _pad_0[0x170];
    unsigned char transform[0x8];  // 170  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141060680_body_2) == 0x178, "Struct_141060680_body_2 layout");
}

namespace {
// Struct_141060680_parentBody: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141060680_parentBody {
    unsigned char _pad_0[0x170];
    unsigned char transform[0x8];  // 170  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141060680_parentBody) == 0x178, "Struct_141060680_parentBody layout");
}

namespace {
// Struct_141060680_pose: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141060680_pose {
    unsigned char _pad_0[0x10];
    float rotation;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    float scale;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_141060680_pose) == 0x24, "Struct_141060680_pose layout");
}

namespace {
// Struct_141060680_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141060680_data_el {
    unsigned char translation[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_141060680_data_el) == 0x30, "Struct_141060680_data_el layout");
}

namespace {
// Struct_141060680_data_el_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141060680_data_el_2 {
    unsigned char name[0x8];           // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lockTranslation[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141060680_data_el_2) == 0x10, "Struct_141060680_data_el_2 layout");
}

namespace {
// Struct_141060680_nubs: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141060680_nubs {
    unsigned char _pad_0[0x8];
    char* entries;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141060680_nubs) == 0x20, "Struct_141060680_nubs layout");
}

namespace {
// Struct_141060680_grow: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_141060680_grow {
    unsigned char _pad_0[0x8];
    char lockTranslation;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_141060680_grow) == 0x10, "Struct_141060680_grow layout");
}

namespace {
// Struct_141060680_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141060680_entry {
    unsigned char _pad_0[0x10];
    char* body;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141060680_entry) == 0x18, "Struct_141060680_entry layout");
}

namespace {
struct Struct_141060680_shape;
}
namespace {
// Struct_141060680_body: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141060680_body {
    unsigned char _pad_0[0x20];
    Struct_141060680_shape* shape;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x88];
    unsigned char name[0x8];  // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141060680_body) == 0xB8, "Struct_141060680_body layout");
}

// Opaque_141060680_other: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141060680_other;

namespace {
// Struct_141060680_router: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141060680_router {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_141060680_router) == 0x60, "Struct_141060680_router layout");
}

namespace {
// Struct_141060680_shape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141060680_shape {
    unsigned char _pad_0[0x18];
    int type;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    float radius;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0xC];
    unsigned char startVertex[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_38[0x8];
    unsigned char endVertex[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141060680_shape) == 0x48, "Struct_141060680_shape layout");
}
namespace {
// Struct_141060680_bodies: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141060680_bodies {
    void* pBody;                        // 00  src: GUESS (low)
    int numBodies;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141060680_bodies) == 0x10, "Struct_141060680_bodies layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char DAT_14325a844[];
extern "C" char DAT_14325a898[];
extern "C" char DAT_1420bce08[];
extern "C" char vtbl_141a07ce0[];
extern "C" char DAT_141829440[];
extern "C" char DAT_141864da0[];
extern "C" char DAT_1418ea790[];
extern "C" char DAT_1418ea7a0[];
extern "C" char DAT_1419ba510[];
extern "C" char DAT_1419ba520[];
extern "C" char DAT_1419ba680[];
extern "C" char DAT_141b5be14[];
extern "C" char DAT_141b5be60[];
// 3.0f
namespace {
struct Lifo {  // hkLifoAllocator view (TlsGetValue(hk TLS) result)
    void* vftbl;
    void* unk8;
    int slabSize;  // +0x10
    int pad14;
    char* cur;                          // +0x18
    char* end;                          // +0x20
    void* firstNonLifo;                 // +0x28
};

struct ArrData {  // hkArray header
    void* data;
    int size;
    int capAndFlags;
};

struct LocalArr {  // hkLocalArray<int>: hkArray + initial lifo block + initial capacity
    ArrData arr;                        // +0x00
    char* localMem;                     // +0x10
    int initialCap;                     // +0x18
};

struct alignas(16) QsTransform {
    __m128 translation;
    __m128 rotation;
    __m128 scale;
};

__forceinline __m128 ld(const char* p) { return _mm_loadu_ps((const float*)p); }
}
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, char* ptr, int size);  // 140aa3430
extern "C" void hkArrayUtil_reserve(void* alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" int hkArrayUtil_reserveMore(void* alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void* hkString_strDup_a5e80(void* self);  // 140aa5e80
extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" void hkStringPtr_dtor(unsigned long long* self, unsigned long long a2, int a3);  // 140aa77d0
extern "C" unsigned long long* hkStringPtr_ctor_a77f0(unsigned long long* self, unsigned long long v, int unused);  // 140aa77f0
extern "C" unsigned long long* hkStringPtr_assign_a7820(unsigned long long* self, unsigned long long* p, int a3);  // 140aa7820
extern "C" void hkQsTransform_SetFromMatrix(char* self, char* src);  // 140aa8220
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char* a2);  // 140aaf000

// sub_141060680  name: bhkRagdollPenetrationUtil::CreateSkeletonForRagdoll  // src: LE_MAP (?CreateSkeletonForRagdoll@bhkRagdollPenetrationUtil@@IAEPAVhkaSkeleton@@AAV?$hkArray@PAVhkpRigidBody@@UhkContainerHeapAllocator@@@@AAV?$hkArray@PAVhkpConstraintInstance@@UhkContainerHeapAllocator@@@@AAV?$BSScrapArray@PAVbhkRigidBody@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 17.9, gap 16.6)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141060680: bhkRagdollPenetrationUtil -- builds an hkaSkeleton (0x78 bytes, vtbl_141a07ce0) from a ragdoll's
// rigid bodies (a2: hkArray<hkpRigidBody*>), their constraints (a3: per-body constraint, entity B at +0x30 = parent)
// and the "nub" shapes list (a4: +0x08 data, +0x18 count; each entry -> body at +0x10).
// Bone i = body i; parent = index of the constraint's other body among the earlier bodies. Reference pose =
// parent^-1 * child (hkQsTransform). Nub bones are appended after the bodies, named "<body name> Nub".
// Reconstructed from the retail asm (SkyrimSE 1.7.104.0).
hkaSkeleton* bhkRagdollPenetrationUtil::CreateSkeletonForRagdoll(void* bodies__p, void** constraints /* src: GUESS (medium) */, void* nubs /* src: GUESS (medium) */) {
    SKD_FN(141060680);
    Struct_141060680_bodies* bodies /* src: GUESS (medium) */ = (Struct_141060680_bodies*)bodies__p;
    (void)((void*)this);
    const unsigned savedTag = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x36;

    hkMemoryRouter* router = (hkMemoryRouter*)TlsGetValue(*(DWORD*)hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* memAlloc = router->heap;
    hkaSkeleton* skel = (hkaSkeleton*)(*(char*(__fastcall**)(void*, int))(*(uintptr_t*)memAlloc + 8))(memAlloc, 0x78);

    *(unsigned int*)&skel->memSizeAndFlags = 0x1FFFF;
    *(void**)skel = vtbl_141a07ce0;
    hkStringPtr_ctor_a76c0((char*)&skel->name);

    ArrData* parentIndices = (ArrData*)&skel->parentIndices;
    parentIndices->data = nullptr;
    parentIndices->size = 0;
    parentIndices->capAndFlags = 0x80000000;

    ArrData* bones = (ArrData*)&skel->bones;
    bones->data = nullptr;
    bones->size = 0;
    bones->capAndFlags = 0x80000000;

    ArrData* refPose = (ArrData*)&skel->referencePose;
    refPose->data = nullptr;
    refPose->size = 0;
    refPose->capAndFlags = 0x80000000;

    skel->referenceFloats.data = nullptr;
    skel->referenceFloats.size = 0;
    skel->referenceFloats.capacityAndFlags = 0x80000000;
    skel->floatSlots.data = nullptr;
    skel->floatSlots.size = 0;
    skel->floatSlots.capacityAndFlags = 0x80000000;
    skel->localFrames.data = nullptr;
    skel->localFrames.size = 0;
    skel->localFrames.capacityAndFlags = 0x80000000;

    const int numBodies = bodies->numBodies;
    const int totalBones = numBodies + ((Struct_141060680_nubs*)nubs)->count;

    int cap = parentIndices->capAndFlags & 0x3FFFFFFF;
    if (cap < totalBones) {
        int want = 2 * cap;
        if (totalBones >= want) want = totalBones;
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, parentIndices, want, 2);
    }
    parentIndices->size = totalBones;

    cap = refPose->capAndFlags & 0x3FFFFFFF;
    if (cap < totalBones) {
        int want = 2 * cap;
        if (totalBones >= want) want = totalBones;
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, refPose, want, 0x30);
    }
    refPose->size = totalBones;

    cap = bones->capAndFlags & 0x3FFFFFFF;
    if (cap < totalBones) {
        int want = 2 * cap;
        if (totalBones >= want) want = totalBones;
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, bones, want, 0x10);
    }

    // hkArray<hkaBone>::setSize(totalBones): destroy the tail, construct the new ones
    int oldSize = bones->size;
    char* bonesBase = (char*)bones->data;
    int shrink = oldSize - totalBones - 1;
    if (shrink >= 0) {
        char* p = bonesBase + 0x10 * ((intptr_t)totalBones + shrink);
        do {
            hkStringPtr_dtor((unsigned long long*)p, (unsigned long long)bonesBase, totalBones);
            p -= 0x10;
            --shrink;
        } while (shrink >= 0);
        oldSize = bones->size;
        bonesBase = (char*)bones->data;
    }
    Struct_141060680_grow* grow = (Struct_141060680_grow*)(bonesBase + 0x10LL * oldSize);
    int growCount = totalBones - oldSize;
    if (growCount > 0) {
        s64 n = growCount;
        do {
            if (grow) {
                hkStringPtr_ctor_a76c0((char*)grow);  // hkStringPtr name
                grow->lockTranslation = 0;  // lockTranslation
            }
            ++grow;
        } while (--n);
    }
    bones->size = totalBones;

    // hkLocalArray<int> nubParents(nubs->size) on the thread's lifo allocator
    LocalArr nubParents;
    const int initCap = ((Struct_141060680_nubs*)nubs)->count;
    nubParents.arr.data = nullptr;
    nubParents.arr.size = 0;
    nubParents.arr.capAndFlags = 0x80000000;
    nubParents.initialCap = initCap;

    char* lifoBuf;
    unsigned int extraCount;
    if (initCap) {
        Lifo* lifo = (Lifo*)TlsGetValue(*(DWORD*)hkMemoryRouter_s_memoryRouter);
        int bytes = (4 * initCap + 0x7F) & ~0x7F;
        char* cur = lifo->cur;
        char* next = cur + bytes;
        if (bytes > lifo->slabSize || (uintptr_t)next > (uintptr_t)lifo->end) {
            lifoBuf = (char*)hkLifoAllocator_allocateFromNewSlab(lifo, bytes);
        } else {
            lifo->cur = next;
            lifoBuf = cur;
        }
        extraCount = ((Struct_141060680_nubs*)nubs)->count;
    } else {
        lifoBuf = nullptr;
        extraCount = 0;
    }
    nubParents.arr.data = lifoBuf;
    nubParents.arr.capAndFlags = initCap | (int)0x80000000;
    nubParents.localMem = lifoBuf;

    QsTransform parentQs;  // rbp-0x70; also the error stream / nub name buffer
    QsTransform childQs;  // rbp-0x30
    char msgBuf[0x200];  // rbp+0

    int idx = 0;
    if (bodies->numBodies > 0) {
        intptr_t i = 0;
        intptr_t poseOffset = 0;
        s64 boneOffset = 0;
        do {
            int parentIdx = -1;
            if (idx) {
                Opaque_141060680_other* other = (Opaque_141060680_other*)*(void**)((char*)(*(void***)constraints)[i - 1] + 0x30);
                unsigned int j = 0;
                intptr_t k = 0;
                if (idx > 0) {
                    void** pBody = (void**)bodies->pBody;
                    while (*pBody != other) {
                        ++j;
                        ++k;
                        ++pBody;
                        if (k >= i)
                            goto parent_done;
                    }
                    parentIdx = j;
                }
            }
        parent_done:
            ((int16_t*)parentIndices->data)[i] = parentIdx;
            Struct_141060680_body* body = (Struct_141060680_body*)((void**)bodies->pBody)[i];

            for (unsigned int m = 0; m < ((Struct_141060680_nubs*)nubs)->count; ++m) {
                Struct_141060680_entry* entry = (Struct_141060680_entry*)*(char**)(((Struct_141060680_nubs*)nubs)->entries + 8LL * m);
                if ((char*)body == entry->body) {
                    if (nubParents.arr.size == (nubParents.arr.capAndFlags & 0x3FFFFFFF))
                        hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, &nubParents.arr, 4);
                    ((int*)nubParents.arr.data)[nubParents.arr.size] = idx;
                    ++nubParents.arr.size;
                }
            }

            char* bodyXf = (char*)((Struct_141060680_body_2*)body)->transform;
            if (parentIdx < 0) {
                hkQsTransform_SetFromMatrix((char*)((Struct_141060680_data_el*)refPose->data)[idx].translation, bodyXf);
            } else {
                Struct_141060680_parentBody* parentBody = (Struct_141060680_parentBody*)((void**)bodies->pBody)[parentIdx];
                hkQsTransform_SetFromMatrix((char*)&childQs, bodyXf);
                hkQsTransform_SetFromMatrix((char*)&parentQs, (char*)&parentBody->transform);

                char* poseBase = (char*)refPose->data;
                // parent^-1 translation: -(conj(q) * t)
                __m128 pRot = parentQs.rotation;
                __m128 pRotW = _mm_shuffle_ps(pRot, pRot, 0xFF);
                __m128 pTrans = parentQs.translation;
                __m128 parentDotVec = _mm_mul_ps(pTrans, pRot);
                __m128 d1s = _mm_add_ss(_mm_shuffle_ps(parentDotVec, parentDotVec, 0x55), parentDotVec);
                __m128 d1z = _mm_add_ss(_mm_shuffle_ps(parentDotVec, parentDotVec, 0xAA), d1s);
                d1z = _mm_shuffle_ps(d1z, d1z, 0);
                __m128 parentInvTrans = _mm_add_ps(
                    _mm_add_ps(_mm_mul_ps(pTrans, _mm_add_ps(_mm_mul_ps(pRotW, pRotW), ld(kVec4_Neg0p5))),
                               _mm_mul_ps(pRot, d1z)),
                    _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(pTrans, pTrans, 0xC9), _mm_shuffle_ps(pRot, pRot, 0xD2)),
                                          _mm_mul_ps(_mm_shuffle_ps(pTrans, pTrans, 0xD2), _mm_shuffle_ps(pRot, pRot, 0xC9))),
                               pRotW));
                parentInvTrans = _mm_xor_ps(_mm_add_ps(parentInvTrans, parentInvTrans), ld(kMask_AllS));

                __m128 invRot = _mm_xor_ps(pRot, ld(kMask_SSS0));
                __m128 pScale = parentQs.scale;
                pScale = _mm_shuffle_ps(pScale, _mm_unpackhi_ps(pScale, ld(kVec4_1_copy3)), 0xC4);
                __m128 rcp = _mm_rcp_ps(pScale);
                __m128 invScale = _mm_and_ps(_mm_sub_ps(_mm_add_ps(rcp, rcp), _mm_mul_ps(rcp, _mm_mul_ps(rcp, pScale))),
                                             ld(kMask_FFF0));

                // conj(q) * childTranslation
                __m128 iW = _mm_shuffle_ps(invRot, invRot, 0xFF);
                __m128 cTrans = childQs.translation;
                __m128 childDotVec = _mm_mul_ps(cTrans, invRot);
                __m128 d2s = _mm_add_ss(_mm_shuffle_ps(childDotVec, childDotVec, 0x55), childDotVec);
                __m128 d2z = _mm_add_ss(_mm_shuffle_ps(childDotVec, childDotVec, 0xAA), d2s);
                d2z = _mm_shuffle_ps(d2z, d2z, 0);
                __m128 iYZX = _mm_shuffle_ps(invRot, invRot, 0xC9);
                __m128 iZXY = _mm_shuffle_ps(invRot, invRot, 0xD2);
                __m128 childInvTrans = _mm_add_ps(
                    _mm_add_ps(_mm_mul_ps(cTrans, _mm_add_ps(_mm_mul_ps(iW, iW), ld(kVec4_Neg0p5))),
                               _mm_mul_ps(invRot, d2z)),
                    _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(iYZX, _mm_shuffle_ps(cTrans, cTrans, 0xD2)),
                                          _mm_mul_ps(iZXY, _mm_shuffle_ps(cTrans, cTrans, 0xC9))),
                               iW));
                _mm_storeu_ps((float*)(poseBase + poseOffset), _mm_add_ps(parentInvTrans, _mm_add_ps(childInvTrans, childInvTrans)));

                // conj(q) * childRotation
                __m128 cRot = childQs.rotation;
                __m128 xyz = _mm_add_ps(
                    _mm_add_ps(_mm_sub_ps(_mm_mul_ps(iYZX, _mm_shuffle_ps(cRot, cRot, 0xD2)),
                                          _mm_mul_ps(iZXY, _mm_shuffle_ps(cRot, cRot, 0xC9))),
                               _mm_mul_ps(_mm_shuffle_ps(iW, iW, 0), cRot)),
                    _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(cRot, cRot, 0xFF), _mm_shuffle_ps(cRot, cRot, 0xFF), 0), invRot));
                __m128 rm = _mm_mul_ps(cRot, invRot);
                __m128 rs = _mm_add_ss(_mm_shuffle_ps(rm, rm, 0x55), rm);
                __m128 rz = _mm_add_ss(_mm_shuffle_ps(rm, rm, 0xAA), rs);
                __m128 w = _mm_sub_ps(rm, _mm_shuffle_ps(rz, rz, 0));
                _mm_storeu_ps((float*)(poseBase + poseOffset + 0x10), _mm_shuffle_ps(xyz, _mm_unpackhi_ps(xyz, w), 0xC4));
                _mm_storeu_ps((float*)(poseBase + poseOffset + 0x20), _mm_mul_ps(childQs.scale, invScale));
            }

            uintptr_t name = *(uintptr_t*)body->name & ~(uintptr_t)1;
            unsigned long long* boneEntry;
            unsigned long long str;
            if (name != 0) {
                boneEntry = (unsigned long long*)((Struct_141060680_data_el_2*)bones->data)[idx].name;
                str = (unsigned long long)hkString_strDup_a5e80((void*)name);
            } else {
                hkErrStream_ctor((void**)&parentQs, msgBuf, 0x200);
                hkOstream_write_char_const((char*)&parentQs, "Rigid Body name could not be found");
                HavokError* err = (HavokError*)(*(void**)hkSingleton_hkError_s_instance);
                err->message(1, 0xABBACC14u, msgBuf, "e:\\buildagent\\work\\f683c548f9575350\\scripts\\_workspace\\code\\bshavok\\bhkragdollpenetrationutil.cpp", 0x323);
                hkOstream_dtor_aeed0((void**)&parentQs);
                boneEntry = (unsigned long long*)((Struct_141060680_data_el_2*)bones->data)[idx].name;
                str = 0;
            }
            hkStringPtr_ctor_a77f0(boneEntry, str, 0);
            *((char*)bones->data + boneOffset + 8) = (idx != 0);
            ++idx;
            ++i;
            poseOffset += 0x30;
            boneOffset += 0x10;
        } while (idx < bodies->numBodies);
        extraCount = ((Struct_141060680_nubs*)nubs)->count;
    }

    if (extraCount) {
        const float half = *(float*)kFloat_0p5_copy3;
        const float three = *(float*)kFloat_3_copy2;
        unsigned int k = 0;
        do {
            Struct_141060680_entry* entry = (Struct_141060680_entry*)*(char**)(((Struct_141060680_nubs*)nubs)->entries + 8LL * k);
            Struct_141060680_body* body = (Struct_141060680_body*)entry->body;
            int parentBone = ((int*)nubParents.arr.data)[(int)k];
            Struct_141060680_shape* shape = body->shape;
            if (shape) {
                const __m128 zero = _mm_setzero_ps();
                __m128 nub = zero;
                int type = shape->type;
                if (type == 5) {  // capsule: far end of the segment plus the radius
                    hkQsTransform_SetFromMatrix((char*)&childQs, (char*)((Struct_141060680_body_2*)body)->transform);
                    __m128 diff = _mm_sub_ps(_mm_loadu_ps((float*)&shape->startVertex), ld((char*)&shape->endVertex));
                    __m128 sq = _mm_mul_ps(diff, diff);
                    __m128 s = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq);
                    __m128 len2 = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xAA), s);
                    len2 = _mm_shuffle_ps(len2, len2, 0);
                    __m128 isZero = _mm_cmpeq_ss(len2, zero);
                    __m128 r = _mm_rsqrt_ss(len2);
                    __m128 hv = _mm_move_ss(zero, _mm_set_ss(half));
                    __m128 tv = _mm_move_ss(zero, _mm_set_ss(three));
                    __m128 t = _mm_sub_ss(tv, _mm_mul_ss(_mm_mul_ss(len2, r), r));
                    __m128 inv = _mm_andnot_ps(isZero, _mm_mul_ss(_mm_mul_ss(hv, r), t));
                    inv = _mm_shuffle_ps(inv, inv, 0);
                    __m128 rad = _mm_load_ss(&shape->radius);
                    rad = _mm_shuffle_ps(rad, rad, 0);
                    nub = _mm_add_ps(diff, _mm_mul_ps(_mm_mul_ps(inv, diff), rad));
                    type = shape->type;
                }
                if (type == 4) {
                    float diameter = shape->radius + shape->radius;
                    nub = _mm_move_ss(nub, _mm_set_ss(diameter));
                }
                if (type == 6 || type == 1) {
                    float diameter = shape->radius + shape->radius;
                    nub = _mm_move_ss(nub, _mm_set_ss(diameter));
                }

                char* nameBuf = (char*)&parentQs;
                uintptr_t bodyName = *(uintptr_t*)body->name & ~(uintptr_t)1;
                if (bodyName != 0) {
                    strncpy_s(nameBuf, 0x29u, (const char*)bodyName, 0x28u);
                    nameBuf[0x28] = 0;
                } else {
                    strcpy_s(nameBuf, 0x28u, "No Name");
                }
                strcat_s(nameBuf, 0x2Du, " Nub");

                intptr_t nubIdx = (int)(numBodies + k);
                unsigned long long* boneEntry = (unsigned long long*)((Struct_141060680_data_el_2*)bones->data)[nubIdx].name;
                unsigned long long nubStr = (unsigned long long)hkString_strDup_a5e80(nameBuf);
                hkStringPtr_ctor_a77f0(boneEntry, nubStr, 0);
                *((char*)((Struct_141060680_data_el_2*)bones->data)[nubIdx].lockTranslation) = 1;
                ((int16_t*)parentIndices->data)[nubIdx] = parentBone;

                Struct_141060680_pose* pose = (Struct_141060680_pose*)((Struct_141060680_data_el*)refPose->data)[nubIdx].translation;
                _mm_storeu_ps((float*)pose, zero);
                _mm_storeu_ps(&pose->rotation, ld(kVec4_0_0_0_1_copy2));
                _mm_storeu_ps(&pose->scale, ld(kVec4_1));
                _mm_storeu_ps((float*)((Struct_141060680_data_el*)refPose->data)[nubIdx].translation, nub);
            }
            ++k;
        } while (k < ((Struct_141060680_nubs*)nubs)->count);
    }

    if (skel->bones.size)
        hkStringPtr_assign_a7820((unsigned long long*)&skel->name, (unsigned long long*)bones->data, 0);
    else
        hkStringPtr_ctor_a77f0((unsigned long long*)&skel->name, 0, 0);

    // ~hkLocalArray
    char* localMem = nubParents.localMem;
    if (localMem == (char*)nubParents.arr.data)
        nubParents.arr.size = 0;
    {
        int capInit = nubParents.initialCap;
        Lifo* lifo = (Lifo*)TlsGetValue(*(DWORD*)hkMemoryRouter_s_memoryRouter);
        int alignedBytes = (4 * capInit + 0x7F) & ~0x7F;
        int slowBlockBytes = (alignedBytes + 0xF) & ~0xF;
        if (alignedBytes > lifo->slabSize || localMem + slowBlockBytes != lifo->cur || lifo->firstNonLifo == localMem)
            hkLifoAllocator_slowBlockFree(lifo, localMem, slowBlockBytes);
        else
            lifo->cur = localMem;
    }
    nubParents.arr.size = 0;
    if (nubParents.arr.capAndFlags >= 0) {
        hkContainerHeapAllocator__Allocator* alloc = (hkContainerHeapAllocator__Allocator*)hkContainerHeapAllocator_s_alloc;
        alloc->bufFree(nubParents.arr.data, (nubParents.arr.capAndFlags & 0x3FFFFFFF) * 4);
    }

    core1_tlsAllocTag = savedTag;
    return skel;
}
