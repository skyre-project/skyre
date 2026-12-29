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
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140b9cef0_unk80) == 0x18, "Struct_140b9cef0_unk80 layout");
}

namespace {
// Struct_140b9cef0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkpCharacterProxy at the same offsets
struct Struct_140b9cef0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10;  // 10
    unsigned char _pad_11[0x7];
    unsigned char unk18;  // 18
    unsigned char _pad_19[0xF];
    int unk28;  // 28
    unsigned char _pad_2C[0x4];
    void* bodies;                        // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
    long long unk40;                    // 40
    int unk48;                          // 48
    unsigned char _pad_4C[0x14];
    unsigned char unk60;  // 60
    unsigned char _pad_61[0xF];
    unsigned char unk70;  // 70
    unsigned char _pad_71[0xF];
    void* shapePhantom;                        // 80
    int dynamicFriction;                          // 88
    int staticFriction;                          // 8C
    unsigned char unk90;                // 90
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

extern "C" void sub_140b9cef0(Struct_140b9cef0_a1* val /* src: GUESS (medium) */, hkpCharacterProxyCinfo* a2) {
    hkReferencedObject_AddReference(*(char**)&a2->shapePhantom);
    char* v4 = (char*)val->shapePhantom;
    if (v4)
        hkReferencedObject_RemoveReference((RefObj*)v4);

    *(__m128*)&val->unk60 = *(__m128*)((unsigned char*)&a2->velocity);
    val->dynamicFriction = *(int*)&a2->dynamicFriction;
    val->staticFriction = *(int*)&a2->staticFriction;
    val->keepContactTolerance = *(int*)&a2->keepContactTolerance;
    val->extraUpStaticFriction = *(int*)&a2->extraUpStaticFriction;
    val->extraDownStaticFriction = *(int*)&a2->extraDownStaticFriction;
    val->keepDistance = *(int*)&a2->keepDistance;
    val->shapePhantom = *(char**)&a2->shapePhantom;
    val->contactAngleSensitivity = *(int*)&a2->contactAngleSensitivity;
    val->userPlanes = *(int*)&a2->userPlanes;
    val->maxCharacterSpeedForSolver = *(int*)&a2->maxCharacterSpeedForSolver;
    val->characterStrength = *(int*)&a2->characterStrength;
    val->characterMass = *(int*)&a2->characterMass;
    val->maxSlopeCosine = crt_cosf(a2->maxSlope);
    val->penetrationRecoverySpeed = *(int*)&a2->penetrationRecoverySpeed;
    val->maxCastIterations = a2->maxCastIterations;
    val->refreshManifoldInCheckSupport = *(unsigned char*)&a2->refreshManifoldInCheckSupport;

    __m128 v6 = *(__m128*)((unsigned char*)&a2->up);
    __m128 v7 = _mm_mul_ps(v6, v6);
    __m128 t = _mm_add_ss(_mm_shuffle_ps(v7, v7, 0x55), v7);
    __m128 v9 = _mm_shuffle_ps(v7, v7, 0xAA);
    v9 = _mm_add_ss(v9, t);
    __m128 v11 = _mm_shuffle_ps(v9, v9, 0);
    __m128 r = _mm_rsqrt_ss(v11);
    __m128 mask = _mm_cmpeq_ss(v11, _mm_setzero_ps());
    __m128 c05 = _mm_set_ss(0.5f);
    __m128 c3 = _mm_set_ss(3.0f);
    __m128 t1 = _mm_mul_ss(c05, r);
    __m128 t2 = _mm_mul_ss(_mm_mul_ss(v11, r), r);
    t1 = _mm_mul_ss(t1, _mm_sub_ss(c3, t2));
    __m128 v14 = _mm_andnot_ps(mask, t1);
    v14 = _mm_shuffle_ps(v14, v14, 0);
    *(__m128*)&val->unk90 = _mm_mul_ps(v14, v6);

    if (((Struct_140b9cef0_unk80*)val->shapePhantom)->unk10)
        sub_140b9dda0((char*)val, (char*)((Struct_140b9cef0_a2_2*)a2)->unk10);

    *(__m128*)&val->unk70 = _mm_setzero_ps();
    if (val->unk38 > 0) {
        long long off = 0;
        int i = 0;
        do {
            hkpEntity_removeEntityListener(*(char**)((char*)val->bodies + off), &val->unk10);
            i++;
            off += 8;
        } while (i < val->unk38);
    }
    val->unk38 = 0;
    if (val->unk48 > 0) {
        long long off = 0;
        int i = 0;
        do {
            hkpPhantom_removePhantomListener(*(char**)(off + val->unk40), &val->unk18);
            i++;
            off += 8;
        } while (i < val->unk48);
    }
    val->unk48 = 0;
    val->unk28 = 0;

    hkpWorldObject* v20 = (hkpWorldObject*)val->shapePhantom;
    if (v20->properties.size > 0) {
        int n = v20->properties.size;
        char* p = (char*)v20->properties.data;
        int i = 0;
        do {
            if (*(int*)p == 0x1300)
                return;
            i++;
            p += 16;
        } while (i < n);
    }
    hkpWorldObject_SetProperty(v20, 0x1300, val);
}
