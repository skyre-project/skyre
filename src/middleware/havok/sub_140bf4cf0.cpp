// name: hkaRagdollInstance::removeFromWorld  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 1.000, 2 matched callees agree; declared hkResult hkaRagdollInstance::removeFromWorld(void)const)
// sub_140bf4cf0: visit a list of 8-byte child slots and flush via sub_140b55500.
// Returns 1 when the chain head is missing, 0 otherwise.
#include "types/hkaRagdollInstance.h"

namespace {
// Struct_140bf4cf0_A: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bf4cf0_A {
    unsigned char _pad_0[0x10];
    long long world;  // 10  src: GUESS (low) (field of hkpRigidBody)
};
}

namespace {
// Struct_140bf4cf0_el: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bf4cf0_el {
    unsigned char _pad_0[0x10];
    long long owner;  // 10  src: GUESS (low) (field of hkpConstraintInstance)
};
static_assert(sizeof(Struct_140bf4cf0_el) == 0x18, "Struct_140bf4cf0_el layout");
}
extern "C" unsigned char* hkpWorld_removeConstraint(long long ctx, void* out, long long ent);  // 140b55a60
extern "C" void hkpWorld_removeEntityBatch(long long ctx, long long head, unsigned int n);  // 140b55500

extern "C" int sub_140bf4cf0(hkaRagdollInstance* ragdoll /* src: GUESS (high) */) {
    long long* A = (long long*)ragdoll->rigidBodies.data;
    if (A != 0 && *A != 0) {
        long long lVar1 = ((Struct_140bf4cf0_A*)(*A))->world;
        if (lVar1 != 0) {
            unsigned long long local = 0;
            if (ragdoll->constraints.size > 0) {
                int i = 0;
                long long off = 0;
                do {
                    Struct_140bf4cf0_el* el = (Struct_140bf4cf0_el*)*(long long*)((long long)ragdoll->constraints.data + off);
                    if (el->owner != 0)
                        hkpWorld_removeConstraint(lVar1, &local, (long long)el);
                    ++i;
                    off += 8;
                } while (i < ragdoll->constraints.size);
            }
            hkpWorld_removeEntityBatch(lVar1, (long long)ragdoll->rigidBodies.data, ragdoll->rigidBodies.size);
            return 0;
        }
    }
    return 1;
}
