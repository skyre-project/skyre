// name: hkpSphereBoxAgent::cleanup  // src: HAVOK_SDK (vtable slot 0x7 of hkpSphereBoxAgent, declared by hkpCollisionAgent: void cleanup(hkpConstraintOwner* info))
// Conditional virtual notify on this+0x10 (word key at +0x18 != 0xFFFF), then tail-dispatch vtbl[0](this, 1, a2).
#include "types/hkpContactMgr.h"
#include "types/hkpSphereBoxAgent.h"
#include "types/hkpConstraintOwner.h"

extern "C" long long sub_140c87240(hkpSphereBoxAgent* self, hkpConstraintOwner* constraintOwner) {
    unsigned short w = self->contactPointId;
    if (w != 0xFFFF) {
        hkpContactMgr* obj = (hkpContactMgr*)self->contactMgr;
        ((void (*)(hkpContactMgr*, unsigned, void*))(*(const hkpContactMgr_vtbl**)obj)->removeContactPointImpl)(obj, w, constraintOwner);
    }
    return (*(long long (**)(void*, int, void*))((*(void**)self)))(self, 1, constraintOwner);
}
