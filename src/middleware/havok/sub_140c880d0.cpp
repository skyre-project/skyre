// name: hkpMultiSphereTriangleAgent::cleanup  // src: HAVOK_SDK (vtable slot 0x7 of hkpMultiSphereTriangleAgent, declared by hkpCollisionAgent: void cleanup(hkpConstraintOwner* info))
// sub_140c880d0: iterate 8 u16 ids at +0x28, dispatch vslot 0x28 on +0x10 object, then virtual dtor(this,1)
#include "types/hkpContactMgr.h"
#include "types/hkpConstraintOwner.h"
#include "types/hkpMultiSphereTriangleAgent.h"
extern "C" __int64 sub_140c880d0(hkpMultiSphereTriangleAgent* a1, hkpConstraintOwner* a2) {
    unsigned short* v3 = &a1->contactPointId[0];
    __int64 result = 0;
    __int64 i = 8;
    do {
        unsigned int v6 = *v3;
        if ((unsigned short)v6 != 0xFFFF) {
            hkpContactMgr* obj = a1->contactMgr;
            result = ((__int64 (*)(void*, unsigned int, void*))(*(hkpContactMgr_vtbl**)obj)->removeContactPointImpl)(obj, v6, a2);
        }
        ++v3;
        --i;
    } while (i);
    if (a1) {
        result = ((__int64 (*)(hkpMultiSphereTriangleAgent*, unsigned int))(*(const hkpMultiSphereTriangleAgent_vtbl**)a1)->__vecDelDtor)(a1, 1);
    }
    return result;
}
