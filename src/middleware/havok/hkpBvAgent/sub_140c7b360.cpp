// name: hkpBvAgent::invalidateTim  // src: HAVOK_SDK (vtable slot 0x9 of hkpBvAgent, declared by hkpCollisionAgent: void invalidateTim(hkpCollisionInput* input))
// sub_140c7b360: call vfunc+0x48 on *(this+0x18), then if *(this+0x20) is non-null tail-dispatch vfunc+0x48 with input.
#include "types/hkpBvAgent.h"
extern "C" __int64 sub_140c7b360(hkpBvAgent* self /* src: GUESS (high) */, __int64 input /* src: GUESS (high) */) {
    hkpCollisionAgent* o = self->boundingVolumeAgent;
    __int64 result = ((__int64 (*)(void*, __int64))(*(hkpCollisionAgent_vtbl**)o)->invalidateTim)(o, input);
    hkpCollisionAgent* v5 = self->childAgent;
    if (v5)
        return ((__int64 (*)(void*, __int64))(*(hkpCollisionAgent_vtbl**)v5)->invalidateTim)(v5, input);
    return result;
}
