// name: hkpConvexListAgent::cleanup  // src: HAVOK_SDK (vtable slot 0x7 of hkpConvexListAgent, declared by hkpCollisionAgent: void cleanup(hkpConstraintOwner* info))
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpConstraintOwner.h"
#include "types/hkpConvexListAgent.h"
extern "C" void hkGskManifold_cleanup(void* a, void* b, void* c);  // 140c9a310
extern "C" void hkAgent1nMachine_Destroy(void* a, void* b, void* c, void* d);  // 140c9cbf0

extern "C" long long sub_140c8c820(hkpConvexListAgent* self, hkpConstraintOwner* constraintOwner) {
    if (self->inGskMode)
        hkGskManifold_cleanup(&self->manifold, self->contactMgr, constraintOwner);
    else
        hkAgent1nMachine_Destroy(&self->manifold, self->dispatcher, self->contactMgr, constraintOwner);
    return (long long)(*(const hkpConvexListAgent_vtbl**)self)->__vecDelDtor(self, 1);
}
