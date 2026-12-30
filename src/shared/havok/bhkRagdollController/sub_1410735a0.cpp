// name: bhkRagdollController::SetKeyframedWithoutCollisions  // src: LE_MAP (matched by reading the code, confidence: high: motion type 4 with keyframed quality on one hkpRigidBody, from UpdateConstraintsWorld; LE map)
// sub_1410735a0: acquire/reinit/release sequence on this->+0x10 object (EH-guarded).
#include "types/hkpEntity.h"
#include <windows.h>

namespace {
// Struct_1410735a0_inner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410735a0_inner {
    unsigned char _pad_0[0x430];
    char* userData;  // 430  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410735a0_inner) == 0x438, "Struct_1410735a0_inner layout");
}

// Opaque_1410735a0_sub: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410735a0_sub;

extern "C" void bhkWorld_LockForWrite(void* obj /* src: GUESS (low) */);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(void* obj /* src: GUESS (low) */);  // 14104fd00
extern "C" void hkpRigidBody_enableDeactivation(void* self /* src: GUESS (low) */, bool flag /* src: GUESS (medium) */);  // 140b4d2f0
extern "C" long long hkpRigidBody_setMotionType(void* self /* src: GUESS (low) */, int b, int c, int d);  // 140b4d3f0

namespace {
struct ReleaseGuard {
    char* owner;  // src: GUESS (medium) object at this->+0x10, released on scope exit
    ~ReleaseGuard() {
        if (owner) {
            char* sub = *(char**)(owner + 0x430);  // src: GUESS (medium) member at +0x430
            if (sub) bhkWorld_UnlockForWrite(sub);
        }
    }
};
}

extern "C" void sub_1410735a0(hkpEntity* self /* src: GUESS (high) */) {
    Struct_1410735a0_inner* inner = (Struct_1410735a0_inner*)self->world;  // src: GUESS (medium) object at +0x10
    ReleaseGuard g{(char*)inner};  // src: GUESS (low) scope guard that releases inner on exit
    if (inner) {
        Opaque_1410735a0_sub* sub = (Opaque_1410735a0_sub*)inner->userData;  // src: GUESS (medium) member at +0x430
        if (sub) bhkWorld_LockForWrite(sub);
    }
    // Re-init only when state at +0x160 is not 4 or the flag at +0x4a is not set.
    if (self->motion.type != 4 || (unsigned char)self->collidable.broadPhaseHandle.objectQualityType != 1) {
        hkpRigidBody_setMotionType(self, 4, 1, 0);
        self->collidable.broadPhaseHandle.objectQualityType = 1;
        hkpRigidBody_enableDeactivation(self, true);
    }
}
