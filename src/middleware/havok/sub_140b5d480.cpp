// name: hkWorld_setupContactMgrFactories  // src: LE_MAP (?hkWorld_setupContactMgrFactories@@YAXPAVhkpWorld@@PAVhkpCollisionDispatcher@@@Z, matched by the vtables it references: hkpNullContactMgr,hkpNullContactMgrFactory)
// sub_140b5d480 -- create the hk null/default collision objects and install them into table slots 1..3
#include "types/hkpWorld.h"
#include "types/hkReferencedObject.h"
#include "types/hkpCollisionDispatcher.h"
#include "types/hkpNullContactMgrFactory.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"

extern "C" void* hkpSimpleConstraintContactMgr_Factory_ctor(void* m, void* a);  // 140b7de40
extern "C" void* hkpReportContactMgr_Factory_ctor(void* m, void* a);  // 140b7eb60
extern "C" void hkpCollisionDispatcher_initContactMgrFactories(void* tbl, void* o, int idx);  // 140b35290
extern "C" void hkReferencedObject_RemoveReference(void* p);  // 140aa2770
extern "C" char vtbl_1419f4eb0[];
extern "C" char vtbl_1419f4e58[];
extern "C" void sub_140b5d480(hkpWorld* a, hkpCollisionDispatcher* tbl) {
    hkReferencedObject* m1 = (hkReferencedObject*)HkA(0x18);
    m1->memSizeAndFlags = 0x18;
    void* o1 = hkpSimpleConstraintContactMgr_Factory_ctor(m1, a);
    hkReferencedObject* m2 = (hkReferencedObject*)HkA(0x18);
    m2->memSizeAndFlags = 0x18;
    void* o2 = hkpReportContactMgr_Factory_ctor(m2, a);
    hkpNullContactMgrFactory* p = (hkpNullContactMgrFactory*)HkA(0x28);
    *(unsigned int*)&p->memSizeAndFlags = 0x1ffff;
    *(long long*)p = (long long)vtbl_1419f4eb0;
    ((long long*)p)[2] = (long long)vtbl_1419f4e58;
    *(unsigned int*)&p->contactMgr.memSizeAndFlags = 0x1ffff;
    p->contactMgr.type = 3;
    hkpCollisionDispatcher_initContactMgrFactories(tbl, o1, 1);
    hkpCollisionDispatcher_initContactMgrFactories(tbl, o2, 2);
    hkpCollisionDispatcher_initContactMgrFactories(tbl, p, 3);
    hkReferencedObject_RemoveReference(o1);
    hkReferencedObject_RemoveReference(o2);
    hkReferencedObject_RemoveReference(p);
}
