// name: hkpSphereCapsuleAgent::cleanup  // src: HAVOK_SDK (vtable slot 0x7 of hkpSphereCapsuleAgent, declared by hkpCollisionAgent: void cleanup(hkpConstraintOwner* info))
// sub_140c82520: if word@+0x18 != 0xFFFF, call obj(+0x10)->vslot[5](obj, word, a2); then tail-jump this->vslot[0](this, 1, a2).
#include "types/hkpContactMgr.h"
#include "types/hkpSphereCapsuleAgent.h"

extern "C" __int64 sub_140c82520(hkpSphereCapsuleAgent* self, __int64 info) {
    unsigned short w = self->contactPointId;
    if (w != 0xFFFF) {
        hkpContactMgr* o = (hkpContactMgr*)self->contactMgr;
        ((void (*)(hkpContactMgr*, __int64, __int64))(*(const hkpContactMgr_vtbl**)o)->removeContactPointImpl)(o, w, info);
    }
    return (*(__int64 (**)(void*, int, __int64))((*(void**)self)))(self, 1, info);
}
