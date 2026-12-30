// name: hkpCharacterRigidBodyListener::ConsiderCollisionEntryForSlope  // src: COMMONLIB (vtable slot 0x6: virtual void ConsiderCollisionEntryForSlope(const hkpWorld* world, hkpCharacterRigidBody* characterRB, const hkpLinkedCollidable::CollisionEntry& entry, hkpSimpleConstraintContactMgr* mgr, hkArray<std::uint16_t>& contactPointIds))
// sub_1410e01e0: character-proxy contact gathering -- for each contact-point id in a6 whose properties (vfunc +0x50)
// are not flagged (+0x13 bit 3), takes the contact point (vfunc +0x58); if the proxy velocity (a3+0x30) along its
// normal, sign-flipped when the proxy's body (a3+0x20) is collidable A, is between 0.01 and a3+0x44, builds a
// re-normalised (normal - v*d) surface point and re-queries the pair through vfunc +0x18 with a fresh closest-point
// collector; a hit (id != 0xffff) is appended to the proxy's point array (a3+0x78, 0x30-byte elements) and its id to
// a6 (both grown via sub_140aa3780 on the container heap DAT_1420bce08).
#include "types/hkpCharacterRigidBodyListener.h"
#include "types/hkpWorld.h"
#include "types/hkpCharacterRigidBody.h"
#include <new>
#include <xmmintrin.h>
#include "types/hkpRigidBody.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410e01e0_pt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410e01e0_pt {
    unsigned char _pad_0[0x10];
    unsigned char normal[0xC];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char distance[0x4];           // 1C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410e01e0_pt) == 0x20, "Struct_1410e01e0_pt layout");
}

namespace {
// Struct_1410e01e0_ev: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410e01e0_ev {
    unsigned char _pad_0[0x18];
    void* collidableA;                        // 18  src: GUESS (medium)
    void* collidableB;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410e01e0_ev) == 0x28, "Struct_1410e01e0_ev layout");
}

extern "C" char DAT_1420bce08[];
extern "C" char* hkArrayUtil_reserveMore(void* alloc, void* arr, int elemSize);  // 140aa3780

namespace {
struct U16Array {
    unsigned short* data;
    int size;
    int cap;
};

struct SurfacePoint {
    __m128 pos;
    __m128 nrm;
    void* coll;
};

struct Collector {
    void* vt;
    void* shape;
    char buf[0x3020];
    float maxDist;
    char pad[0x1c];
    void* hit;
    char pad2[0x48];
};

__forceinline float dot3(__m128 a) {
    __m128 t = _mm_shuffle_ps(a, a, 0x55);
    t = _mm_add_ss(t, a);
    a = _mm_shuffle_ps(a, a, 0xaa);
    a = _mm_add_ss(a, t);
    return _mm_cvtss_f32(a);
}
}  // namespace

extern "C" void sub_1410e01e0(hkpCharacterRigidBodyListener* a1, hkpWorld* world /* src: GUESS (medium) */, hkpCharacterRigidBody* charBody /* src: GUESS (medium) */, char** entryRef /* src: GUESS (medium) */, void** contactMgr /* src: GUESS (medium) */, U16Array* pointIds /* src: GUESS (medium) */) {
    Struct_1410e01e0_ev* ev = (Struct_1410e01e0_ev*)*entryRef;
    char* cA = (char*)ev->collidableA;
    char* cB = (char*)ev->collidableB;
    char* bodyA = cA[0x28] == 1 ? cA + (signed char)cA[0x20] : 0;
    float sign;
    if (bodyA == (char*)charBody->character)
        sign = 1.0f;
    else
        sign = -1.0f;
    long long n = pointIds->size;
    for (long long i = 0; i < n; ++i) {
        unsigned short* ids = pointIds->data;
        char* props = (*(char* (**)(void*, unsigned int))(*(char**)contactMgr + 0x50))(contactMgr, ids[i]);
        if (props[0x13] & 8)
            continue;
        Struct_1410e01e0_pt* pt = (Struct_1410e01e0_pt*)(*(char* (**)(void*, unsigned int))(*(char**)contactMgr + 0x58))(contactMgr, ids[i]);
        __m128 vel = *(__m128*)&charBody->up;
        __m128 nrm = *(__m128*)&pt->normal;
        float d = dot3(_mm_mul_ps(vel, nrm));
        float sd = d * sign;
        if (sd > 0.01f && !(sd >= charBody->maxSlopeCosine)) {
            SurfacePoint sp;
            sp.pos = *(__m128*)pt;
            __m128 nd = _mm_set_ss(-d);
            hkpProcessCollisionInput* filter = world->collisionInput;
            sp.coll = contactMgr;
            sp.pos.m128_i32[3] = 0x3f8df4a7;
            nrm = _mm_add_ps(nrm, _mm_mul_ps(_mm_shuffle_ps(nd, nd, 0), vel));
            __m128 l2 = _mm_set_ss(dot3(_mm_mul_ps(nrm, nrm)));
            l2 = _mm_shuffle_ps(l2, l2, 0);
            __m128 zero = _mm_setzero_ps();
            __m128 r = _mm_rsqrt_ss(l2);
            __m128 mask = _mm_cmpeq_ss(l2, zero);
            __m128 half = _mm_move_ss(zero, _mm_set_ss(0.5f));
            __m128 three = _mm_move_ss(zero, _mm_set_ss(3.0f));
            __m128 y = _mm_mul_ss(_mm_mul_ss(half, r), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(l2, r), r)));
            y = _mm_andnot_ps(mask, y);
            y = _mm_shuffle_ps(y, y, 0);
            sp.nrm = _mm_mul_ps(nrm, y);
            sp.nrm.m128_f32[3] = _mm_cvtss_f32(_mm_min_ss(_mm_load_ss((float*)&pt->distance), zero));
            Collector col;
            col.shape = charBody->character->simulationIsland;
            *(unsigned*)&col.maxDist = 0x7f7fffeeu;
            col.hit = 0;
            unsigned short id = (*(unsigned short (**)(void*, char*, char*, void*, Collector*, void*, SurfacePoint*))(
                *(char**)contactMgr + 0x18))(contactMgr, cA, cB, filter, &col, 0, &sp);
            if (id != 0xffff) {
                if (charBody->verticalContactPoints.size == (charBody->verticalContactPoints.capacityAndFlags & 0x3fffffff))
                    hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, &charBody->verticalContactPoints, 0x30);
                SurfacePoint* e = (SurfacePoint*)charBody->verticalContactPoints.data + charBody->verticalContactPoints.size;
                new (e) SurfacePoint(sp);
                ++charBody->verticalContactPoints.size;
                if (pointIds->size == (pointIds->cap & 0x3fffffff))
                    hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, pointIds, 2);
                pointIds->data[pointIds->size] = id;
                ++pointIds->size;
            }
        }
    }
}
