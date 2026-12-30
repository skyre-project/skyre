// name: hkpBvAgent::warpTime  // src: HAVOK_SDK (vtable slot 0xa of hkpBvAgent, declared by hkpCollisionAgent: void warpTime(float oldTime, float newTime, hkpCollisionInput* input))
// sub_140c7b3a0: call +0x18 vfunc 0x50, then forward (oldTime,newTime,input) to +0x20 vfunc 0x50 if non-null.
#include "types/hkpBvAgent.h"
extern "C" long long sub_140c7b3a0(hkpBvAgent* self, float oldTime /* src: GUESS (high) */, float newTime /* src: GUESS (high) */, void* input /* src: GUESS (high) */) {
    hkpCollisionAgent* obj = self->boundingVolumeAgent;
    long long result = ((long long (*)(void*, float, float, void*))(*(hkpCollisionAgent_vtbl**)obj)->warpTime)(obj, oldTime, newTime, input);
    hkpCollisionAgent* p = self->childAgent;
    if (p)
        return ((long long (*)(void*, float, float, void*))(*(hkpCollisionAgent_vtbl**)p)->warpTime)(p, oldTime, newTime, input);
    return result;
}
