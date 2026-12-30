// name: hkpSphereBoxAgent::processCollision  // src: HAVOK_SDK (vtable slot 0x6 of hkpSphereBoxAgent, declared by hkpCollisionAgent: void processCollision(hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result))
// sub_140c86710: Havok sphere-vs-box narrowphase (monitor timer "TtSphereBox" ... "Et").
//   a1 = agent (+0x10 contact manager, +0x18 u16 contact id, 0xFFFF = none), a2 = cdBody A (sphere: [0] shape,
//   radius at shape+0x20; [2] transform, translation +0x30), a3 = cdBody B (box: [0] shape, convex radius +0x20,
//   half extents +0x30; [2] transform), a4 = collision input (+0x10 tolerance), a5 = output
//   ({contact point cursor, constraint owner}).
// The sphere centre goes to box space (sub_140aa7200).  Outside the box: closest-point distance minus both
// radii; > tolerance (ordered, comiss+ja) removes the contact (mgr vfunc +0x28), else the normal is rotated to
// world space.  Inside: the least-penetrated axis (comiss+jbe: ties/NaN fall to the later axis), sign from the
// local position (0 > p, NaN keeps +).  Then the contact point, distance in normal.w, w=1, and add/keep the
// contact through mgr vfunc +0x18 (7 args); a valid id is stored at point+0x20 and the cursor advances 0x30.
// The draft spilled the float distance into the a5 home slot and later dereferenced a5: retail keeps a5 in
// r14 (the slot is only a spill), so here it is an ordinary local.
#include "types/hkpSphereBoxAgent.h"
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpProcessCollisionOutput.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_Timer_cur_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Timer_cur_2 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10
};
}

namespace {
// Struct_140c86710_box: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c86710_box {
    unsigned char _pad_0[0x20];
    float radius;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0xC];
    unsigned char halfExtents[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c86710_box) == 0x38, "Struct_140c86710_box layout");
}

namespace {
// Struct_140c86710_sphere: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c86710_sphere {
    unsigned char _pad_0[0x20];
    float radius;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c86710_sphere) == 0x24, "Struct_140c86710_sphere layout");
}

extern "C" void hkVector4_setTransformedInversePos(__m128* out, const void* transform, const __m128* point);  // 140aa7200

extern "C" unsigned DAT_14325a8e0;  // hkMonitorStream TLS index
extern "C" char str_141a1a7f0[];  // "TtSphereBox"
extern "C" char DAT_1419c09c0[];  // "Et"
extern "C" const __m128 DAT_1417f3db0;  // abs mask
extern "C" const __m128 DAT_1419e6b60;  // sign mask
extern "C" const __m128 DAT_141864da0;  // negate mask
extern "C" const __m128 DAT_141b5c730;  // negate (scalar)
extern "C" const float DAT_141b5be60;  // 3.0
extern "C" const float DAT_141b5be14;  // 0.5

