// name: hkpBvAgent::invalidateTim  // src: HAVOK_SDK (vtable slot 0x9 of hkpBvAgent, declared by hkpCollisionAgent: void invalidateTim(hkpCollisionInput* input))
// sub_140c7b360: call vfunc+0x48 on *(this+0x18), then if *(this+0x20) is non-null tail-dispatch vfunc+0x48 with a2.
#include "types/hkpBvAgent.h"
extern "C" __int64 sub_140c7b360(hkpBvAgent* a1, __int64 a2) {
    hkpCollisionAgent* o = a1->boundingVolumeAgent;
    __int64 result = ((__int64 (*)(void*, __int64))(*(hkpCollisionAgent_vtbl**)o)->invalidateTim)(o, a2);
    hkpCollisionAgent* v5 = a1->childAgent;
    if (v5)
        return ((__int64 (*)(void*, __int64))(*(hkpCollisionAgent_vtbl**)v5)->invalidateTim)(v5, a2);
    return result;
}
