// name: bhkCharacterController::NoteImpulse  // src: GUESS (confidence: low) (scales a hit's impulse by the bodies' masses and keeps the largest with its source)
// Reconstructs sub_1410671b0: scales impulse vector by body properties and tracks max impulse source.
#include "types/bhkCharacterController.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_p_p: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_p_p {
    unsigned char _pad_0[0x430];
    char* unk430;  // 430
};
}

namespace {
// Struct_1410671b0_body: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410671b0_body {
    unsigned char _pad_0[0x10];
    char* world;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1410671b0_body) == 0x18, "Struct_1410671b0_body layout");
}

namespace {
// Struct_1410671b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410671b0_a1 {
    unsigned char _pad_0[0x190];
    void* unk190;  // 190
    unsigned char _pad_198[0x80];
    unsigned int unk218;  // 218
    unsigned char _pad_21C[0x9C];
    float unk2B8;  // 2B8
    unsigned char _pad_2BC[0x4];
    void* unk2C0;  // 2C0
};
static_assert(sizeof(Struct_1410671b0_a1) == 0x2C8, "Struct_1410671b0_a1 layout");
}

namespace {
// Struct_1410671b0_a2_unk30: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1410671b0_a2::unk30; class not known)
struct Struct_1410671b0_a2_unk30 {
    unsigned char _pad_0[0x4C];
    int unk4C;  // 4C
    unsigned char _pad_50[0x100];
    unsigned char unk150[0x8];  // 150  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410671b0_a2_unk30) == 0x158, "Struct_1410671b0_a2_unk30 layout");
}

namespace {
// Struct_1410671b0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410671b0_a2 {
    unsigned char _pad_0[0x30];
    Struct_1410671b0_a2_unk30* body;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410671b0_a2) == 0x38, "Struct_1410671b0_a2 layout");
}

struct RefObj;

extern "C" float bhkRigidBody_GetInverseMass(char* obj);  // 140b4f4b0
extern "C" void bhkWorld_LockForRead(char* a);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(char* a);  // 14104fcc0
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" float DAT_1420d1978;
extern "C" float DAT_141b5be44;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5bde4;
extern "C" float DAT_141b5be60;
extern "C" float DAT_141b5bffc;

namespace {
struct ReadLockGuard {
    char* p;
    __forceinline ReadLockGuard(char* obj) : p(obj) {
        if (p) {
            char* lock = ((Struct_p_p*)p)->unk430;
            if (lock)
                bhkWorld_LockForRead(lock);
        }
    }
    __forceinline ~ReadLockGuard() {
        if (p) {
            char* lock = ((Struct_p_p*)p)->unk430;
            if (lock)
                bhkWorld_UnlockForRead(lock);
        }
    }
};
}

extern "C" void sub_1410671b0(bhkCharacterController* controller /* src: GUESS (medium) */, Struct_1410671b0_a2* contact /* src: GUESS (medium) */, __m128* velocity /* src: GUESS (medium) */) {
    float mass = bhkRigidBody_GetInverseMass((char*)&contact->body->unk150);
    int prop;
    {
        Struct_1410671b0_body* body = (Struct_1410671b0_body*)contact->body;
        ReadLockGuard guard(body->world);
        prop = contact->body->unk4C;
    }

    __m128 v = *velocity;
    __m128 sq = _mm_mul_ps(v, v);
    __m128 y = _mm_shuffle_ps(sq, sq, 0x55);
    __m128 xy = _mm_add_ss(y, sq);
    __m128 z = _mm_shuffle_ps(sq, sq, 0xAA);
    __m128 sum = _mm_add_ss(z, xy);
    __m128 bcast = _mm_shuffle_ps(sum, sum, 0x00);
    float len = _mm_cvtss_f32(_mm_sqrt_ss(bcast));

    float scale = 0.0f;
    if (mass <= 0.0f || mass >= g_TES_ctor_float_4) {
        *velocity = _mm_setzero_ps();
        return;
    }

    int type = prop & 0x7F;
    if (type != 6) {
        if (type == 10) {
            if (mass <= g_TES_ctor_float_4 * kFloat_0p5_copy3) {
                scale = kFloat_3_copy2;
            } else {
                scale = kFloat_0p1;
            }
        } else if (type == 14) {
            scale = kFloat_0p1;
        } else {
            scale = kFloat_2_copy2;
        }
    }

    float accel = len / mass;
    float maxAccel = kFloat_1000;
    if (accel > maxAccel) {
        scale *= (maxAccel / accel);
    }

    if ((controller->flags >> 3) & 1) {
        char* cb = (char*)controller->orientationCtrl;
        typedef void(__fastcall * Fn28)(char*, char*, char*, float, __m128*);
        (*(Fn28*)(*(char**)cb + 0x28))(cb, (char*)controller, (char*)contact, len, velocity);
        v = *velocity;
    }

    __m128 svec = _mm_set_ss(scale);
    svec = _mm_shuffle_ps(svec, svec, 0x00);
    *velocity = _mm_mul_ps(svec, v);

    float scaledLen = len * scale;
    if (scaledLen > controller->bumpedForce) {
        controller->bumpedForce = scaledLen;
        char* newRef = (char*)contact->body;
        if (newRef)
            hkReferencedObject_AddReference(newRef);
        RefObj* oldRef = (RefObj*)controller->bumpedBody;
        if (oldRef)
            hkReferencedObject_RemoveReference(oldRef);
        *(void**)&controller->bumpedBody = newRef;
    }
}
