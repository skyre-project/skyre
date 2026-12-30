// name: hkpMultiSphereTriangleAgent::cleanup  // src: HAVOK_SDK (vtable slot 0x7 of hkpMultiSphereTriangleAgent, declared by hkpCollisionAgent: void cleanup(hkpConstraintOwner* info))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c880d0: iterate 8 u16 ids at +0x28, dispatch vslot 0x28 on +0x10 object, then virtual dtor(this,1)
#include "types/hkpContactMgr.h"
#include "types/hkpConstraintOwner.h"
#include "types/hkpMultiSphereTriangleAgent.h"
extern "C" __int64 sub_140c880d0(hkpMultiSphereTriangleAgent* agent /* src: GUESS (medium) */, hkpConstraintOwner* owner /* src: GUESS (medium) */) {
    unsigned short* idPtr = &agent->contactPointId[0];
    __int64 result = 0;
    __int64 i = 8;
    do {
        unsigned int contactId = *idPtr;
        if ((unsigned short)contactId != 0xFFFF) {
            hkpContactMgr* obj = agent->contactMgr;
            result = ((__int64 (*)(void*, unsigned int, void*))(*(hkpContactMgr_vtbl**)obj)->removeContactPointImpl)(obj, contactId, owner);
        }
        ++idPtr;
        --i;
    } while (i);
    if (agent) {
        result = ((__int64 (*)(hkpMultiSphereTriangleAgent*, unsigned int))(*(const hkpMultiSphereTriangleAgent_vtbl**)agent)->__vecDelDtor)(agent, 1);
    }
    return result;
}
