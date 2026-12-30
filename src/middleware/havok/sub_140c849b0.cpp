// name: hkpCapsuleCapsuleAgent::cleanup  // src: HAVOK_SDK (vtable slot 0x7 of hkpCapsuleCapsuleAgent, declared by hkpCollisionAgent: void cleanup(hkpConstraintOwner* info))
#include "types/hkpContactMgr.h"
#include "types/hkpCapsuleCapsuleAgent.h"
extern "C" long long sub_140c849b0(hkpCapsuleCapsuleAgent* agent /* src: GUESS (medium) */, long long owner /* src: GUESS (medium) */) {
    unsigned short* p = &agent->contactPointId[0];
    long long i = 3;
    long long result;
    do {
        unsigned short v = *p;
        if (v != 0xFFFF) {
            hkpContactMgr* obj = agent->contactMgr;
            result = ((long long (*)(void*, long long, long long))(*(hkpContactMgr_vtbl**)obj)->removeContactPointImpl)(obj, v, owner);
        }
        p++;
        i--;
    } while (i);
    if (agent)
        return ((long long (*)(void*, long long))(*(hkpCapsuleCapsuleAgent_vtbl**)agent)->__vecDelDtor)(agent, 1);
    return result;
}
