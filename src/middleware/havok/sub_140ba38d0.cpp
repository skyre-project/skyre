// name: hkpTriggerVolume::hkpTriggerVolume  // src: HAVOK_SDK (between matched neighbours of the same object 0.881, 6 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpTriggerVolume::hkpTriggerVolume(hkpRigidBody *))
// sub_140ba38d0: hkpTriggerVolume ctor (sets vtables/defaults, registers with a2, returns this)
#include "types/hkpWorldObject.h"
#include "types/hkpEntity.h"
#include "types/hkReferencedObject.h"
#include "types/hkpTriggerVolume.h"
#include "types/hkpRigidBody.h"
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_140ba38d0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ba38d0_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_140ba38d0_a1) == 0x28, "Struct_140ba38d0_a1 layout");
}

extern "C" char DAT_1419fb010[];
extern "C" char DAT_1419fb040[];
extern "C" char DAT_1419fb080[];
extern "C" char DAT_1419fb0a0[];
extern "C" int DAT_1432664f4;

extern "C" void hkpEntity_addEntityListener(hkpRigidBody* self, void* p);  // 140b4abb0
extern "C" void hkpWorldObject_SetProperty(hkpWorldObject* self, int key, void* val);  // 140b5d6d0
extern "C" void BShkbAnimationGraph_SetGraphVariableFloat_a4310(char* obj, char* a2);  // 140ba4310

extern "C" hkpTriggerVolume* sub_140ba38d0(hkpTriggerVolume* a1, hkpRigidBody* a2) {
    *(unsigned int*)&a1->memSizeAndFlags = 0x1ffff;
    (*(void**)a1) = hkpTriggerVolume_vftable;
    ((Struct_140ba38d0_a1*)a1)->unk10 = hkpTriggerVolume_vftable_10;
    ((Struct_140ba38d0_a1*)a1)->unk18 = hkpTriggerVolume_vftable_18;
    ((Struct_140ba38d0_a1*)a1)->unk20 = hkpTriggerVolume_vftable_20;
    a1->overlappingBodies.data = 0;
    a1->overlappingBodies.size = 0;
    a1->overlappingBodies.capacityAndFlags = 0x80000000;
    a1->eventQueue.data = 0;
    a1->eventQueue.size = 0;
    a1->eventQueue.capacityAndFlags = 0x80000000;
    a1->triggerBody = a2;
    a1->sequenceNumber = 0;
    a2->AddContactListener(&((Struct_140ba38d0_a1*)a1)->unk10);
    hkpEntity_addEntityListener(a2, &((Struct_140ba38d0_a1*)a1)->unk20);
    hkpWorldObject_SetProperty(a2, 0x1310, a1);
    hkpWorldObject_SetProperty(a2, 0x1130, (void*)(intptr_t)DAT_1432664f4);
    if (a2->world)
        BShkbAnimationGraph_SetGraphVariableFloat_a4310((char*)a1, (char*)a2->world);
    a1->AddReference();
    return a1;
}
