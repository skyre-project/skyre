// name: bhkCharRigidBodyController::ConsiderCollisionEntryForMassModification / hkpCharacterRigidBodyListener::ConsiderCollisionEntryForMassModification  // src: COMMONLIB (vtable slot 0x7: virtual void ConsiderCollisionEntryForMassModification(const hkpWorld* world, hkpCharacterRigidBody* characterRB, const hkpLinkedCollidable::CollisionEntry& entry, hkpSimpleConstraintContactMgr* mgr, const hkArray<std::uint16_t>& contactPointIds) override; linker-folded: several virtuals share this body)
// sub_1410e0580: character-proxy contact callback -- picks the rigid body on the other side of the contact pair
// (*a4 +0x18/+0x20 collidables vs this proxy's body a3+0x20); for other bodies whose motion type (+0x160) is not
// 4/5/7 it either applies the default impulse (strength a3+0x70 <= 0) or averages the contact normals of the
// listed contact points (a6) and scales the push by how far the proxy velocity (a3+0x60) drives into them, then
// hands the result to sub_140b86d30.
#include "types/hkpSimulationIsland.h"
#include "types/hkpRigidBody.h"
#include "types/ahkpWorld.h"
#include "types/hkpCharacterRigidBody.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410e0580_cp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410e0580_cp {
    unsigned char _pad_0[0x10];
    unsigned char normal[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410e0580_cp) == 0x18, "Struct_1410e0580_cp layout");
}

namespace {
// Struct_1410e0580_ev: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410e0580_ev {
    unsigned char _pad_0[0x18];
    void* collidableA;                        // 18  src: GUESS (medium)
    void* collidableB;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410e0580_ev) == 0x28, "Struct_1410e0580_ev layout");
}

extern "C" __m128 DAT_141829440;
extern "C" __m128 DAT_141829450;
extern "C" char DAT_1419ba670[];
extern "C" float bhkRigidBody_GetInverseMass(char* p);  // 140b4f4b0
extern "C" long long hkpResponseModifier_SetInvMassScalingForContact(void* a, void* b, hkpSimulationIsland* c, void* d);  // 140b86d30

namespace {
struct U16Array {
    unsigned short* data;
    int size;
    int cap;
};

__forceinline float dot3(__m128 a) {
    __m128 t = _mm_shuffle_ps(a, a, 0x55);
    t = _mm_add_ss(t, a);
    a = _mm_shuffle_ps(a, a, 0xaa);
    a = _mm_add_ss(a, t);
    return _mm_cvtss_f32(a);
}

__forceinline char* bodyOf(char* c) {
    return c[0x28] == 1 ? c + (signed char)c[0x20] : 0;
}
}  // namespace

extern "C" void sub_1410e0580(void* a1, ahkpWorld* a2, hkpCharacterRigidBody* charBody /* src: GUESS (medium) */, char** entryRef /* src: GUESS (medium) */, void** contactMgr /* src: GUESS (medium) */, U16Array* pointIds /* src: GUESS (medium) */) {
    Struct_1410e0580_ev* ev = (Struct_1410e0580_ev*)*entryRef;
    char* cA = (char*)ev->collidableA;
    char* cB = (char*)ev->collidableB;
    char* bodyA = cA[0x28] == 1 ? cA + (signed char)cA[0x20] : 0;
    hkpRigidBody* self = charBody->character;
    __m128 scale;
    char* other;
    if (bodyA == (char*)self) {
        scale = kVec4_Neg1;
        other = bodyOf(cB);
    } else {
        other = bodyOf(cA);
        scale = kVec4_1;
    }
    unsigned char mt = other[0x160];
    if (((unsigned char)(mt - 4) & 0xfc) == 0 && mt != 6)
        return;
    if (charBody->maxForce > 0.0f) {
        __m128 sum = _mm_setzero_ps();
        long long n = pointIds->size;
        for (long long i = 0; i < n; ++i) {
            Struct_1410e0580_cp* cp = (Struct_1410e0580_cp*)(*(char* (**)(void*, unsigned int))(*(char**)contactMgr + 0x58))(contactMgr, pointIds->data[i]);
            sum = _mm_add_ps(sum, *(__m128*)&cp->normal);
        }
        sum = _mm_mul_ps(sum, scale);
        float s = bhkRigidBody_GetInverseMass((char*)&charBody->character->motion);
        float len2 = dot3(_mm_mul_ps(sum, sum));
        __m128 vel = *(__m128*)&charBody->acceleration;
        float r;
        if (len2 > 0.0f) {
            r = dot3(_mm_mul_ps(vel, sum)) * s / len2;
        } else {
            __m128 d = _mm_set_ss(dot3(_mm_mul_ps(vel, vel)));
            d = _mm_shuffle_ps(d, d, 0);
            r = s * _mm_cvtss_f32(_mm_sqrt_ss(d));
        }
        float lim = charBody->maxForce;
        __m128 out = kVec4_1;
        if (r > lim)
            out.m128_f32[3] = r / lim;
        hkpResponseModifier_SetInvMassScalingForContact(contactMgr, charBody->character, (hkpSimulationIsland*)(*(void**)&charBody->character->simulationIsland), &out);
    } else {
        hkpResponseModifier_SetInvMassScalingForContact(contactMgr, other, self->simulationIsland, kVec4_Zero_copy2);
    }
}
