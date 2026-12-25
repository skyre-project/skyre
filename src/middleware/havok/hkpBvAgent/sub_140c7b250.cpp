// name: hkpBvAgent::cleanup  // src: HAVOK_SDK (vtable slot 0x7 of hkpBvAgent, declared by hkpCollisionAgent: void cleanup(hkpConstraintOwner* info))
// sub_140c7b250: release child at +0x18 and optional child at +0x20, then scalar-delete self via vtbl[0].
#include "types/hkpConstraintOwner.h"
#include "types/hkpCollisionAgent.h"
#include "types/hkpBvAgent.h"
extern "C" __int64 sub_140c7b250(hkpBvAgent* a1, hkpConstraintOwner* a2) {
    hkpCollisionAgent* p = a1->boundingVolumeAgent;
    p->cleanup(a2);
    hkpCollisionAgent* v = a1->childAgent;
    if (v) {
        v->cleanup(a2);
        a1->childAgent = 0;
    }
    return ((__int64 (*)(void*, int))(*(hkpBvAgent_vtbl**)a1)->__vecDelDtor)(a1, 1);
}
