// name: hkpBvTreeStreamAgent::cleanup  // src: HAVOK_SDK (vtable slot 0x7 of hkpBvTreeStreamAgent, declared by hkpCollisionAgent: void cleanup(hkpConstraintOwner* info))
// sub_140c7f480: forwards this+0x40 / [this+0x18] / [this+0x10] / a2 to sub_140c9cbf0, then tail-calls vtable[0](this, 1).
#include "types/hkpConstraintOwner.h"
#include "types/hkpBvTreeStreamAgent.h"
extern "C" void hkAgent1nMachine_Destroy(void* a, void* b, void* c, void* d);  // 140c9cbf0

extern "C" long long sub_140c7f480(hkpBvTreeStreamAgent* self, hkpConstraintOwner* owner /* src: GUESS (medium) */) {
    hkAgent1nMachine_Destroy(&self->agentTrack, self->dispatcher, self->contactMgr, owner);
    return (long long)(*(const hkpBvTreeStreamAgent_vtbl**)self)->__vecDelDtor(self, 1);
}