namespace {
struct MonitorStream {
    char* start;
    char* cur;  // +0x08
    char* cap;
    char* end;  // +0x18
};

__forceinline void Timer(const char* name) {
    MonitorStream* m = (MonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    char* p = m->cur;
    if (p < m->end) {
        *(const char**)p = name;
        *(unsigned*)&((Struct_Timer_cur_2*)p)->unk08 = __rdtsc();
        m->cur = (char*)&((Struct_Timer_cur_2*)p)->unk10[0];
    }
}

struct CdBody {
    char* shape;  // [0]
    void* motion;  // [1]
    __m128* transform;  // [2]: rotation rows 0..2, translation +0x30
};

struct ContactPoint {  // 0x30 per entry in the output
    __m128 position;  // .w = 1.0
    __m128 normal;  // .w = distance
    unsigned id;  // +0x20
};

static_assert(offsetof(MonitorStream, cur) == 0x08, "cur");
static_assert(offsetof(MonitorStream, end) == 0x18, "end");
static_assert(offsetof(CdBody, transform) == 0x10, "transform");
static_assert(offsetof(ContactPoint, normal) == 0x10, "normal");
static_assert(offsetof(ContactPoint, id) == 0x20, "id");

typedef unsigned short (*AddFn)(void*, CdBody*, CdBody*, char*, char*, void*, ContactPoint*);
typedef void (*RemoveFn)(void*, unsigned, void*);
}  // namespace

extern "C" void sub_140c86710(hkpSphereBoxAgent* agent, CdBody* a, CdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* output) {
    Timer(str_TtSphereBox);

    __m128* ta = a->transform;
    ContactPoint* cp = (ContactPoint*)output->firstFreeContactPoint;
    __m128 local;
    hkVector4_setTransformedInversePos(&local, b->transform, &ta[3]);
    Struct_140c86710_box* box = (Struct_140c86710_box*)b->shape;
    Struct_140c86710_sphere* sphere = (Struct_140c86710_sphere*)a->shape;
    __m128 absPos = _mm_and_ps(local, kMask_AllA_copy2);
    __m128 halfExt = *(__m128*)&box->halfExtents;
    __m128 delta = _mm_sub_ps(_mm_min_ps(absPos, halfExt), absPos);
    float dist;

    if (_mm_movemask_ps(_mm_cmplt_ps(delta, _mm_setzero_ps())) & 7) {
        __m128 sq = _mm_mul_ps(delta, delta);
        __m128 lenSq = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xAA), _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq));
        lenSq = _mm_shuffle_ps(lenSq, lenSq, 0);
        __m128 r = _mm_rsqrt_ss(lenSq);
        __m128 isZero = _mm_cmpeq_ss(lenSq, _mm_setzero_ps());
        __m128 nr = _mm_mul_ss(_mm_mul_ss(_mm_load_ss(&kFloat_0p5_copy3), r),
                               _mm_sub_ss(_mm_load_ss(&kFloat_3_copy2), _mm_mul_ss(_mm_mul_ss(lenSq, r), r)));
        __m128 inv = _mm_andnot_ps(isZero, nr);
        inv = _mm_shuffle_ps(inv, inv, 0);
        float radii = box->radius + sphere->radius;
        dist = _mm_cvtss_f32(_mm_mul_ss(lenSq, inv)) - radii;
        if (dist > input->tolerance) {
            unsigned short id = agent->contactPointId;
            if (id != 0xFFFF) {
                void* mgr = (void*)agent->contactMgr;
                (*(RemoveFn*)(*(char**)mgr + 0x28))(mgr, id, output->constraintOwner);
                agent->contactPointId = 0xFFFF;
            }
            goto done;
        }
        __m128 n = _mm_xor_ps(_mm_xor_ps(_mm_mul_ps(delta, inv), _mm_and_ps(local, kMask_AllS_copy4)), kMask_AllS);
        __m128* rot = b->transform;
        cp->normal = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(n, n, 0x55), rot[1]),
                                           _mm_mul_ps(_mm_shuffle_ps(n, n, 0x00), rot[0])),
                                _mm_mul_ps(_mm_shuffle_ps(n, n, 0xAA), rot[2]));
    } else {
        float dx = absPos.m128_f32[0] - halfExt.m128_f32[0];
        float dy = absPos.m128_f32[1] - halfExt.m128_f32[1];
        float dz = absPos.m128_f32[2] - halfExt.m128_f32[2];
        __m128* rot = b->transform;
        __m128 axis;
        int idx;
        float d;
        if (dx > dy) {
            if (dx > dz) {
                axis = rot[0];
                idx = 0;
                d = dx;
            } else {
                axis = rot[2];
                d = dz;
                idx = 2;
            }
        } else if (dy > dz) {
            axis = rot[1];
            idx = 1;
            d = dy;
        } else {
            axis = rot[2];
            d = dz;
            idx = 2;
        }
        __m128 nrm = _mm_shuffle_ps(axis, _mm_unpackhi_ps(axis, cp->normal), 0xC4);  // axis.xyz, old normal.w
        cp->normal = nrm;
        if (0.0f > local.m128_f32[idx])
            cp->normal = _mm_xor_ps(nrm, kMask_AllS);
        dist = d - box->radius - sphere->radius;
    }

    {
        __m128 s = _mm_sub_ss(_mm_xor_ps(_mm_set_ss(dist), kMask_AllS_copy3), _mm_load_ss(&sphere->radius));
        s = _mm_shuffle_ps(s, s, 0);
        cp->position = _mm_add_ps(_mm_mul_ps(s, cp->normal), ta[3]);
        cp->normal.m128_f32[3] = dist;
        cp->position.m128_u32[3] = 0x3F800000;
        if (agent->contactPointId == 0xFFFF) {
            void* mgr = (void*)agent->contactMgr;
            agent->contactPointId = (*(AddFn*)(*(char**)mgr + 0x18))(mgr, a, b, (char*)input, (char*)output, 0, cp);
        }
        unsigned short id = agent->contactPointId;
        if (id != 0xFFFF) {
            cp->id = id;
            *(char**)&output->firstFreeContactPoint += 0x30;
        }
    }
done:
    Timer(str_Et);
}
