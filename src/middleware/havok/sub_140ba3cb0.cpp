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
    void* unk08;  // 08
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

extern "C" void** sub_140ba3cb0(hkpTriggerVolume* a1) {
    *(void**)a1 = hkpTriggerVolume_vftable;
    ((Struct_140ba3cb0_a1*)a1)->unk10 = hkpTriggerVolume_vftable_10;
    ((Struct_140ba3cb0_a1*)a1)->unk18 = hkpTriggerVolume_vftable_18;
    ((Struct_140ba3cb0_a1*)a1)->unk20 = hkpTriggerVolume_vftable_20;
    hkpRigidBody* s = a1->triggerBody;
    if (s) {
        void* tmp;
        hkpWorldObject_removeProperty(s, &tmp, 0x1130);
        hkpWorldObject_removeProperty(a1->triggerBody, &tmp, 0x1310);
        hkpEntity_removeEntityListener(a1->triggerBody, &((Struct_140ba3cb0_a1*)a1)->unk20);
        a1->triggerBody->RemoveContactListener((long long)(&((Struct_140ba3cb0_a1*)a1)->unk10));
    }
    hkReferencedObject_removeReferences(a1->overlappingBodies.data, a1->overlappingBodies.size, 8);
    long long n = a1->eventQueue.size;
    if (n > 0) {
        long long i = 0;
        do {
            hkReferencedObject_RemoveReference((RefObj*)((Struct_140ba3cb0_data*)((char*)a1->eventQueue.data + i))->unk08);
            i += 0x18;
            --n;
        } while (n);
    }
    int v6 = a1->eventQueue.capacityAndFlags;
    a1->eventQueue.size = 0;
    if (v6 >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a1->eventQueue.data, 0x18u * (v6 & 0x3fffffff));
    a1->eventQueue.data = 0;
    a1->eventQueue.capacityAndFlags = 0x80000000;
    int v7 = a1->overlappingBodies.capacityAndFlags;
    a1->overlappingBodies.size = 0;
    if (v7 >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a1->overlappingBodies.data, 8u * (v7 & 0x3fffffff));
    a1->overlappingBodies.data = 0;
    a1->overlappingBodies.capacityAndFlags = 0x80000000;
    ((Struct_140ba3cb0_a1*)a1)->unk20 = hkpEntityListener_vftable;
    ((Struct_140ba3cb0_a1*)a1)->unk18 = hkpWorldPostSimulationListener_vftable;
    ((Struct_140ba3cb0_a1*)a1)->unk10 = hkpContactListener_vftable;
    *(void**)a1 = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
