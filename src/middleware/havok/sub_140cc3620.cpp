// name: hkpGskfAgent::cleanup  // src: HAVOK_SDK (vtable slot 0x7 of hkpGskfAgent, declared by hkpCollisionAgent: void cleanup(hkpConstraintOwner* info))
// sub_140cc3620: forwards (this+0x40, this->+0x10, a2) to sub_140c9a310, then tail-calls vtable[0](this, 1).
#include "types/hkpConstraintOwner.h"
#include "types/hkpGskfAgent.h"
extern "C" void hkGskManifold_cleanup(void*, void*, void*);  // 140c9a310

extern "C" long long sub_140cc3620(hkpGskfAgent* self, hkpConstraintOwner* constraintOwner) {
    hkGskManifold_cleanup(&self->manifold, self->contactMgr, constraintOwner);
    return (long long)(*(const hkpGskfAgent_vtbl**)self)->__vecDelDtor(self, 1);
}
