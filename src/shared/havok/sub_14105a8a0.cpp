// name: bhkRefObject::SyncTransformFromReferencedObject  // src: GUESS (confidence: low) (copies float and transform fields from referencedObject's child into dest after update)
// sub_14105a8a0: post-update helper copying transform/float fields from a1's child into a2.
#include "types/hkpMotion.h"
#include "types/HavokCachedTransform.h"
#include "types/hkReferencedObject.h"
#include "types/bhkRefObject.h"
#include <windows.h>
#include <intrin.h>
struct HavokCachedTransform;

namespace {
// Struct_14105a8a0_refObjNow: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105a8a0_refObjNow {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14105a8a0_refObjNow) == 0x28, "Struct_14105a8a0_refObjNow layout");
}

namespace {
// Struct_14105a8a0_dest_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14105a8a0_dest_2 {
    unsigned char _pad_0[0x30];
    unsigned char rigidBodyCinfo[0x60];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char inertiaTensor[0x30];          // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float unkC0;                        // C0
};
static_assert(sizeof(Struct_14105a8a0_dest_2) == 0xC4, "Struct_14105a8a0_dest_2 layout");
}

namespace {
// Struct_14105a8a0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105a8a0_target {
    unsigned char _pad_0[0xA0];
    unsigned char unkA0[0x24];          // A0  src: SHAPE (embedded object: address only)
    short unkC4;                        // C4
    short unkC6;                        // C6
};
static_assert(sizeof(Struct_14105a8a0_target) == 0xC8, "Struct_14105a8a0_target layout");
}

namespace {
// Struct_14105a8a0_dest: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14105a8a0_dest {
    unsigned char _pad_0[0xD0];
    float unkD0;                        // D0
    float unkD4;                        // D4
    float unkD8;                        // D8
    unsigned char _pad_DC[0x14];
    float unkF0;                        // F0
    float unkF4;                        // F4
};
static_assert(sizeof(Struct_14105a8a0_dest) == 0xF8, "Struct_14105a8a0_dest layout");
}

extern "C" unsigned long long bhkWorldObject_GetCollisionFilterInfo(bhkRefObject* a, HavokCachedTransform* b);  // 1410484b0
extern "C" int hkpRigidBody_getCinfo(void* a, void* b);  // 140b4cbd0
extern "C" hkpMotion* hkpRigidBody_getStoredDynamicMotion(const void* a);  // 140b4d460
extern "C" float bhkRigidBody_GetInverseMass(hkpMotion* a);  // 140b4f4b0
extern "C" float bhkRigidBody_GethkMaxLinearVelocity(bhkRefObject* a);  // 14105ca70
extern "C" float bhkRigidBody_GetMaxAngularVelocity(bhkRefObject* a);  // 14105ca20

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14105a8a0(bhkRefObject* self, HavokCachedTransform* dest /* src: GUESS (medium) */) {
    bhkWorldObject_GetCollisionFilterInfo(self, dest);
    hkReferencedObject* refObj = self->referencedObject;  // src: GUESS (medium) (held referencedObject)
    if (refObj) {
        hkpRigidBody_getCinfo(refObj, ((Struct_14105a8a0_dest_2*)dest)->rigidBodyCinfo);
        hkReferencedObject* refObjCopy = self->referencedObject;  // src: GUESS (medium) (reloaded referencedObject)
        if (refObjCopy) {
            Struct_14105a8a0_target* target = (Struct_14105a8a0_target*)hkpRigidBody_getStoredDynamicMotion(refObjCopy);  // src: GUESS (low) (child object, fields read by offset)
            if (target) {
                dest->pos.x = bhkRigidBody_GetInverseMass((hkpMotion*)target);
                _mm_storeu_ps(&((Struct_14105a8a0_dest_2*)dest)->unkC0, _mm_loadu_ps((float*)&target->unkA0));
                unsigned yBits = (int)target->unkC4 << 16;
                dest->pos.y = *(float*)&yBits;
                unsigned zBits = (int)target->unkC6 << 16;
                dest->pos.z = *(float*)&zBits;
                (*(void (**)(void*, void*))(*(char**)target + 0x28))(target, ((Struct_14105a8a0_dest_2*)dest)->inertiaTensor);
                _mm_storeu_ps(&((Struct_14105a8a0_dest_2*)dest)->unkC0, _mm_loadu_ps((float*)&target->unkA0));
            }
        }
        Struct_14105a8a0_refObjNow* refObjNow = (Struct_14105a8a0_refObjNow*)self->referencedObject;  // src: GUESS (medium) (reloaded referencedObject)
        char* subObj = (char*)&refObjNow->collidable;  // src: GUESS (low) (sub-object at +0x20, null if no ref)
        if (!refObjNow)
            subObj = 0;
        if (subObj) {
            dest->scaleX = bhkRigidBody_GethkMaxLinearVelocity(self);
            dest->scaleY = bhkRigidBody_GetMaxAngularVelocity(self);
        }
    }
}
