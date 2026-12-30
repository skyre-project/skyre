// name: hkpGravityGun::stepGun  // src: HAVOK_SDK (vtable slot 0x5 of hkpGravityGun, declared by hkpFirstPersonGun: void stepGun(float timeStep, hkpWorld* world, hkpRigidBody* characterBody, void* viewTransform, bool fire, bool fireRmb))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ba7830: dispatch to one of three pre-passes, run vfunc+0x28 over a1's object array, then tail-call sub_140ba7f50.
#include "types/hkpGravityGun.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140ba7830_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba7830_a4 {
    unsigned char _pad_0[0x1A0];
    unsigned char position[0x8];  // 1A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ba7830_a4) == 0x1A8, "Struct_140ba7830_a4 layout");
}

namespace {
// Struct_140ba7830_a5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba7830_a5 {
    unsigned char _pad_0[0x30];
    unsigned char translation[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ba7830_a5) == 0x38, "Struct_140ba7830_a5 layout");
}

extern "C" void sub_140ba8240(char* a);
extern "C" long long hkpGravityGun_moveGrabbedBodies(char* self, float timeStep, char* viewTransform, char* characterBody);  // 140ba7f50

struct Opaque_140ba7830_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140ba7830(hkpGravityGun* self, float timeStep, Opaque_140ba7830_a3* world, Struct_140ba7830_a4* body, Struct_140ba7830_a5* viewTransform, char fire, char fireRmb) {
    if (fire) {
        self->gravityGunPush(viewTransform, body, world);
        __m128 bodyPosition = *(__m128*)&body->position;
        int i = 0;
        if (self->listeners.size > 0) {
            size_t off = 0;
            do {
                char* obj = *(char**)((char*)self->listeners.data + off);
                (*(void (**)(void*, void*, unsigned))(*(char**)obj + 0x28))(obj, &bodyPosition, 0);
                ++i;
                off += 8;
            } while (i < self->listeners.size);
        }
    } else if (fireRmb) {
        if (self->grabbedBodies.size == self->maxNumObjectsPicked) {
            sub_140ba8240((char*)self);
            __m128 secondVector = *(__m128*)&body->position;
            int i = 0;
            if (self->listeners.size > 0) {
                size_t off = 0;
                do {
                    char* obj = *(char**)((char*)self->listeners.data + off);
                    (*(void (**)(void*, void*, unsigned))(*(char**)obj + 0x28))(obj, &secondVector, 0);
                    ++i;
                    off += 8;
                } while (i < self->listeners.size);
            }
        } else {
            self->gravityGunPull(viewTransform, body, world);
            int i = 0;
            __m128 bodyPosition = *(__m128*)&body->position;
            __m128 secondVector = *(__m128*)&viewTransform->translation;
            if (self->listeners.size > 0) {
                size_t off = 0;
                do {
                    char* obj = *(char**)((char*)self->listeners.data + off);
                    (*(void (**)(void*, void*, void*))(*(char**)obj + 0x28))(obj, &secondVector, &bodyPosition);
                    ++i;
                    off += 8;
                } while (i < self->listeners.size);
            }
        }
    }
    return hkpGravityGun_moveGrabbedBodies((char*)self, timeStep, (char*)viewTransform, (char*)body);
}
