// name: hkpTriggerVolume::~hkpTriggerVolume  // src: HAVOK_SDK (between matched neighbours of the same object 0.668, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpTriggerVolume::~hkpTriggerVolume(void))
// hkpTriggerVolume teardown: resets vtables, releases internal arrays, restores base vtable.
#include "types/hkpWorldObject.h"
#include "types/hkpRigidBody.h"
#include "types/hkpEntity.h"
#include "types/hkpTriggerVolume.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ba3cb0_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ba3cb0_data {
    unsigned char _pad_0[0x8];
    void* body;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140ba3cb0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ba3cb0_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_140ba3cb0_a1) == 0x28, "Struct_140ba3cb0_a1 layout");
}
struct RefObj;
extern "C" char DAT_1419fb010[];
extern "C" char DAT_1419fb040[];
extern "C" char DAT_1419fb080[];
extern "C" char DAT_1419fb0a0[];
extern "C" char DAT_141823fe8[];
extern "C" char DAT_1419189f8[];
extern "C" char DAT_1418664b0[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkpEntity_removeEntityListener(hkpRigidBody* s, void* key);  // 140b4aca0
extern "C" void** hkpWorldObject_removeProperty(hkpWorldObject* self, void** out, int key);  // 140b5d770
extern "C" void hkReferencedObject_removeReferences(void* p, int n, int sz);  // 140aa29b0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_140ba3cb0(hkpTriggerVolume* self /* src: GUESS (high) */) {
    *(void**)self = hkpTriggerVolume_vftable;
    ((Struct_140ba3cb0_a1*)self)->unk10 = hkpTriggerVolume_vftable_10;
    ((Struct_140ba3cb0_a1*)self)->unk18 = hkpTriggerVolume_vftable_18;
    ((Struct_140ba3cb0_a1*)self)->unk20 = hkpTriggerVolume_vftable_20;
    hkpRigidBody* s = self->triggerBody;
    if (s) {
        void* tmp;
        hkpWorldObject_removeProperty(s, &tmp, 0x1130);
        hkpWorldObject_removeProperty(self->triggerBody, &tmp, 0x1310);
        hkpEntity_removeEntityListener(self->triggerBody, &((Struct_140ba3cb0_a1*)self)->unk20);
        self->triggerBody->RemoveContactListener((long long)(&((Struct_140ba3cb0_a1*)self)->unk10));
    }
    hkReferencedObject_removeReferences(self->overlappingBodies.data, self->overlappingBodies.size, 8);
    long long n = self->eventQueue.size;
    if (n > 0) {
        long long i = 0;
        do {
            hkReferencedObject_RemoveReference((RefObj*)((Struct_140ba3cb0_data*)((char*)self->eventQueue.data + i))->body);
            i += 0x18;
            --n;
        } while (n);
    }
    int eventCap = self->eventQueue.capacityAndFlags;
    self->eventQueue.size = 0;
    if (eventCap >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->eventQueue.data, 0x18u * (eventCap & 0x3fffffff));
    self->eventQueue.data = 0;
    self->eventQueue.capacityAndFlags = 0x80000000;
    int bodyCap = self->overlappingBodies.capacityAndFlags;
    self->overlappingBodies.size = 0;
    if (bodyCap >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->overlappingBodies.data, 8u * (bodyCap & 0x3fffffff));
    self->overlappingBodies.data = 0;
    self->overlappingBodies.capacityAndFlags = 0x80000000;
    ((Struct_140ba3cb0_a1*)self)->unk20 = hkpEntityListener_vftable;
    ((Struct_140ba3cb0_a1*)self)->unk18 = hkpWorldPostSimulationListener_vftable;
    ((Struct_140ba3cb0_a1*)self)->unk10 = hkpContactListener_vftable;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
