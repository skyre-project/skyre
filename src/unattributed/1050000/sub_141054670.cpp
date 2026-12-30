// name: ScaleDynamicMassRecursive  // src: GUESS (confidence: high) (multiplies the mass of each rigid body below a node; ScaleDynamicMass starts it)
// sub_141054670 -- recursive scaled-float update: for a node found in the sentinel list at p1+0x40 that resolves
// to a sub-object with payload +0x10, the payload's scalar (via sub_140b4f4b0 over +0x150 or the sub_140b4d460
// override) is multiplied by the caller's float and pushed through sub_140b4cdd0 / vt[3]. Children are folded
// recursively (early out on 1). Partial: transcribed from the decompiled control flow.
#include "types/hkpMotion.h"
#include "skd_ints.h"
#include "types/bhkCollisionObject.h"
#include "types/bhkRefObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_141054670_ref_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141054670_ref_target {
    unsigned char _pad_0[0x150];
    unsigned char motion[0x8];  // 150  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141054670_ref_target) == 0x158, "Struct_141054670_ref_target layout");
}

namespace {
struct Struct_141054670_entry;
}

// Opaque_141054670_child_node: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141054670_child_node;

namespace {
// Struct_141054670_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141054670_entry {
    unsigned char _pad_0[0x8];
    Struct_141054670_entry* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141054670_entry) == 0x10, "Struct_141054670_entry layout");
}

namespace {
// Struct_141054670_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141054670_owner {
    void* unk00;  // 00
    unsigned char _pad_8[0x38];
    void* collisionObject;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_141054670_owner) == 0x48, "Struct_141054670_owner layout");
}

namespace {
// Struct_141054670_child_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141054670_child_container {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_141054670_child_container) == 0x128, "Struct_141054670_child_container layout");
}
extern "C" char DAT_143337690[];
extern "C" bhkRigidBody* bhkCollisionObject_func(void* p);  // 1402fa190
extern "C" hkpMotion* hkpRigidBody_getStoredDynamicMotion(const void* obj);  // 140b4d460
extern "C" float bhkRigidBody_GetInverseMass(hkpMotion* p);  // 140b4f4b0
extern "C" void hkpRigidBody_setMass(void* p, float v);  // 140b4cdd0
extern "C" unsigned long long sub_141054670(Struct_141054670_owner* owner /* src: GUESS (low) */, float* scale_ptr /* src: GUESS (low) */);

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned long long sub_141054670(Struct_141054670_owner* owner /* src: GUESS (low) */, float* scale_ptr /* src: GUESS (low) */) {
    unsigned long long ret = 0;  // src: GUESS (medium) accumulated early-out flag
    if (owner == 0) return 0;
    char* list_head = (char*)owner->collisionObject;  // src: GUESS (medium) sentinel list head
    if (list_head != 0) {
        Struct_141054670_entry* entry = (Struct_141054670_entry*)((void* (*)(void*))((void**)*(void**)list_head)[2])(list_head);  // src: GUESS (medium) list walk cursor
        bool found = false;  // src: GUESS (high)
        while (entry != 0) {
            if ((char*)entry == fBS2HkScaleSC) {
                found = true;
                break;
            }
            entry = entry->next;
        }
        bhkCollisionObject* matched = (bhkCollisionObject*)(found ? list_head : 0);  // src: GUESS (medium) matched list entry
        if (matched != 0) {
            // sub_1402fa190 is bhkCollisionObject::func
            bhkRefObject* coll_obj = (bhkRefObject*)bhkCollisionObject_func(matched);  // src: GUESS (medium) collision object
            if (coll_obj != 0 && coll_obj->referencedObject != nullptr) {
                Struct_141054670_ref_target* ref_target = (Struct_141054670_ref_target*)*(char**)&coll_obj->referencedObject;  // src: GUESS (medium) referenced object
                hkpMotion* override_obj = hkpRigidBody_getStoredDynamicMotion(ref_target);  // retail passes it (Hex-Rays dropped the argument, 2026-11-11) (src: GUESS (low))
                hkpMotion* payload_owner = (hkpMotion*)((override_obj == 0) ? (char*)&ref_target->motion : (char*)override_obj);  // src: GUESS (medium) payload owner
                float payload_scalar = bhkRigidBody_GetInverseMass(payload_owner);  // src: GUESS (medium) payload scalar
                if (payload_scalar > 0.0f) {
                    float scale = *scale_ptr;  // src: GUESS (medium) caller-supplied multiplier
                    ref_target = (Struct_141054670_ref_target*)*(char**)&coll_obj->referencedObject;
                    void* motion = (ref_target == 0) ? (void*)0 : hkpRigidBody_getStoredDynamicMotion(ref_target);  // src: GUESS (low) override object
                    if (ref_target == 0 || motion == 0) {
                        if (ref_target != 0) hkpRigidBody_setMass(ref_target, payload_scalar * scale);
                    } else {
                        ((void (*)(void*, float))((void**)*(void**)motion)[3])(motion, payload_scalar * scale);
                    }
                }
            }
        }
    }
    Struct_141054670_child_container* child_container = (Struct_141054670_child_container*)((void* (*)(void*))((void**)owner->unk00)[3])(owner);  // src: GUESS (medium) child container
    if (child_container != 0) {
        unsigned short child_count = child_container->childCount;  // src: GUESS (medium) number of children
        if (child_count != 0) {
            unsigned int i = 0;  // src: GUESS (high) loop index
            u64 byte_off = 0;  // src: GUESS (high) byte offset into child array
            do {
                if ((unsigned int)ret == 1) return ret;
                Opaque_141054670_child_node* child_node = (Opaque_141054670_child_node*)*(void**)((char*)child_container->children + byte_off);  // src: GUESS (medium) child node
                ret = sub_141054670((Struct_141054670_owner*)child_node, scale_ptr);  // src: GUESS (low)
                byte_off += 8;
                ++i;
            } while (i < child_count);
        }
    }
    return ret;  // src: GUESS (low)
}
