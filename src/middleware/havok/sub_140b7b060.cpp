// name: hkpPhysicsSystem::removeConstraint  // src: HAVOK_SDK (called from a matched function 0.860, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpPhysicsSystem::removeConstraint(int))
// sub_140b7b060: call sub_140aa2770 on arr[idx], decrement count (+0x28), move last element into idx if different.
#include "types/hkpPhysicsSystem.h"

namespace {
// Struct_140b7b060_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b7b060_a1 {
    unsigned char _pad_0[0x20];
    void* unk20;                        // 20
    int unk28;                          // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140b7b060_a1) == 0x30, "Struct_140b7b060_a1 layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" __int64 sub_140b7b060(hkpPhysicsSystem* self, int index /* src: GUESS (low) */) {
    long long off = (long long)index * 8;
    hkReferencedObject_RemoveReference(*(RefObj**)((char*)self->constraints.data + off));
    __int64 result = (int)--self->constraints.size;
    if ((int)result != index) {
        char* data = (char*)self->constraints.data;
        result = ((__int64*)data)[result];
        *(__int64*)(data + off) = result;
    }
    return result;
}
