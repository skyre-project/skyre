// name: `anonymous namespace'::hkpWheelAction::applyAction  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of hkpAction; 7 of 8 other functions with a known name in this slot have it; the LE vtable of the class too)
#include "types/hkpMotion.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1403fa180_unk150: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403fa180_unk150 {
    unsigned char _pad_0[0xB8];
    unsigned char unkB8[0x8];  // B8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403fa180_unk150) == 0xC0, "Struct_1403fa180_unk150 layout");
}

namespace {
struct Struct_1403fa180_body;
}
namespace {
// Struct_1403fa180_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403fa180_self {
    unsigned char _pad_0[0x30];
    Struct_1403fa180_body* body;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x8];
    unsigned char forceVector[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403fa180_self) == 0x48, "Struct_1403fa180_self layout");
}

namespace {
// Struct_1403fa180_body: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403fa180_body {
    unsigned char _pad_0[0x150];
    Struct_1403fa180_unk150* motion;  // 150  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403fa180_body) == 0x158, "Struct_1403fa180_body layout");
}

namespace {
// Struct_1403fa180_msg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403fa180_msg {
    unsigned char _pad_0[0x8];
    float deltaTime;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1403fa180_msg) == 0x10, "Struct_1403fa180_msg layout");
}
extern "C" float bhkRigidBody_GetInverseMass(char* self);  // 140b4f4b0
extern "C" void hkpEntity_Activate(char* self);  // 140b4aff0

extern "C" __int64 sub_1403fa180(Struct_1403fa180_self* self /* src: GUESS (medium) */, Struct_1403fa180_msg* msg /* src: GUESS (low) */) {
    s64 result;  // src: GUESS (low) return slot, left unset on the null path as in the original
    Struct_1403fa180_body* body = self->body;  // src: GUESS (low) pointer at +0x30 of self
    if (body) {
        float speed = bhkRigidBody_GetInverseMass((char*)&body->motion);  // src: GUESS (low)
        float value = msg->deltaTime;  // src: GUESS (low)
        __m128 scale = _mm_set_ss(speed);  // src: GUESS (low)
        __m128 scaled = _mm_mul_ps(_mm_shuffle_ps(scale, scale, 0), *(__m128*)&self->forceVector);  // src: GUESS (low)
        // activate the body before handing the scaled vector to its sub-object
        hkpEntity_Activate((char*)body);
        return ((long long (*)(void*, float, __m128*))(*(const hkpMotion_vtbl**)&body->motion)->applyForce_17)(&body->motion, value, &scaled);  // class: GUESS (confidence: low) (read, not recorded)
    }
    return result;
}
