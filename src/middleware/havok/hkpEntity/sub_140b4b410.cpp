// name: hkpEntity::sortConstraintsSlavesDeterministically  // src: HAVOK_SDK (declared in hkpEntity.h; sorts the slave constraints and corrects the indices in the masters' records)
// sub_140b4b410 -- for a state-5 object: sort its child array (+0x110, count +0x118) via sub_140b4bec0, then for every child
// find its slot in the owner record (child xor-links at +0x28/+0x30 recover the owner) and store the child's new index at +0x3a.
#include "types/hkpRigidBody.h"

namespace {
// Struct_140b4b410_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b4b410_base_el {
    unsigned char _pad_0[0x3A];
    short constraintIndex;                        // 3A  src: GUESS (medium)
    unsigned char _pad_3C[0x4];         // 3C
};
}

namespace {
// Struct_140b4b410_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b4b410_child {
    unsigned char _pad_0[0x28];
    unsigned long long entityA;           // 28  src: GUESS (medium)
    unsigned long long entityB;           // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b4b410_child) == 0x38, "Struct_140b4b410_child layout");
}

namespace {
// Struct_140b4b410_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b4b410_owner {
    unsigned char _pad_0[0x100];
    void* masterConstraints;                       // 100  src: GUESS (medium)
    unsigned short count;              // 108  src: GUESS (low)
    unsigned char _pad_10A[0x6];
};
static_assert(sizeof(Struct_140b4b410_owner) == 0x110, "Struct_140b4b410_owner layout");
}
extern "C" void hkAlgorithm_quickSortRecursive_4bec0(void*, int, int, void*);  // 140b4bec0
extern "C" void sub_140b4b410(hkpRigidBody* self) {
    hkpRigidBody* s = self;
    if ((char)s->motion.type == 5) {
        if (1 < self->constraintsSlave.size) hkAlgorithm_quickSortRecursive_4bec0(self->constraintsSlave.data, 0, self->constraintsSlave.size - 1, s);
        int idx = 0;
        if (0 < self->constraintsSlave.size) {
            do {
                Struct_140b4b410_child* child = (Struct_140b4b410_child*)((long long*)self->constraintsSlave.data)[(long long)idx];
                long long n = 0;
                Struct_140b4b410_owner* owner = (Struct_140b4b410_owner*)(child->entityB ^ child->entityA ^ ((unsigned long long)self));
                unsigned short cnt = owner->count;
                if (cnt != 0) {
                    long long* base = (long long*)owner->masterConstraints;
                    long long* it = base;
                    do {
                        if (*it == (long long)child) {
                            ((Struct_140b4b410_base_el*)base)[n].constraintIndex = idx;
                            break;
                        }
                        n = n + 1;
                        it = it + 8;
                    } while (n < (long long)(unsigned long long)cnt);
                }
                idx = idx + 1;
            } while (idx < self->constraintsSlave.size);
        }
    }
}
