// name: hkpTransformAgent::cleanup  // src: HAVOK_SDK (vtable slot 0x7 of hkpTransformAgent, declared by hkpCollisionAgent: void cleanup(hkpConstraintOwner* info))
// sub_140c8a4c0: calls member(+0x18)->vfn[7](member), then tail-dispatches this->vfn[0](this,1).
#include "types/hkpTransformAgent.h"
#include "types/hkpCollisionAgent.h"
extern "C" void* sub_140c8a4c0(hkpTransformAgent* self, hkpConstraintOwner* info) {
    hkpCollisionAgent* m = self->childAgent;
    m->cleanup(info);
    return (*(const hkpTransformAgent_vtbl**)self)->__vecDelDtor(self, 1);
}
