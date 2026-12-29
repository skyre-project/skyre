// name: hkpCharacterRigidBody::~hkpCharacterRigidBody  // src: HAVOK_SDK (between matched neighbours of the same object 0.957, 3 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpCharacterRigidBody::~hkpCharacterRigidBody(void))
#include "types/hkpCharacterRigidBodyListener.h"
#include "types/hkpCharacterRigidBody.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

struct RefObj;

extern "C" char DAT_1419f69b0[];
extern "C" char DAT_1419f69e8[];
extern "C" char DAT_1419f6a20[];
extern "C" char DAT_1419189f8[];
extern "C" char DAT_141823fe8[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkpEntity_removeEntityListener(char* s, void* key);  // 140b4aca0
extern "C" void** hkpWorldObject_removeProperty(char* self, void** out, int key);  // 140b5d770

extern "C" void** sub_140b987a0(hkpCharacterRigidBody* a1) {
    *(void**)a1 = hkpCharacterRigidBody_vftable;
    a1->__vftable_hkpEntityListener_ = hkpCharacterRigidBody_vftable_10;
    a1->__vftable_hkpWorldPostSimulationListener_ = hkpCharacterRigidBody_vftable_18;
    hkpCharacterRigidBodyListener* v4 = a1->listener;
    if (v4)
        hkReferencedObject_RemoveReference((RefObj*)v4);
    hkpEntity_removeEntityListener((char*)a1->character, &a1->__vftable_hkpEntityListener_);
    void* out[2];
    hkpWorldObject_removeProperty((char*)a1->character, out, 0x1130);
    hkReferencedObject_RemoveReference((RefObj*)*(void**)&a1->character);
    int v5 = a1->verticalContactPoints.capacityAndFlags;
    a1->verticalContactPoints.size = 0;
    if (v5 >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a1->verticalContactPoints.data, 0x30u * ((unsigned)v5 & 0x3fffffffu));
    a1->verticalContactPoints.data = 0;
    a1->verticalContactPoints.capacityAndFlags = 0x80000000u;
    a1->__vftable_hkpWorldPostSimulationListener_ = hkpWorldPostSimulationListener_vftable;
    a1->__vftable_hkpEntityListener_ = hkpEntityListener_vftable;
    *(void**)a1 = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
