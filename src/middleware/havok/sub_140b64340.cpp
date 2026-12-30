// name: hkpConstraintInstance::pointNullsToFixedRigidBody  // src: HAVOK_SDK (between matched neighbours of the same object 0.964, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpConstraintInstance::pointNullsToFixedRigidBody(void))
// sub_140b64340 -- fill 2 empty slots at +0x28 from the xor-linked pair (+0x28 ^ +0x30) -> node+0x10 -> +0x38, addref
#include "types/hkpConstraintInstance.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"

namespace {
// Struct_140b64340_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b64340_q {
    unsigned char _pad_0[0x38];
    long long fixedRigidBody;  // 38  src: GUESS (low) (field of hkpWorld)
};
static_assert(sizeof(Struct_140b64340_q) == 0x40, "Struct_140b64340_q layout");
}

namespace {
// Struct_140b64340_x: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b64340_x {
    unsigned char _pad_0[0x10];
    long long world;  // 10  src: GUESS (low) (field of hkpEntity)
};
static_assert(sizeof(Struct_140b64340_x) == 0x18, "Struct_140b64340_x layout");
}
extern "C" void hkReferencedObject_AddReference(void* p);  // 140aa26b0
extern "C" void sub_140b64340(hkpConstraintInstance* self) {
    long long* p = (long long*)&self->entities[0];
    long long n = 2;
    do {
        Struct_140b64340_x* x;
        Struct_140b64340_q* q;
        if (*p == 0 && (x = (Struct_140b64340_x*)((unsigned long long)self->entities[1] ^ (unsigned long long)self->entities[0])) != 0 &&
            (q = (Struct_140b64340_q*)x->world) != 0) {
            *p = q->fixedRigidBody;
            hkReferencedObject_AddReference((void*)*p);
        }
        p++;
        n--;
    } while (n != 0);
}
