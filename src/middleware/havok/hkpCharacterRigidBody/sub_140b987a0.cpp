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

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_140b987a0(hkpCharacterRigidBody* self /* src: GUESS (high) */) {
    *(void**)self = hkpCharacterRigidBody_vftable;
    self->__vftable_hkpEntityListener_ = hkpCharacterRigidBody_vftable_10;
    self->__vftable_hkpWorldPostSimulationListener_ = hkpCharacterRigidBody_vftable_18;
    hkpCharacterRigidBodyListener* listenerRef = self->listener;
    if (listenerRef)
        hkReferencedObject_RemoveReference((RefObj*)listenerRef);
    hkpEntity_removeEntityListener((char*)self->character, &self->__vftable_hkpEntityListener_);
    void* out[2];
    hkpWorldObject_removeProperty((char*)self->character, out, 0x1130);
    hkReferencedObject_RemoveReference((RefObj*)*(void**)&self->character);
    int capFlags = self->verticalContactPoints.capacityAndFlags;
    self->verticalContactPoints.size = 0;
    if (capFlags >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->verticalContactPoints.data, 0x30u * ((unsigned)capFlags & 0x3fffffffu));
    self->verticalContactPoints.data = 0;
    self->verticalContactPoints.capacityAndFlags = 0x80000000u;
    self->__vftable_hkpWorldPostSimulationListener_ = hkpWorldPostSimulationListener_vftable;
    self->__vftable_hkpEntityListener_ = hkpEntityListener_vftable;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
