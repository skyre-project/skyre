// name: hkpTriggerVolume::hkpTriggerVolume  // src: HAVOK_SDK (between matched neighbours of the same object 0.881, 6 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpTriggerVolume::hkpTriggerVolume(hkpRigidBody *))
// sub_140ba38d0: hkpTriggerVolume ctor (sets vtables/defaults, registers with a2, returns this)
#include "types/hkpWorldObject.h"
#include "types/hkpWorldPostSimulationListener.h"
#include "types/hkpEntityListener.h"
#include "types/hkpContactListener.h"
#include "types/hkpEntity.h"
#include "types/hkReferencedObject.h"
#include "types/hkpTriggerVolume.h"
#include "types/hkpRigidBody.h"
#include <stdint.h>
#include "global_names.h"

extern "C" char DAT_1419fb010[];
extern "C" char DAT_1419fb040[];
extern "C" char DAT_1419fb080[];
extern "C" char DAT_1419fb0a0[];
extern "C" int DAT_1432664f4;

extern "C" void hkpEntity_addEntityListener(hkpRigidBody* self, void* p);  // 140b4abb0
extern "C" void hkpWorldObject_SetProperty(hkpWorldObject* self, int key, void* val);  // 140b5d6d0
extern "C" void BShkbAnimationGraph_SetGraphVariableFloat_a4310(char* obj, char* world);  // 140ba4310

extern "C" hkpTriggerVolume* sub_140ba38d0(hkpTriggerVolume* val /* src: GUESS (medium) */, hkpRigidBody* body /* src: GUESS (high) */) {
    *(unsigned int*)&val->memSizeAndFlags = 0x1ffff;
    (*(void**)val) = hkpTriggerVolume_vftable;
    (*(void **)&static_cast<hkpContactListener&>(*(val))) = hkpTriggerVolume_vftable_10;
    (*(void **)&static_cast<hkpWorldPostSimulationListener&>(*(val))) = hkpTriggerVolume_vftable_18;
    (*(void **)&static_cast<hkpEntityListener&>(*(val))) = hkpTriggerVolume_vftable_20;
    val->overlappingBodies.data = 0;
    val->overlappingBodies.size = 0;
    val->overlappingBodies.capacityAndFlags = 0x80000000;
    val->eventQueue.data = 0;
    val->eventQueue.size = 0;
    val->eventQueue.capacityAndFlags = 0x80000000;
    val->triggerBody = body;
    val->sequenceNumber = 0;
    body->AddContactListener((void **)&static_cast<hkpContactListener&>(*(val)));
    hkpEntity_addEntityListener(body, &static_cast<hkpEntityListener&>(*(val)));
    hkpWorldObject_SetProperty(body, 0x1310, val);
    hkpWorldObject_SetProperty(body, 0x1130, (void*)(intptr_t)DAT_1432664f4);
    if (body->world)
        BShkbAnimationGraph_SetGraphVariableFloat_a4310((char*)val, (char*)body->world);
    val->AddReference();
    return val;
}
