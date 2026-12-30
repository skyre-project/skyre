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
    void* hkpTriggerVolumeVtbl;                        // 10  src: GUESS (medium)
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
extern "C" void BShkbAnimationGraph_SetGraphVariableFloat_a4310(char* obj, char* world);  // 140ba4310

extern "C" hkpTriggerVolume* sub_140ba38d0(hkpTriggerVolume* val /* src: GUESS (medium) */, hkpRigidBody* body /* src: GUESS (high) */) {
    *(unsigned int*)&val->memSizeAndFlags = 0x1ffff;
    (*(void**)val) = hkpTriggerVolume_vftable;
    ((Struct_140ba38d0_a1*)val)->hkpTriggerVolumeVtbl = hkpTriggerVolume_vftable_10;
    ((Struct_140ba38d0_a1*)val)->unk18 = hkpTriggerVolume_vftable_18;
    ((Struct_140ba38d0_a1*)val)->unk20 = hkpTriggerVolume_vftable_20;
    val->overlappingBodies.data = 0;
    val->overlappingBodies.size = 0;
    val->overlappingBodies.capacityAndFlags = 0x80000000;
    val->eventQueue.data = 0;
    val->eventQueue.size = 0;
    val->eventQueue.capacityAndFlags = 0x80000000;
    val->triggerBody = body;
    val->sequenceNumber = 0;
    body->AddContactListener(&((Struct_140ba38d0_a1*)val)->hkpTriggerVolumeVtbl);
    hkpEntity_addEntityListener(body, &((Struct_140ba38d0_a1*)val)->unk20);
    hkpWorldObject_SetProperty(body, 0x1310, val);
    hkpWorldObject_SetProperty(body, 0x1130, (void*)(intptr_t)DAT_1432664f4);
    if (body->world)
        BShkbAnimationGraph_SetGraphVariableFloat_a4310((char*)val, (char*)body->world);
    val->AddReference();
    return val;
}
