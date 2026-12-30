// name: UpdateHeadNodeTimeScale  // src: GUESS (confidence: low) (walks list at self+0x20 for a sentinel, then passes the float param to helpers and a virtual +0x18 c)
// Walks a linked list from obj+0x20 looking for a sentinel, then calls helpers with the float at arg2+0x10.
#include "types/hkpMotion.h"
#include "global_names.h"  // global names

namespace {
// Struct_14036c9d0_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14036c9d0_found {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14036c9d0_found) == 0x10, "Struct_14036c9d0_found layout");
}

// Opaque_14036c9d0_node: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14036c9d0_node;

namespace {
// Struct_14036c9d0_params: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14036c9d0_params {
    unsigned char _pad_0[0x10];
    float mass;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14036c9d0_params) == 0x18, "Struct_14036c9d0_params layout");
}

namespace {
// Struct_14036c9d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14036c9d0_self {
    unsigned char _pad_0[0x20];
    void* linkedBody;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14036c9d0_self) == 0x28, "Struct_14036c9d0_self layout");
}

namespace {
// Struct_14036c9d0_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14036c9d0_target {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* referencedObject;  // 10  src: GUESS (low) (field of bhkRigidBody)
};
static_assert(sizeof(Struct_14036c9d0_target) == 0x18, "Struct_14036c9d0_target layout");
}
extern "C" char DAT_143337678[];
extern "C" void hkpRigidBody_setMass(void* a, float b);  // 140b4cdd0
extern "C" hkpMotion* hkpRigidBody_getStoredDynamicMotion(const void* a);  // 140b4d460

extern "C" void sub_14036c9d0(Struct_14036c9d0_self* self /* src: GUESS (medium) */, Struct_14036c9d0_params* params /* src: GUESS (low) */) {
    char* head = (char*)self->linkedBody;  // src: GUESS (medium)
    if (head) {
        Struct_14036c9d0_found* found = (Struct_14036c9d0_found*)(*(char* (**)(char*))(*(char**)head + 0x10))(head);  // src: GUESS (medium)
        char flag;  // src: GUESS (medium)
        if (found) {
            while ((char*)found != bhkRigidBody_ms_RTTI) {
                found = (Struct_14036c9d0_found*)found->next;
                if (!found)
                    goto L5;
            }
            flag = 1;
        } else {
        L5:
            flag = 0;
        }
        Struct_14036c9d0_target* target = 0;  // src: GUESS (medium)
        if (flag)
            target = (Struct_14036c9d0_target*)head;
        if (target) {
            if (target->referencedObject) {
                hkpRigidBody_setMass(target->referencedObject, params->mass);
                Opaque_14036c9d0_node* node = (Opaque_14036c9d0_node*)target->referencedObject;  // src: GUESS (medium)
                if (node) {
                    hkpMotion* handle = hkpRigidBody_getStoredDynamicMotion(node);  // src: GUESS (low)
                    if (handle)
                        handle->setMass(params->mass);
                }
            }
        }
    }
}
