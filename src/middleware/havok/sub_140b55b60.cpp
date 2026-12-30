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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkpConstraintInstance* sub_140b55b60(hkpWorld* self, hkpRigidBody* bodyA /* src: GUESS (medium) */, hkpRigidBody* bodyB /* src: GUESS (medium) */, hkpConstraintData* constrData /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    hkpConstraintInstance* rawBlock = (hkpConstraintInstance*)obj->blockAlloc(0x70);
    rawBlock->memSizeAndFlags = 0x70;
    hkpConstraintInstance* constr = hkpConstraintInstance_ctor_63680(rawBlock, bodyA, bodyB, constrData, 1);
    *(char**)&constr->userData = (char*)constrData->userData;
    hkpWorld_addConstraint((char*)self, (char*)constr);
    return constr;
}
