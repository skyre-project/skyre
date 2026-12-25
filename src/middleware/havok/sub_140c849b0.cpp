// name: hkpCapsuleCapsuleAgent::cleanup  // src: HAVOK_SDK (vtable slot 0x7 of hkpCapsuleCapsuleAgent, declared by hkpCollisionAgent: void cleanup(hkpConstraintOwner* info))
#include "types/hkpContactMgr.h"
#include "types/hkpCapsuleCapsuleAgent.h"
extern "C" long long sub_140c849b0(hkpCapsuleCapsuleAgent* a1, long long a2) {
    unsigned short* p = &a1->contactPointId[0];
    long long i = 3;
    long long result;
    do {
        unsigned short v = *p;
        if (v != 0xFFFF) {
            hkpContactMgr* obj = a1->contactMgr;
            result = ((long long (*)(void*, long long, long long))(*(hkpContactMgr_vtbl**)obj)->removeContactPointImpl)(obj, v, a2);
        }
        p++;
        i--;
    } while (i);
    if (a1)
        return ((long long (*)(void*, long long))(*(hkpCapsuleCapsuleAgent_vtbl**)a1)->__vecDelDtor)(a1, 1);
    return result;
}
