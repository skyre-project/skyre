// name: hkpSphereSphereAgent::cleanup  // src: HAVOK_SDK (vtable slot 0x7 of hkpSphereSphereAgent, declared by hkpCollisionAgent: void cleanup(hkpConstraintOwner* info))
#include "types/hkpContactMgr.h"
#include "types/hkpSphereSphereAgent.h"

namespace {
// Struct_140c81a90_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c81a90_self {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    unsigned short unk18;               // 18
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_140c81a90_self) == 0x20, "Struct_140c81a90_self layout");
}
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" __int64 sub_140c81a90(hkpSphereSphereAgent* p, __int64 a2) {
    hkpSphereSphereAgent* self = p;
    __int64 contactId = (self->contactPointId);
    if ((unsigned short)contactId != 0xFFFF) {
        hkpContactMgr* sub = (hkpContactMgr*)self->contactMgr;
        ((void (*)(hkpContactMgr*, __int64, __int64))(*(const hkpContactMgr_vtbl**)sub)->removeContactPointImpl)(sub, contactId, a2);
        (self->contactPointId) = 0xFFFF;
    }
    return ((__int64 (*)(void*, __int64, __int64))(*(hkpSphereSphereAgent_vtbl**)p)->__vecDelDtor)(p, 1, a2);
}
