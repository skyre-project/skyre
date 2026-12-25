// name: hkpWorld::createAndAddConstraintInstance  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.667, 2 matched callees agree; declared hkpConstraintInstance * hkpWorld::createAndAddConstraintInstance(hkpRigidBody *,hkpRigidBody *,hkpConstraintData *))
// sub_140b55b60: TLS-allocated 0x70 record init, link into list, return record.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpWorld.h"
#include "types/hkpRigidBody.h"
#include "types/hkpConstraintData.h"
#include "types/hkpConstraintInstance.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14325a844;

extern "C" void* hkpWorld_addConstraint(char* self, char* item);  // 140b55940
extern "C" hkpConstraintInstance* hkpConstraintInstance_ctor_63680(hkpConstraintInstance* self, void* a, void* b, void* c, unsigned char prio);  // 140b63680

extern "C" hkpConstraintInstance* sub_140b55b60(hkpWorld* self, hkpRigidBody* a2, hkpRigidBody* a3, hkpConstraintData* a4) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    hkpConstraintInstance* v9 = (hkpConstraintInstance*)obj->blockAlloc(0x70);
    v9->memSizeAndFlags = 0x70;
    hkpConstraintInstance* v10 = hkpConstraintInstance_ctor_63680(v9, a2, a3, a4, 1);
    *(char**)&v10->userData = (char*)a4->userData;
    hkpWorld_addConstraint((char*)self, (char*)v10);
    return v10;
}
