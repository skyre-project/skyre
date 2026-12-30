// name: hkpCharacterProxy::updateFromCinfo  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.400, 4 matched callees agree; declared void hkpCharacterProxy::updateFromCinfo(hkpCharacterProxyCinfo const &))
// Copies a 0x90-byte source record into self, recomputes cached normal vector and cos angle, then flushes child lists.
#include "types/hkpCharacterProxyCinfo.h"
#include "types/hkpWorldObject.h"
#include <intrin.h>

namespace {
// Struct_140b9cef0_a2_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b9cef0_a2_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b9cef0_a2_2) == 0x18, "Struct_140b9cef0_a2_2 layout");
}

namespace {
// Struct_140b9cef0_unk80: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b9cef0_unk80 {
    unsigned char _pad_0[0x10];
    char* world;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b9cef0_unk80) == 0x18, "Struct_140b9cef0_unk80 layout");
}

namespace {
// Struct_140b9cef0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkpCharacterProxy at the same offsets
struct Struct_140b9cef0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char entityListenerVtable;  // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
    unsigned char phantomListenerVtable;  // 18  src: GUESS (medium)
    unsigned char _pad_19[0xF];
    int contactCount;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    void* bodies;                        // 30
    int bodyCount;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
    long long phantoms;                    // 40  src: GUESS (medium)
    int phantomCount;                          // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x14];
    unsigned char velocity;  // 60  src: GUESS (medium)
    unsigned char _pad_61[0xF];
    unsigned char unk70;  // 70
    unsigned char _pad_71[0xF];
    void* shapePhantom;                        // 80
    int dynamicFriction;                          // 88
    int staticFriction;                          // 8C
    unsigned char upVector;                // 90  src: GUESS (medium)
    unsigned char _pad_91[0xF];
    int extraUpStaticFriction;                          // A0
    int extraDownStaticFriction;                          // A4
    int keepDistance;                          // A8
    int keepContactTolerance;                          // AC
    int contactAngleSensitivity;                          // B0
    int userPlanes;                          // B4
    int maxCharacterSpeedForSolver;                          // B8
    int characterStrength;                          // BC
    int characterMass;                          // C0
    unsigned char _pad_C4[0x14];
    float maxSlopeCosine;                        // D8
    int penetrationRecoverySpeed;                          // DC
    int maxCastIterations;                          // E0
    unsigned char refreshManifoldInCheckSupport;                // E4
    unsigned char _pad_E5[0x3];
};
static_assert(sizeof(Struct_140b9cef0_a1) == 0xE8, "Struct_140b9cef0_a1 layout");
}

struct RefObj;

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkpEntity_removeEntityListener(char* s, void* key);  // 140b4aca0
extern "C" void hkpWorldObject_SetProperty(hkpWorldObject* self, int key, void* val);  // 140b5d6d0
extern "C" void sub_140b9dda0(char* a, char* b);
extern "C" void hkpPhantom_removePhantomListener(char* s, void* key);  // 140b6f620
extern "C" float crt_cosf(float x);  // 1415a98e8

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b9cef0(Struct_140b9cef0_a1* val /* src: GUESS (medium) */, hkpCharacterProxyCinfo* cinfo /* src: GUESS (medium) */) {
    hkReferencedObject_AddReference(*(char**)&cinfo->shapePhantom);
    char* oldShape = (char*)val->shapePhantom;
    if (oldShape)
        hkReferencedObject_RemoveReference((RefObj*)oldShape);

    *(__m128*)&val->velocity = *(__m128*)((unsigned char*)&cinfo->velocity);
    val->dynamicFriction = *(int*)&cinfo->dynamicFriction;
    val->staticFriction = *(int*)&cinfo->staticFriction;
    val->keepContactTolerance = *(int*)&cinfo->keepContactTolerance;
    val->extraUpStaticFriction = *(int*)&cinfo->extraUpStaticFriction;
    val->extraDownStaticFriction = *(int*)&cinfo->extraDownStaticFriction;
    val->keepDistance = *(int*)&cinfo->keepDistance;
    val->shapePhantom = *(char**)&cinfo->shapePhantom;
    val->contactAngleSensitivity = *(int*)&cinfo->contactAngleSensitivity;
    val->userPlanes = *(int*)&cinfo->userPlanes;
    val->maxCharacterSpeedForSolver = *(int*)&cinfo->maxCharacterSpeedForSolver;
    val->characterStrength = *(int*)&cinfo->characterStrength;
    val->characterMass = *(int*)&cinfo->characterMass;
    val->maxSlopeCosine = crt_cosf(cinfo->maxSlope);
    val->penetrationRecoverySpeed = *(int*)&cinfo->penetrationRecoverySpeed;
    val->maxCastIterations = cinfo->maxCastIterations;
    val->refreshManifoldInCheckSupport = *(unsigned char*)&cinfo->refreshManifoldInCheckSupport;

    __m128 upVec = *(__m128*)((unsigned char*)&cinfo->up);
    __m128 upSquares = _mm_mul_ps(upVec, upVec);
    __m128 t = _mm_add_ss(_mm_shuffle_ps(upSquares, upSquares, 0x55), upSquares);
    __m128 upSumSq = _mm_shuffle_ps(upSquares, upSquares, 0xAA);
    upSumSq = _mm_add_ss(upSumSq, t);
    __m128 upSumSqSplat = _mm_shuffle_ps(upSumSq, upSumSq, 0);
    __m128 r = _mm_rsqrt_ss(upSumSqSplat);
    __m128 mask = _mm_cmpeq_ss(upSumSqSplat, _mm_setzero_ps());
    __m128 c05 = _mm_set_ss(0.5f);
    __m128 c3 = _mm_set_ss(3.0f);
    __m128 t1 = _mm_mul_ss(c05, r);
    __m128 t2 = _mm_mul_ss(_mm_mul_ss(upSumSqSplat, r), r);
    t1 = _mm_mul_ss(t1, _mm_sub_ss(c3, t2));
    __m128 invUpLen = _mm_andnot_ps(mask, t1);
    invUpLen = _mm_shuffle_ps(invUpLen, invUpLen, 0);
    *(__m128*)&val->upVector = _mm_mul_ps(invUpLen, upVec);

    if (((Struct_140b9cef0_unk80*)val->shapePhantom)->world)
        sub_140b9dda0((char*)val, (char*)((Struct_140b9cef0_a2_2*)cinfo)->unk10);

    *(__m128*)&val->unk70 = _mm_setzero_ps();
    if (val->bodyCount > 0) {
        long long off = 0;
        int i = 0;
        do {
            hkpEntity_removeEntityListener(*(char**)((char*)val->bodies + off), &val->entityListenerVtable);
            i++;
            off += 8;
        } while (i < val->bodyCount);
    }
    val->bodyCount = 0;
    if (val->phantomCount > 0) {
        long long off = 0;
        int i = 0;
        do {
            hkpPhantom_removePhantomListener(*(char**)(off + val->phantoms), &val->phantomListenerVtable);
            i++;
            off += 8;
        } while (i < val->phantomCount);
    }
    val->phantomCount = 0;
    val->contactCount = 0;

    hkpWorldObject* worldObj = (hkpWorldObject*)val->shapePhantom;
    if (worldObj->properties.size > 0) {
        int n = worldObj->properties.size;
        char* p = (char*)worldObj->properties.data;
        int i = 0;
        do {
            if (*(int*)p == 0x1300)
                return;
            i++;
            p += 16;
        } while (i < n);
    }
    hkpWorldObject_SetProperty(worldObj, 0x1300, val);
}
