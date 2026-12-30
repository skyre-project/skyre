// name: hkpShapeCollectionAgent::cleanup  // src: HAVOK_SDK (vtable slot 0x7 of hkpShapeCollectionAgent, declared by hkpCollisionAgent: void cleanup(hkpConstraintOwner* info))
// sub_140c8e090: for each child at this+0x18 (16-byte stride, ptr at +8) call vslot 0x38(child, a2); then tail-call vslot0(this, 1).
#include "types/hkpShapeCollectionAgent.h"
#include "types/hkpConstraintOwner.h"
#include "types/hkpCollisionAgent.h"

namespace {
// Struct_140c8e090_unk18: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c8e090_unk18 {
    unsigned char _pad_0[0x8];
    void* agent;  // 08  src: GUESS (medium)
};
}

extern "C" void* sub_140c8e090(hkpShapeCollectionAgent* self, hkpConstraintOwner* owner /* src: GUESS (high) */) {
    hkpShapeCollectionAgent* p = self;
    if (p->agents.size > 0) {
        int i = 0;
        size_t off = 0;
        do {
            hkpCollisionAgent* e = *(hkpCollisionAgent**)&((Struct_140c8e090_unk18*)((char*)p->agents.data + off))->agent;
            (*(const hkpCollisionAgent_vtbl**)e)->cleanup(e, owner);
            ++i;
            off += 0x10;
        } while (i < p->agents.size);
    }
    return (*(const hkpCollisionAgent_vtbl**)self)->__vecDelDtor((hkpCollisionAgent*)self, 1);
}
