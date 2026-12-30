// name: hkpMultiSphereAgent::cleanup  // src: HAVOK_SDK (vtable slot 0x7 of hkpMultiSphereAgent, declared by hkpCollisionAgent: void cleanup(hkpConstraintOwner* info))
// sub_140c8f680: iterate child array (+0x18, stride 0x10, count +0x20) calling vslot 0x38 on each, then tail-call vslot 0 deleting-style with 1.
#include "types/hkpMultiSphereAgent.h"
#include "types/hkpConstraintOwner.h"

namespace {
// Struct_140c8f680_unk18: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c8f680_unk18 {
    unsigned char _pad_0[0x8];
    void* agent;  // 08  src: GUESS (medium)
};
}

extern "C" long long sub_140c8f680(hkpMultiSphereAgent* agent /* src: GUESS (medium) */, hkpConstraintOwner* owner /* src: GUESS (medium) */) {
    hkpMultiSphereAgent* self = agent;
    int i = 0;
    if (self->agents.size > 0) {
        long long off = 0;
        do {
            void* obj = ((Struct_140c8f680_unk18*)((char*)self->agents.data + off))->agent;
            (*(void (**)(void*, void*))(*(char**)obj + 0x38))(obj, owner);
            ++i;
            off += 0x10;
        } while (i < self->agents.size);
    }
    return ((long long (*)(hkpMultiSphereAgent*, int))(*(const hkpMultiSphereAgent_vtbl**)agent)->__vecDelDtor)(agent, 1);
}
