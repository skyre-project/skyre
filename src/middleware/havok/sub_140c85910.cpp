// name: hkpCapsuleTriangleAgent::cleanup  // src: HAVOK_SDK (vtable slot 0x7 of hkpCapsuleTriangleAgent, declared by hkpCollisionAgent: void cleanup(hkpConstraintOwner* info))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c85910: dispatch 3 non-0xFFFF slots via a1->+0x10 vtbl[+0x28], then a1->vtbl[0](a1,1)
#include "types/hkpContactMgr.h"
#include "types/hkpConstraintOwner.h"
#include "types/hkpCapsuleTriangleAgent.h"
extern "C" long long sub_140c85910(hkpCapsuleTriangleAgent* self, hkpConstraintOwner* constraintOwner) {
    unsigned short* cursor = &self->contactPointId[0];
    long long remaining = 3;
    long long result;
    do {
        unsigned short contactPointId = *cursor;
        if (contactPointId != 0xFFFF) {
            hkpContactMgr* obj = self->contactMgr;
            ((long long (*)(void*, unsigned short, void*))(*(hkpContactMgr_vtbl**)obj)->removeContactPointImpl)(obj, contactPointId, constraintOwner);
        }
        ++cursor;
        --remaining;
    } while (remaining);
    if (self)
        return ((long long (*)(hkpCapsuleTriangleAgent*, int))(*(const hkpCapsuleTriangleAgent_vtbl**)self)->__vecDelDtor)(self, 1);
    return result;
}
